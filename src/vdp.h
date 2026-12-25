#ifndef MYGAME_VDP_H
#define MYGAME_VDP_H

#include "types.h"

typedef struct Genesis Genesis;

typedef struct VDP {
    u8  vram[65536];
    u16 cram[64];
    u16 vsram[40];
    u8  regs[24];

    /* Control port state */
    u16 addr;
    u8  code;
    u8  pending;
    u8  dma_fill_pending;
    u8  dma_busy;
    u16 status;
    u16 read_buffer;

    /* Scanline / interrupt state */
    s32 scanline;
    s32 h_int_counter;
    u8  v_int_pending;
    u8  h_int_pending;
    u8  odd_frame;
    u8  _pad0;

    /* Color LUTs (0xAARRGGBB / 0x00RRGGBB in XRGB8888) */
    u32 cram_rgb[3][64]; /* [0]=shadow, [1]=normal, [2]=highlight */

    /* Runtime display options (not part of deterministic game logic) */
    u8  widescreen_enable;   /* 1 = true 16:9 extended VDP (400x224) when possible */
    u8  no_sprite_limit;     /* 1 = disable 20-sprites/line limit */
    u16 fb_width;            /* Active framebuffer width for current frame (320 or 400 or 256) */
    u16 fb_height;           /* Active framebuffer height (224 or 240) */
    u16 _pad1;

    /* Framebuffer (XRGB8888, stride = FB_MAX_W) */
    u32 framebuffer[FB_MAX_W * FB_MAX_H];
} VDP;

void vdp_reset(VDP *v);
void vdp_rebuild_cram_lut(VDP *v);
u16  vdp_read_data(VDP *v);
u16  vdp_read_control(VDP *v);
u16  vdp_read_hv(Genesis *g);
void vdp_write_data(Genesis *g, u16 val);
void vdp_write_control(Genesis *g, u16 val);

void vdp_begin_frame(VDP *v);
void vdp_render_scanline(VDP *v, int line);
void vdp_update_irq(Genesis *g);
void vdp_set_p2_recolor(int active, int char_id, int is_probotector);

/* Extended anti-flicker sprite buffer (sprites #80..#255, kept outside struct VDP to preserve .ksv saves) */
void vdp_ext_sprites_clear(void);
void vdp_ext_sprites_push(u16 w0, u16 w1, u16 w2, u16 w3);

/* External HD Texture Pack & Subpixel Raster Smoothing controls (kept outside struct VDP to preserve .ksv saves) */
void       vdp_set_smooth_raster(int enabled);
int        vdp_get_hd_scale(void);
const u32 *vdp_get_present_fb(const VDP *v, int *out_w, int *out_h, int *out_stride, int *out_base_h);

#endif /* MYGAME_VDP_H */
