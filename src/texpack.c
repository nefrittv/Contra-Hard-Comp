#define WIN32_LEAN_AND_MEAN
#define COBJMACROS
#include <windows.h>
#include <objbase.h>
#include <wincodec.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "texpack.h"

/* Hash table slot for loaded HD replacement tiles */
typedef struct TpSlot {
    u64         key_tile;
    u32         key_pal;
    u8          used;
    u8          _pad[3];
    TexPackTile entry;
} TpSlot;

/* Hash set slot for already-dumped (tile_hash, pal_hash) pairs */
typedef struct DumpSeenSlot {
    u64 tile_hash;
    u32 pal_hash;
    u8  used;
    u8  _pad[3];
} DumpSeenSlot;

static char              s_exe_dir[512] = "";
static char              s_textures_dir[560] = "";
static char              s_dump_dir[580] = "";
static char              s_pack_names[TEXPACK_MAX_PACKS][64];
static int               s_pack_count = 0;
static char              s_active_pack[64] = "";

static TpSlot           *s_table = NULL;
static u32               s_table_cap = 0;
static int               s_entry_count = 0;
static int               s_max_scale = 1;

static DumpSeenSlot     *s_seen = NULL;
static u32               s_seen_cap = 0;
static int               s_seen_count = 0;
static int               s_dump_enabled = 0;
static int               s_dumps_this_frame = 0;
static int               s_dumped_total = 0;
static int               s_dump_dir_ready = 0;
static int               s_readme_written = 0;

/* Per-frame lazy caches */
static u32               s_pal_hash[4];
static u64               s_tile_hash[2048];
static u8                s_tile_hash_valid[2048];

static IWICImagingFactory *s_wic = NULL;
static int                 s_com_owned = 0;

static inline u64 mix64(u64 th, u32 ph) {
    u64 x = th ^ ((u64)ph * 0x9E3779B97F4A7C15ull);
    x ^= x >> 30;
    x *= 0xBF58476D1CE4E5B9ull;
    x ^= x >> 27;
    x *= 0x94D049BB133111EBull;
    x ^= x >> 31;
    return x;
}

static inline u64 fnv1a_64(const u8 *data, size_t len) {
    u64 h = 0xCBF29CE484222325ull;
    for (size_t i = 0; i < len; i++) {
        h ^= (u64)data[i];
        h *= 0x100000001B3ull;
    }
    return h;
}

static inline u32 fnv1a_32_u16(const u16 *data, size_t count) {
    u32 h = 0x811C9DC5u;
    for (size_t i = 0; i < count; i++) {
        h ^= (u32)(data[i] & 0xFFu);
        h *= 0x01000193u;
        h ^= (u32)((data[i] >> 8) & 0xFFu);
        h *= 0x01000193u;
    }
    return h;
}

static inline u64 get_tile_hash(const u8 *vram, int tile) {
    tile &= 0x7FF;
    if (!s_tile_hash_valid[tile]) {
        s_tile_hash[tile] = fnv1a_64(&vram[(u32)tile << 5], 32u);
        s_tile_hash_valid[tile] = 1u;
    }
    return s_tile_hash[tile];
}

static void ensure_wic(void) {
    if (s_wic) return;
    HRESULT hr = CoInitializeEx(NULL, COINIT_APARTMENTTHREADED);
    if (SUCCEEDED(hr)) s_com_owned = 1;
    hr = CoCreateInstance(
        &CLSID_WICImagingFactory, NULL, CLSCTX_INPROC_SERVER,
        &IID_IWICImagingFactory, (void **)&s_wic
    );
    if (FAILED(hr)) s_wic = NULL;
}

static void free_loaded_pack(void) {
    if (s_table) {
        for (u32 i = 0; i < s_table_cap; i++) {
            if (s_table[i].used && s_table[i].entry.pixels) {
                free(s_table[i].entry.pixels);
                s_table[i].entry.pixels = NULL;
            }
        }
        free(s_table);
        s_table = NULL;
    }
    s_table_cap = 0;
    s_entry_count = 0;
    s_max_scale = 1;
    s_active_pack[0] = '\0';
}

static void tp_table_grow(void) {
    u32 new_cap = (s_table_cap == 0) ? 1024u : (s_table_cap * 2u);
    TpSlot *nt = (TpSlot *)calloc(new_cap, sizeof(TpSlot));
    if (!nt) return;
    u32 mask = new_cap - 1u;
    for (u32 i = 0; i < s_table_cap; i++) {
        if (!s_table[i].used) continue;
        u32 idx = (u32)(mix64(s_table[i].key_tile, s_table[i].key_pal) & mask);
        while (nt[idx].used) idx = (idx + 1u) & mask;
        nt[idx] = s_table[i];
    }
    free(s_table);
    s_table = nt;
    s_table_cap = new_cap;
}

static void tp_table_insert(u64 th, u32 ph, u8 scale, u8 has_pal, u32 *pixels) {
    if (!s_table || (u32)(s_entry_count + 1) * 2u > s_table_cap) {
        tp_table_grow();
        if (!s_table) { free(pixels); return; }
    }
    u32 mask = s_table_cap - 1u;
    u32 idx = (u32)(mix64(th, ph) & mask);
    while (s_table[idx].used) {
        if (s_table[idx].key_tile == th && s_table[idx].key_pal == ph) {
            free(s_table[idx].entry.pixels);
            s_table[idx].entry.scale = scale;
            s_table[idx].entry.has_pal = has_pal;
            s_table[idx].entry.pixels = pixels;
            return;
        }
        idx = (idx + 1u) & mask;
    }
    s_table[idx].used = 1u;
    s_table[idx].key_tile = th;
    s_table[idx].key_pal = ph;
    s_table[idx].entry.tile_hash = th;
    s_table[idx].entry.pal_hash = ph;
    s_table[idx].entry.scale = scale;
    s_table[idx].entry.has_pal = has_pal;
    s_table[idx].entry.pixels = pixels;
    s_entry_count++;
}

static const TexPackTile *tp_table_find(u64 th, u32 ph) {
    if (!s_table || s_table_cap == 0) return NULL;
    u32 mask = s_table_cap - 1u;
    u32 idx = (u32)(mix64(th, ph) & mask);
    while (s_table[idx].used) {
        if (s_table[idx].key_tile == th && s_table[idx].key_pal == ph) {
            return &s_table[idx].entry;
        }
        idx = (idx + 1u) & mask;
    }
    return NULL;
}

static int seen_check_and_add(u64 th, u32 ph) {
    if (!s_seen || (u32)(s_seen_count + 1) * 2u > s_seen_cap) {
        u32 new_cap = (s_seen_cap == 0) ? 4096u : (s_seen_cap * 2u);
        DumpSeenSlot *ns = (DumpSeenSlot *)calloc(new_cap, sizeof(DumpSeenSlot));
        if (!ns) return 1; /* skip dump if OOM */
        u32 mask = new_cap - 1u;
        for (u32 i = 0; i < s_seen_cap; i++) {
            if (!s_seen[i].used) continue;
            u32 idx = (u32)(mix64(s_seen[i].tile_hash, s_seen[i].pal_hash) & mask);
            while (ns[idx].used) idx = (idx + 1u) & mask;
            ns[idx] = s_seen[i];
        }
        free(s_seen);
        s_seen = ns;
        s_seen_cap = new_cap;
    }
    u32 mask = s_seen_cap - 1u;
    u32 idx = (u32)(mix64(th, ph) & mask);
    while (s_seen[idx].used) {
        if (s_seen[idx].tile_hash == th && s_seen[idx].pal_hash == ph) return 1;
        idx = (idx + 1u) & mask;
    }
    s_seen[idx].used = 1u;
    s_seen[idx].tile_hash = th;
    s_seen[idx].pal_hash = ph;
    s_seen_count++;
    return 0;
}

static int parse_hex_u64(const char *s, int n, u64 *out) {
    u64 v = 0;
    for (int i = 0; i < n; i++) {
        char c = s[i];
        u64 d;
        if (c >= '0' && c <= '9') d = (u64)(c - '0');
        else if (c >= 'a' && c <= 'f') d = (u64)(c - 'a' + 10);
        else if (c >= 'A' && c <= 'F') d = (u64)(c - 'A' + 10);
        else return 0;
        v = (v << 4) | d;
    }
    *out = v;
    return 1;
}

/* Accepts: <16-hex>_<8-hex>.png (exact palette) OR <16-hex>.png (palette-independent) */
static int parse_tile_filename(const char *name, u64 *out_th, u32 *out_ph, u8 *out_has_pal) {
    size_t len = strlen(name);
    if (len == 29 && _stricmp(name + 25, ".png") == 0 && name[16] == '_') {
        u64 th = 0, ph = 0;
        if (!parse_hex_u64(name, 16, &th)) return 0;
        if (!parse_hex_u64(name + 17, 8, &ph)) return 0;
        *out_th = th;
        *out_ph = (u32)ph;
        *out_has_pal = 1u;
        return 1;
    }
    if (len == 20 && _stricmp(name + 16, ".png") == 0) {
        u64 th = 0;
        if (!parse_hex_u64(name, 16, &th)) return 0;
        *out_th = th;
        *out_ph = 0u;
        *out_has_pal = 0u;
        return 1;
    }
    return 0;
}

static u32 *load_png_bgra(const char *path, int *out_w, int *out_h) {
    ensure_wic();
    if (!s_wic) return NULL;

    wchar_t wpath[600];
    if (MultiByteToWideChar(CP_ACP, 0, path, -1, wpath, 600) <= 0) return NULL;

    IWICBitmapDecoder *dec = NULL;
    HRESULT hr = IWICImagingFactory_CreateDecoderFromFilename(
        s_wic, wpath, NULL, GENERIC_READ, WICDecodeMetadataCacheOnLoad, &dec);
    if (FAILED(hr) || !dec) return NULL;

    IWICBitmapFrameDecode *frame = NULL;
    hr = IWICBitmapDecoder_GetFrame(dec, 0, &frame);
    if (FAILED(hr) || !frame) {
        IWICBitmapDecoder_Release(dec);
        return NULL;
    }

    UINT w = 0, h = 0;
    hr = IWICBitmapFrameDecode_GetSize(frame, &w, &h);
    if (FAILED(hr) || w != h || (w != 8u && w != 16u && w != 32u)) {
        IWICBitmapFrameDecode_Release(frame);
        IWICBitmapDecoder_Release(dec);
        return NULL;
    }

    IWICFormatConverter *conv = NULL;
    hr = IWICImagingFactory_CreateFormatConverter(s_wic, &conv);
    if (FAILED(hr) || !conv) {
        IWICBitmapFrameDecode_Release(frame);
        IWICBitmapDecoder_Release(dec);
        return NULL;
    }

    hr = IWICFormatConverter_Initialize(
        conv, (IWICBitmapSource *)frame, &GUID_WICPixelFormat32bppBGRA,
        WICBitmapDitherTypeNone, NULL, 0.0, WICBitmapPaletteTypeCustom);
    u32 *pix = NULL;
    if (SUCCEEDED(hr)) {
        pix = (u32 *)malloc((size_t)w * (size_t)h * 4u);
        if (pix) {
            hr = IWICFormatConverter_CopyPixels(conv, NULL, w * 4u, w * h * 4u, (BYTE *)pix);
            if (FAILED(hr)) {
                free(pix);
                pix = NULL;
            }
        }
    }

    IWICFormatConverter_Release(conv);
    IWICBitmapFrameDecode_Release(frame);
    IWICBitmapDecoder_Release(dec);

    if (pix) {
        *out_w = (int)w;
        *out_h = (int)h;
    }
    return pix;
}

int texpack_save_bgra_png(const char *path, const u32 *pixels, int w, int h) {
    if (!path || !pixels || w <= 0 || h <= 0) return 0;
    ensure_wic();
    if (!s_wic) return 0;

    wchar_t wpath[600];
    if (MultiByteToWideChar(CP_ACP, 0, path, -1, wpath, 600) <= 0) return 0;

    IWICStream *stream = NULL;
    HRESULT hr = IWICImagingFactory_CreateStream(s_wic, &stream);
    if (FAILED(hr) || !stream) return 0;
    hr = IWICStream_InitializeFromFilename(stream, wpath, GENERIC_WRITE);
    if (FAILED(hr)) {
        IWICStream_Release(stream);
        return 0;
    }

    IWICBitmapEncoder *enc = NULL;
    hr = IWICImagingFactory_CreateEncoder(s_wic, &GUID_ContainerFormatPng, NULL, &enc);
    if (FAILED(hr) || !enc) {
        IWICStream_Release(stream);
        return 0;
    }
    hr = IWICBitmapEncoder_Initialize(enc, (IStream *)stream, WICBitmapEncoderNoCache);
    if (FAILED(hr)) {
        IWICBitmapEncoder_Release(enc);
        IWICStream_Release(stream);
        return 0;
    }

    IWICBitmapFrameEncode *frame = NULL;
    IPropertyBag2 *props = NULL;
    hr = IWICBitmapEncoder_CreateNewFrame(enc, &frame, &props);
    if (props) IPropertyBag2_Release(props);
    if (FAILED(hr) || !frame) {
        IWICBitmapEncoder_Release(enc);
        IWICStream_Release(stream);
        return 0;
    }

    int ok = 0;
    if (SUCCEEDED(IWICBitmapFrameEncode_Initialize(frame, NULL)) &&
        SUCCEEDED(IWICBitmapFrameEncode_SetSize(frame, (UINT)w, (UINT)h))) {
        WICPixelFormatGUID fmt = GUID_WICPixelFormat32bppBGRA;
        if (SUCCEEDED(IWICBitmapFrameEncode_SetPixelFormat(frame, &fmt))) {
            UINT stride = (UINT)w * 4u;
            if (SUCCEEDED(IWICBitmapFrameEncode_WritePixels(frame, (UINT)h, stride, stride * (UINT)h, (BYTE *)pixels)) &&
                SUCCEEDED(IWICBitmapFrameEncode_Commit(frame)) &&
                SUCCEEDED(IWICBitmapEncoder_Commit(enc))) {
                ok = 1;
            }
        }
    }

    IWICBitmapFrameEncode_Release(frame);
    IWICBitmapEncoder_Release(enc);
    IWICStream_Release(stream);
    return ok;
}

static void ensure_dump_dir(void) {
    if (s_dump_dir_ready) return;
    CreateDirectoryA(s_textures_dir, NULL);
    CreateDirectoryA(s_dump_dir, NULL);
    s_dump_dir_ready = 1;
    if (!s_readme_written) {
        s_readme_written = 1;
        char rp[620];
        snprintf(rp, sizeof(rp), "%s\\HOW_TO_MAKE_A_PACK.txt", s_dump_dir);
        FILE *f = fopen(rp, "wb");
        if (f) {
            fputs(
                "Contra Hard Comp - HD Texture Pack Guide\r\n"
                "=========================================\r\n"
                "1. Each dumped PNG is an 8x8 tile named:\r\n"
                "   <16-hex-tile-hash>_<8-hex-pal-hash>.png\r\n"
                "2. Create a new folder next to 'dump', e.g.:\r\n"
                "   textures\\MyHDPack\\\r\n"
                "3. Copy tiles you want to replace into textures\\MyHDPack\\.\r\n"
                "   Supported sizes: 8x8 (1x), 16x16 (2x HD), or 32x32 (4x HD) 32-bit RGBA PNG.\r\n"
                "4. Optional: omit '_<8-hex-pal-hash>' (<16-hex-tile-hash>.png) to replace\r\n"
                "   a tile across ALL palettes.\r\n"
                "5. In-game: open Menu (ESC) -> VIDEO/AUDIO -> HD TEXTURE PACK and select MyHDPack.\r\n",
                f
            );
            fclose(f);
        }
    }
}

void texpack_init(const char *exe_dir) {
    if (exe_dir && exe_dir[0]) {
        snprintf(s_exe_dir, sizeof(s_exe_dir), "%s", exe_dir);
    } else {
        snprintf(s_exe_dir, sizeof(s_exe_dir), ".");
    }
    snprintf(s_textures_dir, sizeof(s_textures_dir), "%s\\textures", s_exe_dir);
    snprintf(s_dump_dir, sizeof(s_dump_dir), "%s\\dump", s_textures_dir);
    s_dump_dir_ready = 0;
    s_readme_written = 0;
    texpack_rescan_packs();
}

void texpack_shutdown(void) {
    free_loaded_pack();
    if (s_seen) {
        free(s_seen);
        s_seen = NULL;
    }
    s_seen_cap = 0;
    s_seen_count = 0;
    if (s_wic) {
        IWICImagingFactory_Release(s_wic);
        s_wic = NULL;
    }
    if (s_com_owned) {
        CoUninitialize();
        s_com_owned = 0;
    }
}

int texpack_rescan_packs(void) {
    s_pack_count = 0;
    if (!s_textures_dir[0]) return 0;

    char pat[600];
    snprintf(pat, sizeof(pat), "%s\\*", s_textures_dir);
    WIN32_FIND_DATAA fd;
    HANDLE h = FindFirstFileA(pat, &fd);
    if (h == INVALID_HANDLE_VALUE) return 0;

    do {
        if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)) continue;
        if (strcmp(fd.cFileName, ".") == 0 || strcmp(fd.cFileName, "..") == 0) continue;
        if (_stricmp(fd.cFileName, "dump") == 0) continue;
        if (s_pack_count < TEXPACK_MAX_PACKS) {
            snprintf(s_pack_names[s_pack_count], sizeof(s_pack_names[0]), "%s", fd.cFileName);
            s_pack_count++;
        }
    } while (FindNextFileA(h, &fd));

    FindClose(h);
    return s_pack_count;
}

int texpack_get_pack_count(void) {
    return s_pack_count;
}

const char *texpack_get_pack_name(int idx) {
    if (idx < 0 || idx >= s_pack_count) return "";
    return s_pack_names[idx];
}

const char *texpack_get_active_pack(void) {
    return s_active_pack;
}

int texpack_load_pack(const char *pack_name) {
    free_loaded_pack();
    if (!pack_name || !pack_name[0]) return 0;

    char pack_dir[620];
    snprintf(pack_dir, sizeof(pack_dir), "%s\\%s", s_textures_dir, pack_name);
    char pat[660];
    snprintf(pat, sizeof(pat), "%s\\*.png", pack_dir);

    WIN32_FIND_DATAA fd;
    HANDLE h = FindFirstFileA(pat, &fd);
    if (h == INVALID_HANDLE_VALUE) return 0;

    int max_sc = 1;
    do {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) continue;
        u64 th = 0;
        u32 ph = 0;
        u8 has_pal = 0;
        if (!parse_tile_filename(fd.cFileName, &th, &ph, &has_pal)) continue;

        char full[700];
        snprintf(full, sizeof(full), "%s\\%s", pack_dir, fd.cFileName);
        int w = 0, hpx = 0;
        u32 *pix = load_png_bgra(full, &w, &hpx);
        if (!pix) continue;

        u8 sc = (u8)(w / 8);
        if (sc > max_sc) max_sc = sc;
        tp_table_insert(th, ph, sc, has_pal, pix);
    } while (FindNextFileA(h, &fd));

    FindClose(h);
    s_max_scale = max_sc;
    if (s_entry_count > 0) {
        snprintf(s_active_pack, sizeof(s_active_pack), "%s", pack_name);
    }
    return s_entry_count;
}

int texpack_get_loaded_count(void) {
    return s_entry_count;
}

int texpack_get_max_scale(void) {
    return s_max_scale;
}

void texpack_set_dump_enabled(int enabled) {
    s_dump_enabled = enabled ? 1 : 0;
    if (s_dump_enabled) {
        ensure_dump_dir();
    }
}

int texpack_is_dump_enabled(void) {
    return s_dump_enabled;
}

int texpack_get_dumped_count(void) {
    return s_dumped_total;
}

void texpack_begin_frame(const u8 *vram, const u16 *cram) {
    (void)vram;
    s_dumps_this_frame = 0;
    if (s_entry_count == 0 && !s_dump_enabled) return;

    for (int p = 0; p < 4; p++) {
        s_pal_hash[p] = fnv1a_32_u16(&cram[p * 16 + 1], 15u);
    }
    memset(s_tile_hash_valid, 0, sizeof(s_tile_hash_valid));
}

const TexPackTile *texpack_lookup_and_dump(const u8 *vram, const u32 cram_rgb_normal[64], int tile, int pal_line) {
    if (s_entry_count == 0 && !s_dump_enabled) return NULL;
    tile &= 0x7FF;
    pal_line &= 3;

    u64 th = get_tile_hash(vram, tile);
    u32 ph = s_pal_hash[pal_line];

    if (s_dump_enabled && s_dumps_this_frame < 8) {
        if (!seen_check_and_add(th, ph)) {
            const u8 *td = &vram[(u32)tile << 5];
            u32 buf[64];
            int non_zero = 0;
            for (int y = 0; y < 8; y++) {
                for (int x = 0; x < 8; x++) {
                    u8 b = td[(y << 2) + (x >> 1)];
                    u8 cidx = (x & 1) ? (b & 0x0Fu) : (b >> 4);
                    if (cidx == 0) {
                        buf[y * 8 + x] = 0x00000000u;
                    } else {
                        non_zero = 1;
                        buf[y * 8 + x] = cram_rgb_normal[(pal_line << 4) | cidx] | 0xFF000000u;
                    }
                }
            }
            if (non_zero) {
                ensure_dump_dir();
                char out_path[640];
                snprintf(out_path, sizeof(out_path), "%s\\%016llX_%08X.png",
                         s_dump_dir, (unsigned long long)th, ph);
                if (texpack_save_bgra_png(out_path, buf, 8, 8)) {
                    s_dumps_this_frame++;
                    s_dumped_total++;
                }
            }
        }
    }

    if (s_entry_count == 0) return NULL;

    const TexPackTile *hit = tp_table_find(th, ph);
    if (hit) return hit;
    return tp_table_find(th, 0u);
}
