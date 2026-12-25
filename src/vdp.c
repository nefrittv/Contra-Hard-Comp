#include "vdp.h"
#include "genesis.h"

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

void vdp_reset(VDP *v) {
    u8 ws = v->widescreen_enable;
    u8 nsl = v->no_sprite_limit;
    memset(v, 0, sizeof(*v));
    v->widescreen_enable = ws;
    v->no_sprite_limit = nsl;
    v->status = 0x3600u; /* FIFO empty */
    v->fb_width = 320;
    v->fb_height = 224;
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

void vdp_begin_frame(VDP *v) {
    int h40 = (v->regs[12] & 0x81u) != 0;
    int v30 = (v->regs[1] & 0x08u) != 0;
    v->fb_height = v30 ? 240 : 224;
    if (h40) {
        v->fb_width = v->widescreen_enable ? 400 : 320;
    } else {
        v->fb_width = v->widescreen_enable ? 320 : 256;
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

void vdp_render_scanline(VDP *v, int line) {
    if (line < 0 || line >= (int)v->fb_height) return;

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
    int max_per_line = v->no_sprite_limit ? max_sprites : (h40 ? 20 : 16);
    int max_pixels = v->no_sprite_limit ? 2048 : (h40 ? 320 : 256);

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
