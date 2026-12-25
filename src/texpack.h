#ifndef CHC_TEXPACK_H
#define CHC_TEXPACK_H

#include "types.h"

#define TEXPACK_MAX_PACKS 32

typedef struct TexPackTile {
    u64 tile_hash;
    u32 pal_hash;
    u8  scale;   /* 1 (8x8), 2 (16x16), or 4 (32x32) */
    u8  has_pal; /* 1 = exact palette match, 0 = palette-independent fallback */
    u16 _pad;
    u32 *pixels; /* (8*scale)*(8*scale) BGRA8888 (alpha in top byte) */
} TexPackTile;

void texpack_init(const char *exe_dir);
void texpack_shutdown(void);

int         texpack_rescan_packs(void);
int         texpack_get_pack_count(void);
const char *texpack_get_pack_name(int idx);
const char *texpack_get_active_pack(void);

int texpack_load_pack(const char *pack_name);
int texpack_get_loaded_count(void);
int texpack_get_max_scale(void); /* 1, 2, or 4 */

void texpack_set_dump_enabled(int enabled);
int  texpack_is_dump_enabled(void);
int  texpack_get_dumped_count(void);

void texpack_begin_frame(const u8 *vram, const u16 *cram);
const TexPackTile *texpack_lookup_and_dump(const u8 *vram, const u32 cram_rgb_normal[64], int tile, int pal_line);

/* Utility for self-tests / tooling: write an arbitrary RGBA/BGRA PNG via WIC */
int texpack_save_bgra_png(const char *path, const u32 *pixels, int w, int h);

#endif /* CHC_TEXPACK_H */
