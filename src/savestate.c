#include "savestate.h"
#include <time.h>

#ifdef _WIN32
#include <direct.h>
#endif

#define MGS_MAGIC   0x3153474Du /* "MGS1" */
#define MGS_VERSION 1u

typedef struct SaveHeader {
    u32 magic;
    u32 version;
    u32 payload_size;
    u32 payload_crc;
    u32 frame_count;
    u64 timestamp;
} SaveHeader;

/* Exact deterministic snapshot struct (excludes non-deterministic host UI/LUT/FB fields) */
typedef struct GenesisSnapshot {
    M68K   cpu;
    u8     vram[65536];
    u16    cram[64];
    u16    vsram[40];
    u8     vdp_regs[24];
    u16    vdp_addr;
    u8     vdp_code;
    u8     vdp_pending;
    u8     vdp_dma_fill;
    u8     vdp_dma_busy;
    u16    vdp_status;
    u16    vdp_read_buf;
    s32    vdp_scanline;
    s32    vdp_hint_cnt;
    u8     vdp_vint_pend;
    u8     vdp_hint_pend;
    u8     vdp_odd_frame;
    u8     _pad0;
    Z80    z80;
    YM2612 ym;
    PSG    psg;
    u8     ram[RAM_SIZE];
    PadState pad[2];
    u8     io_ext_data;
    u8     io_ext_ctrl;
    u8     region;
    u8     tmss_locked;
    u32    frame_count;
    double audio_acc;
} GenesisSnapshot;

static u32 s_crc_table[256];
static int s_crc_ready = 0;

static void init_crc_table(void) {
    if (s_crc_ready) return;
    for (u32 i = 0; i < 256; i++) {
        u32 c = i;
        for (int k = 0; k < 8; k++) {
            c = (c & 1u) ? (0xEDB88320u ^ (c >> 1)) : (c >> 1);
        }
        s_crc_table[i] = c;
    }
    s_crc_ready = 1;
}

u32 savestate_crc32(const void *data, size_t len) {
    init_crc_table();
    const u8 *p = (const u8 *)data;
    u32 c = 0xFFFFFFFFu;
    for (size_t i = 0; i < len; i++) {
        c = s_crc_table[(c ^ p[i]) & 0xFFu] ^ (c >> 8);
    }
    return c ^ 0xFFFFFFFFu;
}

u32 savestate_state_hash(const Genesis *g) {
    /* Fast deterministic hash of key state (RAM + CPU regs + VDP regs) for LAN sync check */
    init_crc_table();
    u32 c = 0xFFFFFFFFu;
    const u8 *p1 = (const u8 *)g->ram;
    for (size_t i = 0; i < RAM_SIZE; i += 4) {
        c = s_crc_table[(c ^ p1[i]) & 0xFFu] ^ (c >> 8);
    }
    const u8 *p2 = (const u8 *)&g->cpu;
    for (size_t i = 0; i < 68; i++) {
        c = s_crc_table[(c ^ p2[i]) & 0xFFu] ^ (c >> 8);
    }
    return c ^ 0xFFFFFFFFu;
}

size_t savestate_to_buffer(const Genesis *g, u8 *buf, size_t cap) {
    size_t needed = sizeof(SaveHeader) + sizeof(GenesisSnapshot);
    if (cap < needed) return 0;

    GenesisSnapshot *snap = (GenesisSnapshot *)(buf + sizeof(SaveHeader));
    memset(snap, 0, sizeof(*snap));

    snap->cpu = g->cpu;
    snap->cpu.recomp_blocks_hit = 0;
    snap->cpu.interp_steps = 0;

    memcpy(snap->vram, g->vdp.vram, sizeof(snap->vram));
    memcpy(snap->cram, g->vdp.cram, sizeof(snap->cram));
    memcpy(snap->vsram, g->vdp.vsram, sizeof(snap->vsram));
    memcpy(snap->vdp_regs, g->vdp.regs, sizeof(snap->vdp_regs));
    snap->vdp_addr      = g->vdp.addr;
    snap->vdp_code      = g->vdp.code;
    snap->vdp_pending   = g->vdp.pending;
    snap->vdp_dma_fill  = g->vdp.dma_fill_pending;
    snap->vdp_dma_busy  = g->vdp.dma_busy;
    snap->vdp_status    = g->vdp.status;
    snap->vdp_read_buf  = g->vdp.read_buffer;
    snap->vdp_scanline  = g->vdp.scanline;
    snap->vdp_hint_cnt  = g->vdp.h_int_counter;
    snap->vdp_vint_pend = g->vdp.v_int_pending;
    snap->vdp_hint_pend = g->vdp.h_int_pending;
    snap->vdp_odd_frame = g->vdp.odd_frame;

    snap->z80 = g->z80;
    snap->ym  = g->ym;
    snap->psg = g->psg;
    memcpy(snap->ram, g->ram, sizeof(snap->ram));
    snap->pad[0]      = g->pad[0];
    snap->pad[1]      = g->pad[1];
    snap->io_ext_data = g->io_ext_data;
    snap->io_ext_ctrl = g->io_ext_ctrl;
    snap->region      = g->region;
    snap->tmss_locked = g->tmss_locked;
    snap->frame_count = g->frame_count;
    snap->audio_acc   = g->audio_acc;

    SaveHeader hdr;
    hdr.magic        = MGS_MAGIC;
    hdr.version      = MGS_VERSION;
    hdr.payload_size = (u32)sizeof(GenesisSnapshot);
    hdr.payload_crc  = savestate_crc32(snap, sizeof(GenesisSnapshot));
    hdr.frame_count  = g->frame_count;
    hdr.timestamp    = (u64)time(NULL);
    memcpy(buf, &hdr, sizeof(hdr));
    return needed;
}

int savestate_from_buffer(Genesis *g, const u8 *buf, size_t len) {
    if (len < sizeof(SaveHeader) + sizeof(GenesisSnapshot)) return 0;

    SaveHeader hdr;
    memcpy(&hdr, buf, sizeof(hdr));
    if (hdr.magic != MGS_MAGIC || hdr.version != MGS_VERSION) return 0;
    if (hdr.payload_size != sizeof(GenesisSnapshot)) return 0;

    const GenesisSnapshot *snap = (const GenesisSnapshot *)(buf + sizeof(SaveHeader));
    u32 crc = savestate_crc32(snap, sizeof(GenesisSnapshot));
    if (crc != hdr.payload_crc) return 0;

    u8 keep_recomp = g->cpu.use_recomp;
    u8 keep_ws     = g->vdp.widescreen_enable;
    u8 keep_nsl    = g->vdp.no_sprite_limit;

    g->cpu = snap->cpu;
    g->cpu.use_recomp = keep_recomp;

    memcpy(g->vdp.vram, snap->vram, sizeof(snap->vram));
    memcpy(g->vdp.cram, snap->cram, sizeof(snap->cram));
    memcpy(g->vdp.vsram, snap->vsram, sizeof(snap->vsram));
    memcpy(g->vdp.regs, snap->vdp_regs, sizeof(snap->vdp_regs));
    g->vdp.addr             = snap->vdp_addr;
    g->vdp.code             = snap->vdp_code;
    g->vdp.pending          = snap->vdp_pending;
    g->vdp.dma_fill_pending = snap->vdp_dma_fill;
    g->vdp.dma_busy         = snap->vdp_dma_busy;
    g->vdp.status           = snap->vdp_status;
    g->vdp.read_buffer      = snap->vdp_read_buf;
    g->vdp.scanline         = snap->vdp_scanline;
    g->vdp.h_int_counter    = snap->vdp_hint_cnt;
    g->vdp.v_int_pending    = snap->vdp_vint_pend;
    g->vdp.h_int_pending    = snap->vdp_hint_pend;
    g->vdp.odd_frame        = snap->vdp_odd_frame;
    g->vdp.widescreen_enable = keep_ws;
    g->vdp.no_sprite_limit   = keep_nsl;
    vdp_rebuild_cram_lut(&g->vdp);

    g->z80 = snap->z80;
    g->ym  = snap->ym;
    g->psg = snap->psg;
    memcpy(g->ram, snap->ram, sizeof(snap->ram));
    g->pad[0]      = snap->pad[0];
    g->pad[1]      = snap->pad[1];
    g->io_ext_data = snap->io_ext_data;
    g->io_ext_ctrl = snap->io_ext_ctrl;
    g->region      = snap->region;
    g->tmss_locked = snap->tmss_locked;
    g->frame_count = snap->frame_count;
    g->audio_acc   = snap->audio_acc;

    genesis_sfx_reinit_from_z80(g);
    return 1;
}

void savestate_slot_path(int slot, char *out_path, size_t cap) {
    if (slot < 0) slot = 0;
    if (slot >= SAVESTATE_MAX_SLOTS) slot = SAVESTATE_MAX_SLOTS - 1;
    snprintf(out_path, cap, "saves/slot_%d.ksv", slot);
}

int savestate_save_slot(const Genesis *g, int slot) {
#ifdef _WIN32
    _mkdir("saves");
#endif
    u8 *buf = (u8 *)malloc(SAVESTATE_BUF_CAP);
    if (!buf) return 0;
    size_t sz = savestate_to_buffer(g, buf, SAVESTATE_BUF_CAP);
    if (sz == 0) { free(buf); return 0; }

    char path[128];
    savestate_slot_path(slot, path, sizeof(path));
    FILE *f = fopen(path, "wb");
    if (!f) { free(buf); return 0; }
    size_t written = fwrite(buf, 1, sz, f);
    fclose(f);
    free(buf);
    return written == sz;
}

int savestate_load_slot(Genesis *g, int slot) {
    char path[128];
    savestate_slot_path(slot, path, sizeof(path));
    FILE *f = fopen(path, "rb");
    if (!f) return 0;

    u8 *buf = (u8 *)malloc(SAVESTATE_BUF_CAP);
    if (!buf) { fclose(f); return 0; }
    size_t n = fread(buf, 1, SAVESTATE_BUF_CAP, f);
    fclose(f);

    int ok = savestate_from_buffer(g, buf, n);
    free(buf);
    return ok;
}

int savestate_slot_exists(int slot) {
    char path[128];
    savestate_slot_path(slot, path, sizeof(path));
    FILE *f = fopen(path, "rb");
    if (!f) return 0;
    fclose(f);
    return 1;
}
