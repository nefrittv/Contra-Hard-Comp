#include "vdp.h"
#include "genesis.h"
#include "texpack.h"

/* Accurate Mega Drive 3-bit DAC levels (shadow / normal / highlight) */
static const u8 s_dac_normal[8]    = { 0, 52, 87, 116, 144, 172, 206, 255 };
static const u8 s_dac_shadow[8]    = { 0, 29, 52,  70,  87, 101, 116, 130 };
static const u8 s_dac_highlight[8] = { 130, 144, 158, 172, 187, 206, 228, 255 };

static inline void vdp_update_color(VDP *v, int idx) {
    u16 c = v->cram[idx & 63];
    int r = (c >> 1) & 7;
    int g = (c >> 5) & 7;
    int b = (c >> 9) & 7;
    v->cram_rgb[0][idx] = 0xFF000000u | ((u32)s_dac_shadow[r] << 16)    | ((u32)s_dac_shadow[g] << 8)    | (u32)s_dac_shadow[b];
    v->cram_rgb[1][idx] = 0xFF000000u | ((u32)s_dac_normal[r] << 16)    | ((u32)s_dac_normal[g] << 8)    | (u32)s_dac_normal[b];
    v->cram_rgb[2][idx] = 0xFF000000u | ((u32)s_dac_highlight[r] << 16) | ((u32)s_dac_highlight[g] << 8) | (u32)s_dac_highlight[b];
}

static int s_p2_recolor_active = 0;
static int s_p2_recolor_char   = 0; /* 0=Ray/CX1, 1=Sheena/CX2, 2=Fang/CX3, 3=Browny/CX4 */
static int s_p2_recolor_probo  = 0; /* 1 = Probotector robot cast, 0 = Contra: Hard Corps cast */

void vdp_set_p2_recolor(int active, int char_id, int is_probotector) {
    s_p2_recolor_active = active ? 1 : 0;
    s_p2_recolor_char   = char_id & 3;
    s_p2_recolor_probo  = is_probotector ? 1 : 0;
}

/* Hand-crafted authentic Sega Genesis 16-bit Player 2 twin palettes.
 * Supports both Contra: Hard Corps (pal0) and Probotector (CX-1 on pal1, CX-2/3/4 on pal0). */
static inline u32 recolor_p2_twin_idx(u32 orig_rgb, u8 cidx, int sh_level) {
    u32 col = 0;
    if (s_p2_recolor_probo) {
        switch (s_p2_recolor_char) {
            case 0: /* Probotector CX-1 (pal 1!): Emerald Cyber-Armor + Dark Gunmetal chassis */
                switch (cidx) {
                    case 0x0B: col = 0xFF005724u; break; /* Deep emerald armor shadow */
                    case 0x0C: col = 0xFF009034u; break; /* Mid emerald armor */
                    case 0x0D: col = 0xFF34CE57u; break; /* Bright emerald armor */
                    case 0x0E: col = 0xFF90FFACu; break; /* Neon mint highlight */
                    case 0x08: col = 0xFF343457u; break; /* Dark gunmetal chassis */
                    case 0x09: col = 0xFF575774u; break; /* Mid gunmetal chassis */
                    case 0x0A: col = 0xFF9090ACu; break; /* Light gunmetal highlight */
                    default: return orig_rgb;            /* Keep visor/orange trim & outlines */
                }
                break;
            case 1: /* Probotector CX-2 (pal 0): Electric Cobalt chassis + Golden armor crests/boots */
                switch (cidx) {
                    case 0x08: col = 0xFF003474u; break; /* Deep cobalt chassis */
                    case 0x09: col = 0xFF0074CEu; break; /* Mid electric cobalt chassis */
                    case 0x0A: col = 0xFF57ACFFu; break; /* Bright sky-blue highlight */
                    case 0x0B: col = 0xFFAC7400u; break; /* Dark gold armor trim */
                    case 0x0C: col = 0xFFFFCE34u; break; /* Bright gold crests/shoulders/boots */
                    default: return orig_rgb;
                }
                break;
            case 2: /* Probotector CX-3 Robo-Wolf (pal 0): Crimson-Steel Wolf + Gold shoulders + Cyan eye */
                switch (cidx) {
                    case 0x08: col = 0xFF570018u; break; /* Dark crimson-steel chassis */
                    case 0x09: col = 0xFF902434u; break; /* Mid crimson-steel chassis */
                    case 0x0A: col = 0xFFCE5768u; break; /* Light metallic rose-steel highlight */
                    case 0x02: col = 0xFF745700u; break; /* Dark gold shoulder pads */
                    case 0x03: col = 0xFFCE9000u; break; /* Mid gold shoulder pads */
                    case 0x04: col = 0xFFFFCE57u; break; /* Bright gold shoulder highlight */
                    case 0x0B: col = 0xFF0074ACu; break; /* Dark cyan toes/trim */
                    case 0x0C: col = 0xFF34FFFFu; break; /* Glowing cyan eye/toes */
                    default: return orig_rgb;
                }
                break;
            case 3: /* Probotector CX-4 / Browny (pal 0): Golden Prototype Mecha + Electric Cyan eye */
                switch (cidx) {
                    case 0x08: col = 0xFF745700u; break; /* Dark metallic gold chassis */
                    case 0x09: col = 0xFFCE9000u; break; /* Mid metallic gold chassis */
                    case 0x0A: col = 0xFFFFCE57u; break; /* Bright metallic gold highlight */
                    case 0x0B: col = 0xFF0074ACu; break; /* Dark cyan eye/trim */
                    case 0x0C: col = 0xFF34FFFFu; break; /* Glowing electric cyan eye/trim */
                    default: return orig_rgb;
                }
                break;
            default:
                return orig_rgb;
        }
    } else {
        switch (s_p2_recolor_char) {
            case 0: /* Ray: Classic Contra P2 Crimson Commando (Scarlet jacket + Navy pants, natural skin/jaw) */
                switch (cidx) {
                    case 0x02: col = 0xFF740000u; break; /* Dark crimson jacket */
                    case 0x03: col = 0xFFCE3434u; break; /* Mid scarlet jacket */
                    case 0x04: col = 0xFFFF9090u; break; /* Bright coral highlight */
                    case 0x05: col = 0xFF343457u; break; /* Dark tactical navy pants */
                    case 0x06: col = 0xFF575790u; break; /* Mid tactical navy pants */
                    default: return orig_rgb;            /* Keep 0x07 jaw shadow, 0x0D/0x0E skin, 0x08..0x0A gun/boots */
                }
                break;
            case 1: /* Sheena: Electric Cobalt Spec-Ops (Blue tactical suit & boots + Gold headband, natural skin/hair) */
                switch (cidx) {
                    case 0x08: col = 0xFF003474u; break; /* Deep cobalt suit shadow */
                    case 0x09: col = 0xFF0074CEu; break; /* Mid electric cobalt suit */
                    case 0x0A: col = 0xFF57ACFFu; break; /* Bright sky-blue suit highlight */
                    case 0x0B: col = 0xFFAC7400u; break; /* Dark gold headband/accents */
                    case 0x0C: col = 0xFFFFCE34u; break; /* Bright gold headband/accents */
                    default: return orig_rgb;            /* Keep 0x0D/0x0E skin & blonde hair, 0x01 black, 0x0F white */
                }
                break;
            case 2: /* Fang: Arctic Silver-White Wolf + Crimson Red pants + Steel cyber-arms */
                switch (cidx) {
                    case 0x02: col = 0xFF740000u; break; /* Dark crimson pants */
                    case 0x03: col = 0xFFCE3434u; break; /* Mid crimson pants */
                    case 0x04: col = 0xFFFF9090u; break; /* Bright crimson pants highlight */
                    case 0x05: col = 0xFF343457u; break; /* Dark cool slate wolf fur shadow */
                    case 0x06: col = 0xFF575774u; break; /* Mid cool slate wolf fur */
                    case 0x07: col = 0xFF747490u; break; /* Cool silver-gray wolf fur */
                    case 0x0D: col = 0xFF90ACACu; break; /* Light arctic silver wolf fur */
                    case 0x0E: col = 0xFFCEEFEFu; break; /* Bright arctic white-silver fur */
                    case 0x0B: col = 0xFF0074ACu; break; /* Electric cyan visor/trim */
                    case 0x0C: col = 0xFF34CEFFu; break; /* Bright cyan visor/trim */
                    default: return orig_rgb;            /* Keep 0x08..0x0A crisp steel cyber-arms & boots */
                }
                break;
            case 3: /* Browny: Golden Prototype Mecha CX-2 (Metallic Gold chassis + Electric Cyan eye/trim) */
                switch (cidx) {
                    case 0x08: col = 0xFF745700u; break; /* Dark metallic gold chassis */
                    case 0x09: col = 0xFFCE9000u; break; /* Mid metallic gold chassis */
                    case 0x0A: col = 0xFFFFCE57u; break; /* Bright metallic gold highlight */
                    case 0x02: col = 0xFF005774u; break; /* Keep teal joints crisp */
                    case 0x03: col = 0xFF0090ACu; break;
                    case 0x0B: col = 0xFF0074ACu; break; /* Dark cyan eye/trim */
                    case 0x0C: col = 0xFF34FFFFu; break; /* Glowing electric cyan eye/trim */
                    default: return orig_rgb;
                }
                break;
            default:
                return orig_rgb;
        }
    }
    if (sh_level == 0) {
        u32 r = ((col >> 16) & 0xFFu) >> 1;
        u32 g = ((col >> 8)  & 0xFFu) >> 1;
        u32 b = (col         & 0xFFu) >> 1;
        return 0xFF000000u | (r << 16) | (g << 8) | b;
    }
    if (sh_level == 2) {
        u32 r = (((col >> 16) & 0xFFu) + 255u) >> 1;
        u32 g = (((col >> 8)  & 0xFFu) + 255u) >> 1;
        u32 b = ((col         & 0xFFu) + 255u) >> 1;
        return 0xFF000000u | (r << 16) | (g << 8) | b;
    }
    return col;
}

void vdp_rebuild_cram_lut(VDP *v) {
    for (int i = 0; i < 64; i++) {
        vdp_update_color(v, i);
    }
}

#define VDP_MAX_EXT_SPRITES 176
typedef struct ExtSprEntry {
    u16 w0, w1, w2, w3;
} ExtSprEntry;
static ExtSprEntry s_ext_sprs[VDP_MAX_EXT_SPRITES];
static int         s_ext_spr_count = 0;

void vdp_ext_sprites_clear(void) {
    s_ext_spr_count = 0;
}

void vdp_ext_sprites_push(u16 w0, u16 w1, u16 w2, u16 w3) {
    if (s_ext_spr_count < VDP_MAX_EXT_SPRITES) {
        s_ext_sprs[s_ext_spr_count].w0 = w0;
        s_ext_sprs[s_ext_spr_count].w1 = w1;
        s_ext_sprs[s_ext_spr_count].w2 = w2;
        s_ext_sprs[s_ext_spr_count].w3 = w3;
        s_ext_spr_count++;
    }
}

void vdp_reset(VDP *v) {
    u8 ws = v->widescreen_enable;
    u8 nsl = v->no_sprite_limit;
    memset(v, 0, sizeof(*v));
    v->widescreen_enable = ws;
    v->no_sprite_limit = nsl;
    v->status = 0x3600u; /* FIFO empty */
    v->fb_width = 320;
    v->fb_height = 224;
    vdp_ext_sprites_clear();
    vdp_rebuild_cram_lut(v);
}

void vdp_update_irq(Genesis *g) {
    VDP *v = &g->vdp;
    int level = 0;
    if (v->v_int_pending && (v->regs[1] & 0x20u)) {
        level = 6;
    } else if (v->h_int_pending && (v->regs[0] & 0x10u)) {
        level = 4;
    }
    g->cpu.pending_irq = (u8)level;
}

static inline void vdp_write_vram_word(VDP *v, u16 addr, u16 val) {
    u16 a = (u16)(addr & 0xFFFEu);
    if (addr & 1u) {
        val = (u16)((val >> 8) | (val << 8));
    }
    v->vram[a]     = (u8)(val >> 8);
    v->vram[a + 1] = (u8)(val & 0xFFu);
}

static void vdp_do_dma_68k(Genesis *g) {
    VDP *v = &g->vdp;
    u32 len = ((u32)v->regs[20] << 8) | v->regs[19];
    if (len == 0) len = 0x10000u;
    u32 src_hi = ((u32)(v->regs[23] & 0x7Fu)) << 17;
    u32 src_lo = (((u32)v->regs[22] << 8) | v->regs[21]) << 1;
    u8 inc = v->regs[15];
    u8 target = v->code & 0x0Fu;

    for (u32 i = 0; i < len; i++) {
        u32 saddr = src_hi | (src_lo & 0x1FFFFu);
        u16 val = bus_read16(g, saddr);
        src_lo = (src_lo + 2u) & 0x1FFFFu;

        if (target == 1) {
            vdp_write_vram_word(v, v->addr, val);
        } else if (target == 3) {
            int idx = (v->addr >> 1) & 63;
            v->cram[idx] = val & 0x0EEEu;
            vdp_update_color(v, idx);
        } else if (target == 5) {
            int idx = (v->addr >> 1) & 63;
            if (idx < 40) v->vsram[idx] = val & 0x07FFu;
        }
        v->addr = (u16)(v->addr + inc);
    }

    /* Update DMA registers to post-transfer values */
    v->regs[19] = 0;
    v->regs[20] = 0;
    u32 end_lo = src_lo >> 1;
    v->regs[21] = (u8)(end_lo & 0xFFu);
    v->regs[22] = (u8)((end_lo >> 8) & 0xFFu);
}

static void vdp_do_dma_fill(VDP *v, u16 val) {
    u32 len = ((u32)v->regs[20] << 8) | v->regs[19];
    if (len == 0) len = 0x10000u;
    u8 inc = v->regs[15];
    u8 fill_byte = (u8)(val >> 8);
    u8 target = v->code & 0x0Fu;

    /* Initial word write */
    if (target == 1) {
        vdp_write_vram_word(v, v->addr, val);
    } else if (target == 3) {
        int idx = (v->addr >> 1) & 63;
        v->cram[idx] = val & 0x0EEEu;
        vdp_update_color(v, idx);
    } else if (target == 5) {
        int idx = (v->addr >> 1) & 63;
        if (idx < 40) v->vsram[idx] = val & 0x07FFu;
    }

    for (u32 i = 0; i < len; i++) {
        v->addr = (u16)(v->addr + inc);
        if (target == 1) {
            v->vram[v->addr ^ 1u] = fill_byte;
        }
    }
    v->regs[19] = 0;
    v->regs[20] = 0;
    v->dma_fill_pending = 0;
}

static void vdp_do_dma_copy(VDP *v) {
    u32 len = ((u32)v->regs[20] << 8) | v->regs[19];
    if (len == 0) len = 0x10000u;
    u16 src = (u16)(((u16)v->regs[22] << 8) | v->regs[21]);
    u8 inc = v->regs[15];

    for (u32 i = 0; i < len; i++) {
        u8 b = v->vram[src ^ 1u];
        v->vram[v->addr ^ 1u] = b;
        src = (u16)(src + 1u);
        v->addr = (u16)(v->addr + inc);
    }
    v->regs[19] = 0;
    v->regs[20] = 0;
    v->regs[21] = (u8)(src & 0xFFu);
    v->regs[22] = (u8)(src >> 8);
}

void vdp_write_control(Genesis *g, u16 val) {
    VDP *v = &g->vdp;
    if (!v->pending && (val & 0xC000u) == 0x8000u) {
        int reg = (val >> 8) & 0x1F;
        if (reg < 24) {
            v->regs[reg] = (u8)(val & 0xFFu);
            if (reg == 0 || reg == 1) {
                vdp_update_irq(g);
            }
        }
        v->code = 0;
        v->addr = 0;
        return;
    }

    if (!v->pending) {
        v->addr = (u16)((v->addr & 0xC000u) | (val & 0x3FFFu));
        v->code = (u8)((v->code & 0x3Cu) | ((val >> 14) & 3u));
        v->pending = 1;
    } else {
        v->addr = (u16)((v->addr & 0x3FFFu) | ((val & 3u) << 14));
        v->code = (u8)((v->code & 0x03u) | ((val >> 2) & 0x3Cu));
        v->pending = 0;

        if ((v->code & 0x20u) && (v->regs[1] & 0x10u)) {
            u8 dma_mode = v->regs[23] & 0xC0u;
            if (dma_mode == 0x80u) {
                v->dma_fill_pending = 1;
            } else if (dma_mode == 0xC0u) {
                vdp_do_dma_copy(v);
            } else {
                vdp_do_dma_68k(g);
            }
        }
    }
}

void vdp_write_data(Genesis *g, u16 val) {
    VDP *v = &g->vdp;
    v->pending = 0;

    if (v->dma_fill_pending) {
        vdp_do_dma_fill(v, val);
        return;
    }

    u8 target = v->code & 0x0Fu;
    if (target == 1) {
        vdp_write_vram_word(v, v->addr, val);
    } else if (target == 3) {
        int idx = (v->addr >> 1) & 63;
        v->cram[idx] = val & 0x0EEEu;
        vdp_update_color(v, idx);
    } else if (target == 5) {
        int idx = (v->addr >> 1) & 63;
        if (idx < 40) v->vsram[idx] = val & 0x07FFu;
    }
    v->addr = (u16)(v->addr + v->regs[15]);
}

u16 vdp_read_data(VDP *v) {
    v->pending = 0;
    u16 val = 0;
    u8 target = v->code & 0x0Fu;
    if (target == 0) {
        u16 a = (u16)(v->addr & 0xFFFEu);
        val = (u16)(((u16)v->vram[a] << 8) | v->vram[a + 1]);
    } else if (target == 8) {
        int idx = (v->addr >> 1) & 63;
        val = v->cram[idx];
    } else if (target == 4) {
        int idx = (v->addr >> 1) & 63;
        val = (idx < 40) ? v->vsram[idx] : 0;
    }
    v->addr = (u16)(v->addr + v->regs[15]);
    return val;
}

u16 vdp_read_control(VDP *v) {
    v->pending = 0;
    u16 st = v->status;
    /* Clear sprite overflow, collision, and V-Int happened flags on read */
    v->status &= (u16)~0x00E0u;
    return st;
}

u16 vdp_read_hv(Genesis *g) {
    VDP *v = &g->vdp;
    int vc = v->scanline;
    if (vc > 0xEA) vc -= 6;
    /* Approximate horizontal counter from remaining cycles in current scanline (488 68k cycles/line) */
    int cyc_in_line = 488 - g->cpu.cycles;
    if (cyc_in_line < 0) cyc_in_line = 0;
    if (cyc_in_line > 487) cyc_in_line = 487;
    int hc = (cyc_in_line * 210) / 488;
    if (hc > 0xB6) hc = 0xE4 + (hc - 0xB7);
    return (u16)(((vc & 0xFF) << 8) | (hc & 0xFF));
}

#define HD_MAX_SCALE 4
#define HD_MAX_W     (FB_MAX_W * HD_MAX_SCALE)
#define HD_MAX_H     (FB_MAX_H * HD_MAX_SCALE)

static int  s_smooth_raster = 0;
static int  s_hd_scale = 1;
static int  s_hd_active = 0; /* 1 when rendering into s_hd_fb (scale 2/4 or 1x PNG pack) */
static u32 *s_hd_fb = NULL;
static u32  s_hd_line_rgb[HD_MAX_W];
static u8   s_hd_line_prio[HD_MAX_W];
static u8   s_hd_line_sh[HD_MAX_W];
static u8   s_hd_line_spr[HD_MAX_W];

void vdp_set_smooth_raster(int enabled) {
    s_smooth_raster = enabled ? 1 : 0;
}

int vdp_get_hd_scale(void) {
    return s_hd_scale;
}

const u32 *vdp_get_present_fb(const VDP *v, int *out_w, int *out_h, int *out_stride, int *out_base_h) {
    int bh = (int)v->fb_height;
    int bw = (int)v->fb_width;
    if (s_hd_active && s_hd_fb && s_hd_scale >= 1) {
        int sc = s_hd_scale;
        if (out_w) *out_w = bw * sc;
        if (out_h) *out_h = bh * sc;
        if (out_stride) *out_stride = FB_MAX_W * sc;
        if (out_base_h) *out_base_h = bh;
        return s_hd_fb;
    }
    if (out_w) *out_w = bw;
    if (out_h) *out_h = bh;
    if (out_stride) *out_stride = FB_MAX_W;
    if (out_base_h) *out_base_h = bh;
    return v->framebuffer;
}

static inline u32 apply_sh_to_rgb(u32 col, int sh_level) {
    if (sh_level == 0) {
        u32 r = ((col >> 16) & 0xFFu) >> 1;
        u32 g = ((col >> 8)  & 0xFFu) >> 1;
        u32 b = (col         & 0xFFu) >> 1;
        return 0xFF000000u | (r << 16) | (g << 8) | b;
    }
    if (sh_level == 2) {
        u32 r = (((col >> 16) & 0xFFu) + 255u) >> 1;
        u32 g = (((col >> 8)  & 0xFFu) + 255u) >> 1;
        u32 b = ((col         & 0xFFu) + 255u) >> 1;
        return 0xFF000000u | (r << 16) | (g << 8) | b;
    }
    return col | 0xFF000000u;
}

static inline u32 sample_hd_tile_px(const TexPackTile *tp, int fine_x, int fine_y, int sub_x, int sub_y,
                                    int hflip, int vflip, int sh) {
    int tx = (fine_x << sh) + sub_x;
    int ty = (fine_y << sh) + sub_y;
    int dim = 8 << sh;
    if (hflip) tx = dim - 1 - tx;
    if (vflip) ty = dim - 1 - ty;
    int tp_sc = (int)tp->scale;
    int tp_sh = (tp_sc == 4) ? 2 : ((tp_sc == 2) ? 1 : 0);
    int tw = 8 << tp_sh;
    int sx = (tx << tp_sh) >> sh;
    int sy = (ty << tp_sh) >> sh;
    if (sx < 0) sx = 0; else if (sx >= tw) sx = tw - 1;
    if (sy < 0) sy = 0; else if (sy >= tw) sy = tw - 1;
    return tp->pixels[sy * tw + sx];
}

void vdp_begin_frame(VDP *v) {
    int h40 = (v->regs[12] & 0x81u) != 0;
    int v30 = (v->regs[1] & 0x08u) != 0;
    v->fb_height = v30 ? 240 : 224;
    if (h40) {
        v->fb_width = v->widescreen_enable ? 400 : 320;
    } else {
        v->fb_width = v->widescreen_enable ? 320 : 256;
    }

    texpack_begin_frame(v->vram, v->cram);
    int pack_count = texpack_get_loaded_count();
    int pack_scale = (pack_count > 0) ? texpack_get_max_scale() : 1;
    int sc = pack_scale;
    if (s_smooth_raster && sc < 2) sc = 2;

    if (pack_count > 0 || s_smooth_raster) {
        if (!s_hd_fb) {
            s_hd_fb = (u32 *)malloc((size_t)HD_MAX_W * (size_t)HD_MAX_H * sizeof(u32));
        }
        s_hd_scale = sc;
        s_hd_active = (s_hd_fb != NULL) ? 1 : 0;
    } else {
        s_hd_scale = 1;
        s_hd_active = 0;
    }
}

/* ===== Scanline Renderer ===== */
static inline u16 vram_u16(const VDP *v, u32 addr) {
    addr &= 0xFFFEu;
    return (u16)(((u16)v->vram[addr] << 8) | v->vram[addr + 1]);
}

static inline int plane_dim(int bits) {
    switch (bits & 3) {
        case 0: return 32;
        case 1: return 64;
        case 3: return 128;
        default: return 32;
    }
}

/* Sample a single pixel from a tilemap plane (A, B, or Window) */
static inline u8 sample_tile_pixel(const VDP *v, u16 entry, int fine_x, int fine_y) {
    int tile = entry & 0x07FF;
    if (entry & 0x0800) fine_x = 7 - fine_x; /* H-flip */
    if (entry & 0x1000) fine_y = 7 - fine_y; /* V-flip */
    u32 taddr = ((u32)tile << 5) + ((u32)fine_y << 2) + ((u32)fine_x >> 1);
    u8 b = v->vram[taddr & 0xFFFFu];
    return (fine_x & 1) ? (b & 0x0Fu) : (b >> 4);
}

static void vdp_render_scanline_1x(VDP *v, int line);

typedef struct LineSpr {
    s16 sx;
    s16 spr_w;
    u16 base_tile;
    u8  spr_hi;
    u8  pal;
    u8  pal_line;
    u8  hflip;
    u8  sh_cells;
    u8  cell_y;
    u8  fine_y;
    u8  _pad;
} LineSpr;

/* Returns 1 if fast-path already wrote v->framebuffer, 0 if HD path wrote s_hd_fb */
static int vdp_render_scanline_hd(VDP *v, int line) {
    const int sc = s_hd_scale;
    const int sh = (sc == 4) ? 2 : ((sc == 2) ? 1 : 0);
    const int smask = sc - 1;
    const int hd_stride = FB_MAX_W << sh;
    const int h40 = (v->regs[12] & 0x81u) != 0;
    const int std_w = h40 ? 320 : 256;
    const int fb_w = (int)v->fb_width;
    const int hd_w = fb_w << sh;
    const int side_pad = (fb_w - std_w) / 2;
    const int sh_mode = (v->regs[12] & 0x08u) != 0;
    const u8  bg_col = v->regs[7] & 0x3Fu;
    const int has_pack = (texpack_get_loaded_count() > 0);
    const int dump_on = texpack_is_dump_enabled();
    const int use_tp = has_pack || dump_on;

    if (!(v->regs[1] & 0x40u)) {
        u32 c = v->cram_rgb[1][bg_col];
        for (int sy = 0; sy < sc; sy++) {
            u32 *out = &s_hd_fb[((line << sh) + sy) * hd_stride];
            for (int x = 0; x < hd_w; x++) out[x] = c;
        }
        return 0;
    }

    const u32 hscroll_base = ((u32)(v->regs[13] & 0x3Fu)) << 10;
    const int hs_mode = v->regs[11] & 3;
    u32 hs_off = 0, hs_off_next = 0;
    if (hs_mode == 2) {
        int band_y = line & ~7;
        int next_band = (band_y + 8 < (int)v->fb_height) ? (band_y + 8) : band_y;
        hs_off = (u32)(band_y * 4);
        hs_off_next = (u32)(next_band * 4);
    } else if (hs_mode == 3) {
        int next_line = (line + 1 < (int)v->fb_height) ? (line + 1) : line;
        hs_off = (u32)(line * 4);
        hs_off_next = (u32)(next_line * 4);
    }
    const u16 hs_cur_a  = vram_u16(v, hscroll_base + hs_off) & 0x03FFu;
    const u16 hs_cur_b  = vram_u16(v, hscroll_base + hs_off + 2u) & 0x03FFu;
    const u16 hs_next_a = vram_u16(v, hscroll_base + hs_off_next) & 0x03FFu;
    const u16 hs_next_b = vram_u16(v, hscroll_base + hs_off_next + 2u) & 0x03FFu;

    int delta_a = ((int)hs_next_a - (int)hs_cur_a) & 0x3FF;
    if (delta_a >= 512) delta_a -= 1024;
    int delta_b = ((int)hs_next_b - (int)hs_cur_b) & 0x3FF;
    if (delta_b >= 512) delta_b -= 1024;

    const int smooth_a = (s_smooth_raster && (hs_mode == 2 || hs_mode == 3) && delta_a != 0 && delta_a >= -8 && delta_a <= 8) ? delta_a : 0;
    const int smooth_b = (s_smooth_raster && (hs_mode == 2 || hs_mode == 3) && delta_b != 0 && delta_b >= -8 && delta_b <= 8) ? delta_b : 0;

    /* Precompute 2-cell column VScroll deltas (eliminates 16px vertical staircase seams on bosses!) */
    const int vscroll_col = (v->regs[11] & 4) != 0;
    int dv_a[20];
    int dv_b[20];
    int has_smooth_v = 0;
    if (s_smooth_raster && vscroll_col) {
        int max_cols = std_w >> 4;
        if (max_cols > 20) max_cols = 20;
        for (int c = 0; c < max_cols; c++) {
            int cn = (c + 1 < max_cols) ? (c + 1) : c;
            int da = ((int)(v->vsram[cn * 2] & 0x03FFu) - (int)(v->vsram[c * 2] & 0x03FFu)) & 0x3FF;
            if (da >= 512) da -= 1024;
            if (da < -24 || da > 24) da = 0;
            int db = ((int)(v->vsram[cn * 2 + 1] & 0x03FFu) - (int)(v->vsram[c * 2 + 1] & 0x03FFu)) & 0x3FF;
            if (db >= 512) db -= 1024;
            if (db < -24 || db > 24) db = 0;
            dv_a[c] = da;
            dv_b[c] = db;
            if (da != 0 || db != 0) has_smooth_v = 1;
        }
        for (int c = max_cols; c < 20; c++) {
            dv_a[c] = 0;
            dv_b[c] = 0;
        }
    }

    /* FAST-PATH: when no HD texture pack is loaded and this scanline has zero raster shearing/bending,
     * render 1x into v->framebuffer and replicate horizontally/vertically (15x+ faster!). */
    if (!has_pack && smooth_a == 0 && smooth_b == 0 && !has_smooth_v) {
        vdp_render_scanline_1x(v, line);
        const u32 *src = &v->framebuffer[line * FB_MAX_W];
        u32 *dst0 = &s_hd_fb[(line << sh) * hd_stride];
        if (sc == 4) {
            for (int x = 0; x < fb_w; x++) {
                u32 c = src[x];
                u32 *d = &dst0[x << 2];
                d[0] = c; d[1] = c; d[2] = c; d[3] = c;
            }
        } else if (sc == 2) {
            for (int x = 0; x < fb_w; x++) {
                u32 c = src[x];
                u32 *d = &dst0[x << 1];
                d[0] = c; d[1] = c;
            }
        } else {
            memcpy(dst0, src, (size_t)fb_w * sizeof(u32));
        }
        const size_t row_bytes = (size_t)hd_w * sizeof(u32);
        for (int sy = 1; sy < sc; sy++) {
            memcpy(&s_hd_fb[((line << sh) + sy) * hd_stride], dst0, row_bytes);
        }
        return 1;
    }

    const int pw_tiles = plane_dim(v->regs[16] & 3);
    const int ph_tiles = plane_dim((v->regs[16] >> 4) & 3);
    const int pw_px = pw_tiles * 8;
    const int ph_px = ph_tiles * 8;
    const int ph_mask = ph_px - 1;
    const int hd_ph_mask = (ph_px << sh) - 1;
    const int extend_ws = (side_pad > 0) && (pw_tiles >= 64);

    const u32 plane_a_base = ((u32)(v->regs[2] & 0x38u)) << 10;
    const u32 plane_b_base = ((u32)(v->regs[4] & 0x07u)) << 13;
    const u32 win_base     = ((u32)(v->regs[3] & (h40 ? 0x3Cu : 0x3Eu))) << 10;
    const int win_w_tiles  = h40 ? 64 : 32;

    const int win_v_pos = (v->regs[18] & 0x1F) * 8;
    const int win_v_down = (v->regs[18] & 0x80) != 0;
    const int line_in_win_v = win_v_down ? (line >= win_v_pos) : (line < win_v_pos);
    const int win_h_pos = (v->regs[17] & 0x1F) * 16;
    const int win_h_right = (v->regs[17] & 0x80) != 0;

    const u32 sat_base = ((u32)(v->regs[5] & (h40 ? 0x7Eu : 0x7Fu))) << 9;
    const int max_sprites = h40 ? 80 : 64;
    const int max_per_line = v->no_sprite_limit ? 256 : (h40 ? 20 : 16);
    const int max_pixels = v->no_sprite_limit ? 4096 : (h40 ? 320 : 256);
    const int hd_pw_mask = (pw_px << sh) - 1;
    const int p2_pal = (s_p2_recolor_probo && s_p2_recolor_char == 0) ? 0x10 : 0x00;

    /* Pre-collect visible sprites for this Genesis scanline ONCE (instead of sc times!) */
    LineSpr line_sprs[256];
    int line_spr_cnt = 0;
    {
        int spr_idx = 0;
        int visited = 0;
        int non_zero_x_seen = 0;
        int mask_active = 0;
        while (visited < max_sprites) {
            u32 sa = sat_base + (u32)(spr_idx * 8);
            u16 w0 = vram_u16(v, sa + 0);
            u16 w1 = vram_u16(v, sa + 2);
            u16 w2 = vram_u16(v, sa + 4);
            u16 w3 = vram_u16(v, sa + 6);

            int sy = (w0 & 0x03FF) - 128;
            int sh_cells = ((w1 >> 8) & 3) + 1;
            int sw_cells = ((w1 >> 10) & 3) + 1;
            int next_link = w1 & 0x7F;
            int spr_h = sh_cells * 8;
            int spr_w = sw_cells * 8;

            if (line >= sy && line < sy + spr_h) {
                if (line_spr_cnt >= max_per_line) break;
                int raw_x = w3 & 0x01FF;
                if (raw_x == 0) {
                    if (non_zero_x_seen) mask_active = 1;
                } else {
                    non_zero_x_seen = 1;
                }
                if (!mask_active) {
                    int vflip = (w2 & 0x1000u) != 0;
                    int ly = line - sy;
                    if (vflip) ly = spr_h - 1 - ly;
                    LineSpr *ls = &line_sprs[line_spr_cnt++];
                    ls->sx = (s16)(raw_x - 128);
                    ls->spr_w = (s16)spr_w;
                    ls->base_tile = (u16)(w2 & 0x07FFu);
                    ls->spr_hi = (u8)((w2 & 0x8000u) ? 1 : 0);
                    ls->pal = (u8)((w2 >> 9) & 0x30u);
                    ls->pal_line = (u8)((ls->pal >> 4) & 3);
                    ls->hflip = (u8)((w2 & 0x0800u) != 0);
                    ls->sh_cells = (u8)sh_cells;
                    ls->cell_y = (u8)(ly >> 3);
                    ls->fine_y = (u8)(ly & 7);
                    ls->_pad = (u8)vflip;
                }
            }
            visited++;
            if (next_link == 0 || next_link >= max_sprites) break;
            spr_idx = next_link;
        }
        /* Append overflow sprites captured from 68000 sprite builder (#80..#255) */
        if (v->no_sprite_limit && s_ext_spr_count > 0) {
            for (int ei = 0; ei < s_ext_spr_count && line_spr_cnt < max_per_line; ei++) {
                u16 w0 = s_ext_sprs[ei].w0;
                u16 w1 = s_ext_sprs[ei].w1;
                u16 w2 = s_ext_sprs[ei].w2;
                u16 w3 = s_ext_sprs[ei].w3;

                int sy = (w0 & 0x03FF) - 128;
                int sh_cells = ((w1 >> 8) & 3) + 1;
                int sw_cells = ((w1 >> 10) & 3) + 1;
                int spr_h = sh_cells * 8;
                int spr_w = sw_cells * 8;

                if (line >= sy && line < sy + spr_h) {
                    int raw_x = w3 & 0x01FF;
                    if (raw_x == 0) {
                        if (non_zero_x_seen) mask_active = 1;
                    } else {
                        non_zero_x_seen = 1;
                    }
                    if (!mask_active) {
                        int vflip = (w2 & 0x1000u) != 0;
                        int ly = line - sy;
                        if (vflip) ly = spr_h - 1 - ly;
                        LineSpr *ls = &line_sprs[line_spr_cnt++];
                        ls->sx = (s16)(raw_x - 128);
                        ls->spr_w = (s16)spr_w;
                        ls->base_tile = (u16)(w2 & 0x07FFu);
                        ls->spr_hi = (u8)((w2 & 0x8000u) ? 1 : 0);
                        ls->pal = (u8)((w2 >> 9) & 0x30u);
                        ls->pal_line = (u8)((ls->pal >> 4) & 3);
                        ls->hflip = (u8)((w2 & 0x0800u) != 0);
                        ls->sh_cells = (u8)sh_cells;
                        ls->cell_y = (u8)(ly >> 3);
                        ls->fine_y = (u8)(ly & 7);
                        ls->_pad = (u8)vflip;
                    }
                }
            }
        }
    }

    for (int sub_y = 0; sub_y < sc; sub_y++) {
        int sub_hs_a, sub_hs_b;
        if (hs_mode == 2) {
            int yfrac = ((line & 7) << sh) + sub_y;
            sub_hs_a = ((int)hs_cur_a << sh) + ((smooth_a * yfrac) >> 3);
            sub_hs_b = ((int)hs_cur_b << sh) + ((smooth_b * yfrac) >> 3);
        } else {
            sub_hs_a = ((int)hs_cur_a << sh) + smooth_a * sub_y;
            sub_hs_b = ((int)hs_cur_b << sh) + smooth_b * sub_y;
        }

        int cache_b_tile = -1, cache_b_pal = -1;
        const TexPackTile *cache_b_tp = NULL;
        int cache_a_tile = -1, cache_a_pal = -1;
        const TexPackTile *cache_a_tp = NULL;

        for (int hfx = 0; hfx < hd_w; hfx++) {
            const int fx = hfx >> sh;
            const int sub_x = hfx & smask;
            const int gx = fx - side_pad;

            s_hd_line_spr[hfx] = 0;

            if (!extend_ws && (gx < 0 || gx >= std_w)) {
                s_hd_line_rgb[hfx] = v->cram_rgb[1][bg_col];
                s_hd_line_prio[hfx] = 0;
                s_hd_line_sh[hfx] = 1;
                continue;
            }

            if (line_in_win_v && (gx < 0 || gx >= std_w)) {
                int edge_gx = (gx < 0) ? 0 : (std_w - 1);
                u32 w_nt = win_base + (u32)(((line >> 3) * win_w_tiles + (edge_gx >> 3)) * 2);
                u16 w_ent = vram_u16(v, w_nt);
                u8  w_px = sample_tile_pixel(v, w_ent, edge_gx & 7, line & 7);
                s_hd_line_rgb[hfx] = (w_px != 0) ? v->cram_rgb[1][((w_ent >> 9) & 0x30u) | w_px] : v->cram_rgb[1][bg_col];
                s_hd_line_prio[hfx] = 4;
                s_hd_line_sh[hfx] = 1;
                continue;
            }

            int col_idx = 0;
            int col_num = 0;
            int col_hfrac = 0;
            if (vscroll_col) {
                int cx = gx;
                if (cx < 0) cx = 0;
                else if (cx >= std_w) cx = std_w - 1;
                col_num = cx >> 4;
                if (col_num > 19) col_num = 19;
                col_idx = col_num * 2;
                col_hfrac = ((cx & 15) << sh) + sub_x;
            }
            u16 vs_a = v->vsram[col_idx] & 0x03FFu;
            u16 vs_b = v->vsram[col_idx + 1] & 0x03FFu;

            /* Plane B (with smooth 2-cell VScroll column interpolation!) */
            int hbx = ((gx << sh) + sub_x - sub_hs_b) & hd_pw_mask;
            int bx = hbx >> sh;
            int b_sub_x = hbx & smask;
            int by, b_sub_y;
            if (has_smooth_v) {
                int sub_vs_b = ((int)vs_b << sh) + ((dv_b[col_num] * col_hfrac) >> 4);
                int hby = ((line << sh) + sub_y + sub_vs_b) & hd_ph_mask;
                by = hby >> sh;
                b_sub_y = hby & smask;
            } else {
                by = (line + (int)vs_b) & ph_mask;
                b_sub_y = sub_y;
            }
            u32 b_nt = plane_b_base + (u32)(((by >> 3) * pw_tiles + (bx >> 3)) * 2);
            u16 b_ent = vram_u16(v, b_nt);
            int b_tile = b_ent & 0x07FF;
            int b_pal = (b_ent >> 13) & 3;
            u8  b_hi = (b_ent & 0x8000u) ? 1 : 0;

            if (use_tp && (b_tile != cache_b_tile || b_pal != cache_b_pal)) {
                cache_b_tile = b_tile;
                cache_b_pal = b_pal;
                cache_b_tp = texpack_lookup_and_dump(v->vram, v->cram_rgb[1], b_tile, b_pal);
            }

            int b_op = 0;
            u32 b_rgb = 0;
            if (cache_b_tp) {
                u32 tp_px = sample_hd_tile_px(cache_b_tp, bx & 7, by & 7, b_sub_x, b_sub_y,
                                              (b_ent & 0x0800u) != 0, (b_ent & 0x1000u) != 0, sh);
                if ((tp_px >> 24) >= 128u) {
                    b_op = 1;
                    b_rgb = tp_px | 0xFF000000u;
                }
            } else {
                u8 b_px = sample_tile_pixel(v, b_ent, bx & 7, by & 7);
                if (b_px != 0) {
                    b_op = 1;
                    b_rgb = v->cram_rgb[1][(b_pal << 4) | b_px];
                }
            }

            /* Plane A / Window */
            int in_win = 0;
            if (gx >= 0 && gx < std_w) {
                if (line_in_win_v) in_win = 1;
                else if (win_h_right) { if (gx >= win_h_pos) in_win = 1; }
                else { if (gx < win_h_pos) in_win = 1; }
            }

            u16 a_ent;
            int ax, ay, a_sub_x, a_sub_y;
            if (in_win) {
                u32 w_nt = win_base + (u32)(((line >> 3) * win_w_tiles + (gx >> 3)) * 2);
                a_ent = vram_u16(v, w_nt);
                ax = gx;
                ay = line;
                a_sub_x = sub_x;
                a_sub_y = sub_y;
            } else {
                int hax = ((gx << sh) + sub_x - sub_hs_a) & hd_pw_mask;
                ax = hax >> sh;
                a_sub_x = hax & smask;
                if (has_smooth_v) {
                    int sub_vs_a = ((int)vs_a << sh) + ((dv_a[col_num] * col_hfrac) >> 4);
                    int hay = ((line << sh) + sub_y + sub_vs_a) & hd_ph_mask;
                    ay = hay >> sh;
                    a_sub_y = hay & smask;
                } else {
                    ay = (line + (int)vs_a) & ph_mask;
                    a_sub_y = sub_y;
                }
                u32 a_nt = plane_a_base + (u32)(((ay >> 3) * pw_tiles + (ax >> 3)) * 2);
                a_ent = vram_u16(v, a_nt);
            }
            int a_tile = a_ent & 0x07FF;
            int a_pal = (a_ent >> 13) & 3;
            u8  a_hi = (a_ent & 0x8000u) ? 1 : 0;

            if (use_tp && (a_tile != cache_a_tile || a_pal != cache_a_pal)) {
                cache_a_tile = a_tile;
                cache_a_pal = a_pal;
                cache_a_tp = texpack_lookup_and_dump(v->vram, v->cram_rgb[1], a_tile, a_pal);
            }

            int a_op = 0;
            u32 a_rgb = 0;
            u8  a_raw_cidx = 0;
            if (cache_a_tp) {
                u32 tp_px = sample_hd_tile_px(cache_a_tp, ax & 7, ay & 7, a_sub_x, a_sub_y,
                                              (a_ent & 0x0800u) != 0, (a_ent & 0x1000u) != 0, sh);
                if ((tp_px >> 24) >= 128u) {
                    a_op = 1;
                    a_rgb = tp_px | 0xFF000000u;
                }
            } else {
                a_raw_cidx = sample_tile_pixel(v, a_ent, ax & 7, ay & 7);
                if (a_raw_cidx != 0) {
                    a_op = 1;
                    a_rgb = v->cram_rgb[1][(a_pal << 4) | a_raw_cidx];
                }
            }

            u8 sh_lv = (sh_mode && !(a_hi || b_hi)) ? 0 : 1;
            u32 rgb = v->cram_rgb[sh_lv][bg_col];
            u8 prio = 0;
            if (b_op) {
                rgb = (sh_lv == 1) ? b_rgb : apply_sh_to_rgb(b_rgb, sh_lv);
                prio = b_hi ? 3 : 1;
            }
            if (a_op) {
                u8 ap = a_hi ? 4 : 2;
                if (ap >= prio) {
                    if (s_p2_recolor_active && in_win && a_raw_cidx != 0 &&
                        a_tile >= 0x070 && a_tile < 0x080 && a_pal == 0) {
                        rgb = recolor_p2_twin_idx(v->cram_rgb[sh_lv][a_raw_cidx], a_raw_cidx, sh_lv);
                    } else {
                        rgb = (sh_lv == 1) ? a_rgb : apply_sh_to_rgb(a_rgb, sh_lv);
                    }
                    prio = ap;
                }
            }

            s_hd_line_rgb[hfx] = rgb;
            s_hd_line_prio[hfx] = prio;
            s_hd_line_sh[hfx] = sh_lv;
        }

        /* Draw pre-collected sprites for this sub-scanline */
        int line_pixels = 0;
        for (int si = 0; si < line_spr_cnt && line_pixels < max_pixels; si++) {
            const LineSpr *ls = &line_sprs[si];
            const int sx = (int)ls->sx;
            const int spr_w = (int)ls->spr_w;
            const int spr_hi = (int)ls->spr_hi;
            const int pal = (int)ls->pal;
            const int pal_line = (int)ls->pal_line;
            const int hflip = (int)ls->hflip;
            const int vflip = (int)ls->_pad;
            const int base_tile = (int)ls->base_tile;
            const int sh_cells = (int)ls->sh_cells;
            const int cell_y = (int)ls->cell_y;
            const int fine_y = (int)ls->fine_y;

            int cache_st = -1;
            const TexPackTile *cache_stp = NULL;

            for (int px = 0; px < spr_w; px++) {
                line_pixels++;
                if (line_pixels > max_pixels) break;

                int gx = sx + px;
                int fx = gx + side_pad;
                if (fx < 0 || fx >= fb_w) continue;
                if (!extend_ws && (gx < 0 || gx >= std_w)) continue;

                int lx = hflip ? (spr_w - 1 - px) : px;
                int cell_x = lx >> 3;
                int fine_x = lx & 7;
                int tile = (base_tile + cell_x * sh_cells + cell_y) & 0x07FF;

                if (use_tp && tile != cache_st) {
                    cache_st = tile;
                    cache_stp = texpack_lookup_and_dump(v->vram, v->cram_rgb[1], tile, pal_line);
                }

                if (cache_stp) {
                    for (int sx_i = 0; sx_i < sc; sx_i++) {
                        int hfx = (fx << sh) + sx_i;
                        if (hfx < 0 || hfx >= hd_w || s_hd_line_spr[hfx]) continue;
                        u32 tp_px = sample_hd_tile_px(cache_stp, fine_x, fine_y, sx_i, sub_y,
                                                      hflip, vflip, sh);
                        if ((tp_px >> 24) < 128u) continue;
                        s_hd_line_spr[hfx] = 1;
                        if (spr_hi || s_hd_line_prio[hfx] < 3) {
                            int slv = (sh_mode && spr_hi) ? 1 : s_hd_line_sh[hfx];
                            s_hd_line_rgb[hfx] = (slv == 1) ? (tp_px | 0xFF000000u) : apply_sh_to_rgb(tp_px, slv);
                        }
                    }
                } else {
                    u32 taddr = ((u32)tile << 5) + ((u32)fine_y << 2) + ((u32)fine_x >> 1);
                    u8 b = v->vram[taddr & 0xFFFFu];
                    u8 cidx = (fine_x & 1) ? (b & 0x0Fu) : (b >> 4);
                    if (cidx == 0) continue;
                    u8 full_col = (u8)(pal | cidx);
                    int is_p2 = (s_p2_recolor_active && pal == p2_pal && tile >= 0x030 && tile < 0x050) ? 1 : 0;

                    for (int sx_i = 0; sx_i < sc; sx_i++) {
                        int hfx = (fx << sh) + sx_i;
                        if (hfx < 0 || hfx >= hd_w || s_hd_line_spr[hfx]) continue;
                        s_hd_line_spr[hfx] = 1;
                        if (sh_mode && full_col == 0x3Eu) {
                            if (s_hd_line_sh[hfx] < 2) {
                                s_hd_line_sh[hfx]++;
                                s_hd_line_rgb[hfx] = apply_sh_to_rgb(s_hd_line_rgb[hfx], 2);
                            }
                            continue;
                        }
                        if (sh_mode && full_col == 0x3Fu) {
                            if (s_hd_line_sh[hfx] > 0) {
                                s_hd_line_sh[hfx]--;
                                s_hd_line_rgb[hfx] = apply_sh_to_rgb(s_hd_line_rgb[hfx], 0);
                            }
                            continue;
                        }
                        if (spr_hi || s_hd_line_prio[hfx] < 3) {
                            int slv = (sh_mode && (cidx == 14 || spr_hi)) ? 1 : s_hd_line_sh[hfx];
                            u32 c = v->cram_rgb[slv][full_col];
                            s_hd_line_rgb[hfx] = is_p2 ? recolor_p2_twin_idx(c, cidx, slv) : c;
                        }
                    }
                }
            }
        }

        u32 *out = &s_hd_fb[((line << sh) + sub_y) * hd_stride];
        memcpy(out, s_hd_line_rgb, (size_t)hd_w * sizeof(u32));
    }
    return 0;
}

void vdp_render_scanline(VDP *v, int line) {
    if (line < 0 || line >= (int)v->fb_height) return;

    if (s_hd_active && s_hd_fb) {
        if (!vdp_render_scanline_hd(v, line)) {
            /* Keep 1x v->framebuffer synced with every first sub-row sampled down when HD path ran */
            int sc = s_hd_scale;
            int sh = (sc == 4) ? 2 : ((sc == 2) ? 1 : 0);
            int hd_stride = FB_MAX_W << sh;
            u32 *src = &s_hd_fb[(line << sh) * hd_stride];
            u32 *dst = &v->framebuffer[line * FB_MAX_W];
            int fw = (int)v->fb_width;
            for (int x = 0; x < fw; x++) dst[x] = src[x << sh];
        }
        return;
    }

    vdp_render_scanline_1x(v, line);
}

static void vdp_render_scanline_1x(VDP *v, int line) {
    u32 *out = &v->framebuffer[line * FB_MAX_W];
    int h40 = (v->regs[12] & 0x81u) != 0;
    int std_w = h40 ? 320 : 256;
    int fb_w = (int)v->fb_width;
    int side_pad = (fb_w - std_w) / 2; /* e.g., 40px on each side for 400px widescreen */
    int sh_mode = (v->regs[12] & 0x08u) != 0;
    u8 bg_col = v->regs[7] & 0x3Fu;

    /* Display disabled -> solid backdrop */
    if (!(v->regs[1] & 0x40u)) {
        u32 c = v->cram_rgb[1][bg_col];
        for (int x = 0; x < fb_w; x++) out[x] = c;
        return;
    }

    int pw_tiles = plane_dim(v->regs[16] & 3);
    int ph_tiles = plane_dim((v->regs[16] >> 4) & 3);
    int pw_px = pw_tiles * 8;
    int ph_px = ph_tiles * 8;
    int pw_mask = pw_px - 1;
    int ph_mask = ph_px - 1;

    /* Decide if this scanline can cleanly extend into widescreen margins:
       When plane width >= 64 tiles (512px+), the tilemap genuinely holds extra off-screen scenery!
       When plane width == 32 tiles (256px, static title/menu screens), keep center crisp with backdrop margins. */
    int extend_ws = (side_pad > 0) && (pw_tiles >= 64);

    /* HScroll lookup */
    u32 hscroll_base = ((u32)(v->regs[13] & 0x3Fu)) << 10;
    u32 hs_off = 0;
    int hs_mode = v->regs[11] & 3;
    if (hs_mode == 2) hs_off = (u32)((line & ~7) * 4);
    else if (hs_mode == 3) hs_off = (u32)(line * 4);
    u16 hscroll_a = vram_u16(v, hscroll_base + hs_off) & 0x03FFu;
    u16 hscroll_b = vram_u16(v, hscroll_base + hs_off + 2u) & 0x03FFu;

    int vscroll_col = (v->regs[11] & 4) != 0;
    u32 plane_a_base = ((u32)(v->regs[2] & 0x38u)) << 10;
    u32 plane_b_base = ((u32)(v->regs[4] & 0x07u)) << 13;
    u32 win_base     = ((u32)(v->regs[3] & (h40 ? 0x3Cu : 0x3Eu))) << 10;
    int win_w_tiles  = h40 ? 64 : 32;

    /* Window vertical & horizontal boundaries */
    int win_v_pos = (v->regs[18] & 0x1F) * 8;
    int win_v_down = (v->regs[18] & 0x80) != 0;
    int line_in_win_v = win_v_down ? (line >= win_v_pos) : (line < win_v_pos);

    int win_h_pos = (v->regs[17] & 0x1F) * 16;
    int win_h_right = (v->regs[17] & 0x80) != 0;

    /* Per-pixel buffers for compositing (size up to FB_MAX_W) */
    u8  pix_col[FB_MAX_W];
    u8  pix_prio[FB_MAX_W];  /* 0=bg, 1=B low, 2=A low, 3=B high, 4=A high */
    u8  pix_sh[FB_MAX_W];    /* 0=shadow, 1=normal, 2=highlight (when sh_mode) */
    u8  pix_p2[FB_MAX_W];    /* 1 if pixel belongs to recolored P2 twin sprite or P2 HUD portrait */

    for (int fx = 0; fx < fb_w; fx++) {
        pix_p2[fx] = 0;
        int gx = fx - side_pad; /* Genesis screen coordinate: 0..std_w-1 is classic viewport */
        if (!extend_ws && (gx < 0 || gx >= std_w)) {
            pix_col[fx] = bg_col;
            pix_prio[fx] = 0;
            pix_sh[fx] = 1;
            continue;
        }
        /* Keep full-width Window HUD / cutscene text bars sleek and uniform in widescreen margins */
        if (line_in_win_v && (gx < 0 || gx >= std_w)) {
            int edge_gx = (gx < 0) ? 0 : (std_w - 1);
            u32 w_nt = win_base + (u32)(((line >> 3) * win_w_tiles + (edge_gx >> 3)) * 2);
            u16 w_ent = vram_u16(v, w_nt);
            u8  w_px  = sample_tile_pixel(v, w_ent, edge_gx & 7, line & 7);
            pix_col[fx]  = (w_px != 0) ? (u8)(((w_ent >> 9) & 0x30u) | w_px) : bg_col;
            pix_prio[fx] = 4;
            pix_sh[fx]   = 1;
            continue;
        }

        /* VScroll column index (clamped for extended widescreen edges) */
        int col_idx = 0;
        if (vscroll_col) {
            int cx = gx;
            if (cx < 0) cx = 0;
            else if (cx >= std_w) cx = std_w - 1;
            col_idx = (cx >> 4) * 2;
            if (col_idx >= 38) col_idx = 38;
        }
        u16 vs_a = v->vsram[col_idx] & 0x03FFu;
        u16 vs_b = v->vsram[col_idx + 1] & 0x03FFu;

        /* Sample Plane B */
        int bx = (gx - (int)hscroll_b) & pw_mask;
        int by = (line + (int)vs_b) & ph_mask;
        u32 b_nt = plane_b_base + (u32)(((by >> 3) * pw_tiles + (bx >> 3)) * 2);
        u16 b_ent = vram_u16(v, b_nt);
        if (texpack_is_dump_enabled()) {
            (void)texpack_lookup_and_dump(v->vram, v->cram_rgb[1], b_ent & 0x07FF, (b_ent >> 13) & 3);
        }
        u8  b_px = sample_tile_pixel(v, b_ent, bx & 7, by & 7);
        u8  b_hi = (b_ent & 0x8000u) ? 1 : 0;
        u8  b_col = (u8)(((b_ent >> 9) & 0x30u) | b_px);

        /* Sample Plane A or Window */
        int in_win = 0;
        if (gx >= 0 && gx < std_w) {
            if (line_in_win_v) {
                in_win = 1;
            } else if (win_h_right) {
                if (gx >= win_h_pos) in_win = 1;
            } else {
                if (gx < win_h_pos) in_win = 1;
            }
        }

        u16 a_ent;
        u8  a_px;
        if (in_win) {
            u32 w_nt = win_base + (u32)(((line >> 3) * win_w_tiles + (gx >> 3)) * 2);
            a_ent = vram_u16(v, w_nt);
            a_px = sample_tile_pixel(v, a_ent, gx & 7, line & 7);
        } else {
            int ax = (gx - (int)hscroll_a) & pw_mask;
            int ay = (line + (int)vs_a) & ph_mask;
            u32 a_nt = plane_a_base + (u32)(((ay >> 3) * pw_tiles + (ax >> 3)) * 2);
            a_ent = vram_u16(v, a_nt);
            a_px = sample_tile_pixel(v, a_ent, ax & 7, ay & 7);
        }
        if (texpack_is_dump_enabled()) {
            (void)texpack_lookup_and_dump(v->vram, v->cram_rgb[1], a_ent & 0x07FF, (a_ent >> 13) & 3);
        }
        u8 a_hi = (a_ent & 0x8000u) ? 1 : 0;
        u8 a_col = (u8)(((a_ent >> 9) & 0x30u) | a_px);

        /* Resolve Plane A vs Plane B priority */
        u8 col = bg_col;
        u8 prio = 0;
        if (b_px != 0) {
            col = b_col;
            prio = b_hi ? 3 : 1;
        }
        if (a_px != 0) {
            u8 ap = a_hi ? 4 : 2;
            if (ap >= prio) {
                col = a_col;
                prio = ap;
                if (s_p2_recolor_active && in_win) {
                    int wt = a_ent & 0x07FF;
                    if (wt >= 0x070 && wt < 0x080 && (a_ent & 0x6000u) == 0u) {
                        pix_p2[fx] = 1u;
                    }
                }
            }
        }
        pix_col[fx] = col;
        pix_prio[fx] = prio;
        pix_sh[fx] = (sh_mode && !(a_hi || b_hi)) ? 0 : 1;
    }

    /* ===== Sprite Rendering ===== */
    u32 sat_base = ((u32)(v->regs[5] & (h40 ? 0x7Eu : 0x7Fu))) << 9;
    int max_sprites = h40 ? 80 : 64;
    int max_per_line = v->no_sprite_limit ? 256 : (h40 ? 20 : 16);
    int max_pixels = v->no_sprite_limit ? 4096 : (h40 ? 320 : 256);

    u8 spr_drawn[FB_MAX_W];
    memset(spr_drawn, 0, (size_t)fb_w);

    int spr_idx = 0;
    int visited = 0;
    int line_sprites = 0;
    int line_pixels = 0;
    int non_zero_x_seen = 0;
    int mask_active = 0;

    while (visited < max_sprites) {
        u32 sa = sat_base + (u32)(spr_idx * 8);
        u16 w0 = vram_u16(v, sa + 0);
        u16 w1 = vram_u16(v, sa + 2);
        u16 w2 = vram_u16(v, sa + 4);
        u16 w3 = vram_u16(v, sa + 6);

        int sy = (w0 & 0x03FF) - 128;
        int sh_cells = ((w1 >> 8) & 3) + 1;
        int sw_cells = ((w1 >> 10) & 3) + 1;
        int next_link = w1 & 0x7F;
        int spr_h = sh_cells * 8;
        int spr_w = sw_cells * 8;

        if (line >= sy && line < sy + spr_h) {
            if (line_sprites >= max_per_line) {
                v->status |= 0x0040u; /* Sprite overflow */
                break;
            }
            line_sprites++;

            int raw_x = w3 & 0x01FF;
            if (raw_x == 0) {
                if (non_zero_x_seen) {
                    mask_active = 1;
                }
            } else {
                non_zero_x_seen = 1;
            }

            if (!mask_active && line_pixels < max_pixels) {
                int sx = raw_x - 128;
                int spr_hi = (w2 & 0x8000u) ? 1 : 0;
                int pal = (w2 >> 9) & 0x30;
                int vflip = (w2 & 0x1000u) != 0;
                int hflip = (w2 & 0x0800u) != 0;
                int base_tile = w2 & 0x07FF;

                int ly = line - sy;
                if (vflip) ly = spr_h - 1 - ly;
                int cell_y = ly >> 3;
                int fine_y = ly & 7;

                for (int px = 0; px < spr_w; px++) {
                    line_pixels++;
                    if (line_pixels > max_pixels) break;

                    int gx = sx + px;
                    int fx = gx + side_pad;
                    if (fx < 0 || fx >= fb_w) continue;
                    if (!extend_ws && (gx < 0 || gx >= std_w)) continue;

                    int lx = hflip ? (spr_w - 1 - px) : px;
                    int cell_x = lx >> 3;
                    int fine_x = lx & 7;
                    /* Genesis sprites are stored column-major! */
                    int tile = (base_tile + cell_x * sh_cells + cell_y) & 0x07FF;
                    if (texpack_is_dump_enabled()) {
                        (void)texpack_lookup_and_dump(v->vram, v->cram_rgb[1], tile, (pal >> 4) & 3);
                    }
                    u32 taddr = ((u32)tile << 5) + ((u32)fine_y << 2) + ((u32)fine_x >> 1);
                    u8 b = v->vram[taddr & 0xFFFFu];
                    u8 cidx = (fine_x & 1) ? (b & 0x0Fu) : (b >> 4);
                    if (cidx == 0) continue;

                    if (spr_drawn[fx]) {
                        v->status |= 0x0020u; /* Sprite collision */
                        continue;
                    }
                    spr_drawn[fx] = 1;

                    u8 full_col = (u8)(pal | cidx);
                    if (sh_mode && full_col == 0x3Eu) {
                        /* Highlight operator */
                        if (pix_sh[fx] < 2) pix_sh[fx]++;
                        continue;
                    }
                    if (sh_mode && full_col == 0x3Fu) {
                        /* Shadow operator */
                        if (pix_sh[fx] > 0) pix_sh[fx]--;
                        continue;
                    }

                    /* Sprite beats Plane A/B if sprite is high priority, or underlying pixel is low priority */
                    if (spr_hi || pix_prio[fx] < 3) {
                        pix_col[fx] = full_col;
                        /* P2 body sprites live in VRAM tiles 0x030..0x04F (pal 1 for Probotector CX-1, pal 0 for all others) */
                        int p2_pal = (s_p2_recolor_probo && s_p2_recolor_char == 0) ? 0x10 : 0x00;
                        pix_p2[fx] = (s_p2_recolor_active && pal == p2_pal && tile >= 0x030 && tile < 0x050) ? 1u : 0u;
                        if (sh_mode) {
                            if (cidx == 14) {
                                pix_sh[fx] = 1; /* Normal brightness always */
                            } else if (spr_hi) {
                                pix_sh[fx] = 1;
                            }
                        }
                    }
                }
            }
        }

        visited++;
        if (next_link == 0 || next_link >= max_sprites) break;
        spr_idx = next_link;
    }

    /* Render overflow sprites captured from 68000 sprite builder (#80..#255) */
    if (v->no_sprite_limit && s_ext_spr_count > 0) {
        for (int ei = 0; ei < s_ext_spr_count; ei++) {
            u16 w0 = s_ext_sprs[ei].w0;
            u16 w1 = s_ext_sprs[ei].w1;
            u16 w2 = s_ext_sprs[ei].w2;
            u16 w3 = s_ext_sprs[ei].w3;

            int sy = (w0 & 0x03FF) - 128;
            int sh_cells = ((w1 >> 8) & 3) + 1;
            int sw_cells = ((w1 >> 10) & 3) + 1;
            int spr_h = sh_cells * 8;
            int spr_w = sw_cells * 8;

            if (line >= sy && line < sy + spr_h) {
                if (line_sprites >= max_per_line) {
                    v->status |= 0x0040u;
                    break;
                }
                line_sprites++;

                int raw_x = w3 & 0x01FF;
                if (raw_x == 0) {
                    if (non_zero_x_seen) mask_active = 1;
                } else {
                    non_zero_x_seen = 1;
                }

                if (!mask_active && line_pixels < max_pixels) {
                    int sx = raw_x - 128;
                    int spr_hi = (w2 & 0x8000u) ? 1 : 0;
                    int pal = (w2 >> 9) & 0x30;
                    int vflip = (w2 & 0x1000u) != 0;
                    int hflip = (w2 & 0x0800u) != 0;
                    int base_tile = w2 & 0x07FF;

                    int ly = line - sy;
                    if (vflip) ly = spr_h - 1 - ly;
                    int cell_y = ly >> 3;
                    int fine_y = ly & 7;

                    for (int px = 0; px < spr_w; px++) {
                        line_pixels++;
                        if (line_pixels > max_pixels) break;

                        int gx = sx + px;
                        int fx = gx + side_pad;
                        if (fx < 0 || fx >= fb_w) continue;
                        if (!extend_ws && (gx < 0 || gx >= std_w)) continue;

                        int lx = hflip ? (spr_w - 1 - px) : px;
                        int cell_x = lx >> 3;
                        int fine_x = lx & 7;
                        int tile = (base_tile + cell_x * sh_cells + cell_y) & 0x07FF;
                        if (texpack_is_dump_enabled()) {
                            (void)texpack_lookup_and_dump(v->vram, v->cram_rgb[1], tile, (pal >> 4) & 3);
                        }
                        u32 taddr = ((u32)tile << 5) + ((u32)fine_y << 2) + ((u32)fine_x >> 1);
                        u8 b = v->vram[taddr & 0xFFFFu];
                        u8 cidx = (fine_x & 1) ? (b & 0x0Fu) : (b >> 4);
                        if (cidx == 0) continue;

                        if (spr_drawn[fx]) {
                            v->status |= 0x0020u;
                            continue;
                        }
                        spr_drawn[fx] = 1;

                        u8 full_col = (u8)(pal | cidx);
                        if (sh_mode && full_col == 0x3Eu) {
                            if (pix_sh[fx] < 2) pix_sh[fx]++;
                            continue;
                        }
                        if (sh_mode && full_col == 0x3Fu) {
                            if (pix_sh[fx] > 0) pix_sh[fx]--;
                            continue;
                        }

                        if (spr_hi || pix_prio[fx] < 3) {
                            pix_col[fx] = full_col;
                            int p2_pal = (s_p2_recolor_probo && s_p2_recolor_char == 0) ? 0x10 : 0x00;
                            pix_p2[fx] = (s_p2_recolor_active && pal == p2_pal && tile >= 0x030 && tile < 0x050) ? 1u : 0u;
                            if (sh_mode && (cidx == 14 || spr_hi)) {
                                pix_sh[fx] = 1;
                            }
                        }
                    }
                }
            }
        }
    }

    /* Convert palette indices to XRGB8888 output pixels */
    if (sh_mode) {
        for (int fx = 0; fx < fb_w; fx++) {
            u32 c = v->cram_rgb[pix_sh[fx]][pix_col[fx]];
            out[fx] = pix_p2[fx] ? recolor_p2_twin_idx(c, pix_col[fx] & 0x0Fu, pix_sh[fx]) : c;
        }
    } else {
        for (int fx = 0; fx < fb_w; fx++) {
            u32 c = v->cram_rgb[1][pix_col[fx]];
            out[fx] = pix_p2[fx] ? recolor_p2_twin_idx(c, pix_col[fx] & 0x0Fu, 1) : c;
        }
    }
}
