#include "z80.h"
#include "genesis.h"

#define ZF_C 0x01u
#define ZF_N 0x02u
#define ZF_P 0x04u
#define ZF_H 0x10u
#define ZF_Z 0x40u
#define ZF_S 0x80u

static u8 s_szp[256];
static int s_z80_tab_ready = 0;

typedef struct Z80Ctx {
    Genesis *g;
    Z80     *z;
    YM2612  *ym;
    PSG     *psg;
    int      read_only_68k; /* 1 for dedicated gunfire shadow Z80 */
} Z80Ctx;

static void z80_init_tables(void) {
    if (s_z80_tab_ready) return;
    for (int i = 0; i < 256; i++) {
        int bits = 0;
        for (int b = 0; b < 8; b++) if (i & (1 << b)) bits++;
        u8 f = 0;
        if (i == 0) f |= ZF_Z;
        if (i & 0x80) f |= ZF_S;
        if ((bits & 1) == 0) f |= ZF_P;
        s_szp[i] = f;
    }
    s_z80_tab_ready = 1;
}

void z80_reset(Z80 *z) {
    z80_init_tables();
    u8 saved_bus = z->bus_req;
    u8 saved_rst = z->reset_line;
    z->pc = 0; z->sp = 0xFFFFu;
    z->a = z->f = 0xFFu;
    z->b = z->c = z->d = z->e = z->h = z->l = 0;
    z->a2 = z->f2 = z->b2 = z->c2 = z->d2 = z->e2 = z->h2 = z->l2 = 0;
    z->ix = z->iy = 0;
    z->i = z->r = 0;
    z->iff1 = z->iff2 = z->im = z->halted = z->irq_line = z->ei_delay = 0;
    z->bank = 0;
    z->cycles = 0;
    z->bus_req = saved_bus;
    z->reset_line = saved_rst;
}

static inline u8 z_rd8_ctx(Z80Ctx *ctx, u16 addr) {
    Z80 *z = ctx->z;
    if (addr < 0x4000u) return z->ram[addr & 0x1FFFu];
    if (addr < 0x6000u) return ym2612_read(ctx->ym, addr & 3);
    if (addr >= 0x8000u) {
        u32 m68k_addr = ((u32)z->bank << 15) | (addr & 0x7FFFu);
        if (ctx->read_only_68k) {
            return (m68k_addr < g_rom_size) ? g_rom_data[m68k_addr] : 0xFFu;
        }
        return bus_read8(ctx->g, m68k_addr);
    }
    return 0xFFu;
}

static inline void z_wr8_ctx(Z80Ctx *ctx, u16 addr, u8 val) {
    Z80 *z = ctx->z;
    if (addr < 0x4000u) { z->ram[addr & 0x1FFFu] = val; return; }
    if (addr < 0x6000u) { ym2612_write(ctx->ym, addr & 3, val); return; }
    if (addr < 0x6100u) {
        z->bank = (u16)((z->bank >> 1) | (((u16)val & 1u) << 8));
        return;
    }
    if (addr >= 0x7F00u && addr < 0x8000u) {
        if ((addr & 0xFFu) == 0x11u) psg_write(ctx->psg, val);
        return;
    }
    if (addr >= 0x8000u && !ctx->read_only_68k) {
        u32 m68k_addr = ((u32)z->bank << 15) | (addr & 0x7FFFu);
        if (m68k_addr >= 0xE00000u) bus_write8(ctx->g, m68k_addr, val);
    }
}

u8 z80_mem_read(Genesis *g, u16 addr) {
    Z80Ctx ctx = { g, &g->z80, &g->ym, &g->psg, 0 };
    return z_rd8_ctx(&ctx, addr);
}

void z80_mem_write(Genesis *g, u16 addr, u8 val) {
    Z80Ctx ctx = { g, &g->z80, &g->ym, &g->psg, 0 };
    z_wr8_ctx(&ctx, addr, val);
}

static inline u8  z_rd8(Z80Ctx *c, u16 a) { return z_rd8_ctx(c, a); }
static inline void z_wr8(Z80Ctx *c, u16 a, u8 v) { z_wr8_ctx(c, a, v); }
static inline u16 z_rd16(Z80Ctx *c, u16 a) { return (u16)z_rd8(c, a) | ((u16)z_rd8(c, (u16)(a + 1)) << 8); }
static inline void z_wr16(Z80Ctx *c, u16 a, u16 v) { z_wr8(c, a, (u8)v); z_wr8(c, (u16)(a + 1), (u8)(v >> 8)); }
static inline u8  z_fetch8(Z80Ctx *c) { return z_rd8(c, c->z->pc++); }
static inline u16 z_fetch16(Z80Ctx *c) { u8 lo = z_fetch8(c); u8 hi = z_fetch8(c); return (u16)(lo | ((u16)hi << 8)); }
static inline void z_push(Z80Ctx *c, u16 v) { c->z->sp -= 2; z_wr16(c, c->z->sp, v); }
static inline u16 z_pop(Z80Ctx *c) { u16 v = z_rd16(c, c->z->sp); c->z->sp += 2; return v; }

static inline u16 get_bc(const Z80 *z) { return (u16)((z->b << 8) | z->c); }
static inline u16 get_de(const Z80 *z) { return (u16)((z->d << 8) | z->e); }
static inline u16 get_hl(const Z80 *z) { return (u16)((z->h << 8) | z->l); }
static inline u16 get_af(const Z80 *z) { return (u16)((z->a << 8) | z->f); }
static inline void set_bc(Z80 *z, u16 v) { z->b = (u8)(v >> 8); z->c = (u8)v; }
static inline void set_de(Z80 *z, u16 v) { z->d = (u8)(v >> 8); z->e = (u8)v; }
static inline void set_hl(Z80 *z, u16 v) { z->h = (u8)(v >> 8); z->l = (u8)v; }
static inline void set_af(Z80 *z, u16 v) { z->a = (u8)(v >> 8); z->f = (u8)v; }

static inline int z_cond(const Z80 *z, int cc) {
    switch (cc & 7) {
        case 0: return !(z->f & ZF_Z);
        case 1: return  (z->f & ZF_Z) != 0;
        case 2: return !(z->f & ZF_C);
        case 3: return  (z->f & ZF_C) != 0;
        case 4: return !(z->f & ZF_P);
        case 5: return  (z->f & ZF_P) != 0;
        case 6: return !(z->f & ZF_S);
        case 7: return  (z->f & ZF_S) != 0;
    }
    return 0;
}

static inline void z_alu_add(Z80 *z, u8 v, int cy) {
    int c = cy ? (z->f & ZF_C) : 0;
    int res = z->a + v + c;
    u8 r = (u8)res;
    u8 f = 0;
    if (r == 0) f |= ZF_Z;
    if (r & 0x80) f |= ZF_S;
    if (res > 0xFF) f |= ZF_C;
    if (((z->a & 0xF) + (v & 0xF) + c) > 0xF) f |= ZF_H;
    if (((~(z->a ^ v)) & (z->a ^ r)) & 0x80) f |= ZF_P;
    z->a = r; z->f = f;
}

static inline void z_alu_sub(Z80 *z, u8 v, int cy, int store) {
    int c = cy ? (z->f & ZF_C) : 0;
    int res = (int)z->a - (int)v - c;
    u8 r = (u8)res;
    u8 f = ZF_N;
    if (r == 0) f |= ZF_Z;
    if (r & 0x80) f |= ZF_S;
    if (res < 0) f |= ZF_C;
    if (((int)(z->a & 0xF) - (int)(v & 0xF) - c) < 0) f |= ZF_H;
    if (((z->a ^ v) & (z->a ^ r)) & 0x80) f |= ZF_P;
    if (store) z->a = r;
    z->f = f;
}

static inline u8 z_inc8(Z80 *z, u8 v) {
    u8 r = (u8)(v + 1);
    u8 f = z->f & ZF_C;
    if (r == 0) f |= ZF_Z;
    if (r & 0x80) f |= ZF_S;
    if ((v & 0x0F) == 0x0F) f |= ZF_H;
    if (v == 0x7F) f |= ZF_P;
    z->f = f; return r;
}

static inline u8 z_dec8(Z80 *z, u8 v) {
    u8 r = (u8)(v - 1);
    u8 f = (z->f & ZF_C) | ZF_N;
    if (r == 0) f |= ZF_Z;
    if (r & 0x80) f |= ZF_S;
    if ((v & 0x0F) == 0x00) f |= ZF_H;
    if (v == 0x80) f |= ZF_P;
    z->f = f; return r;
}

static inline u16 z_add16(Z80 *z, u16 a, u16 b) {
    u32 res = (u32)a + (u32)b;
    u8 f = z->f & (ZF_S | ZF_Z | ZF_P);
    if (((a & 0x0FFF) + (b & 0x0FFF)) > 0x0FFF) f |= ZF_H;
    if (res > 0xFFFF) f |= ZF_C;
    z->f = f; return (u16)res;
}

static inline u8 z_cb_shift(Z80 *z, int op_group, u8 v) {
    u8 r = v, c = 0;
    switch (op_group) {
        case 0: c = v >> 7; r = (u8)((v << 1) | c); break;
        case 1: c = v & 1;  r = (u8)((v >> 1) | (c << 7)); break;
        case 2: c = v >> 7; r = (u8)((v << 1) | (z->f & ZF_C)); break;
        case 3: c = v & 1;  r = (u8)((v >> 1) | ((z->f & ZF_C) << 7)); break;
        case 4: c = v >> 7; r = (u8)(v << 1); break;
        case 5: c = v & 1;  r = (u8)((v >> 1) | (v & 0x80)); break;
        case 6: c = v >> 7; r = (u8)((v << 1) | 1); break;
        case 7: c = v & 1;  r = (u8)(v >> 1); break;
    }
    z->f = s_szp[r] | (c ? ZF_C : 0);
    return r;
}

static u8 z_get_r8(Z80Ctx *ctx, int idx, int dd_mode, u16 idx_addr) {
    Z80 *z = ctx->z;
    switch (idx) {
        case 0: return z->b;
        case 1: return z->c;
        case 2: return z->d;
        case 3: return z->e;
        case 4: return dd_mode == 1 ? (u8)(z->ix >> 8) : (dd_mode == 2 ? (u8)(z->iy >> 8) : z->h);
        case 5: return dd_mode == 1 ? (u8)(z->ix & 0xFF) : (dd_mode == 2 ? (u8)(z->iy & 0xFF) : z->l);
        case 6: return z_rd8(ctx, dd_mode ? idx_addr : get_hl(z));
        case 7: return z->a;
    }
    return 0;
}

static void z_set_r8(Z80Ctx *ctx, int idx, u8 v, int dd_mode, u16 idx_addr) {
    Z80 *z = ctx->z;
    switch (idx) {
        case 0: z->b = v; break;
        case 1: z->c = v; break;
        case 2: z->d = v; break;
        case 3: z->e = v; break;
        case 4: if (dd_mode == 1) z->ix = (u16)((z->ix & 0x00FF) | ((u16)v << 8));
                else if (dd_mode == 2) z->iy = (u16)((z->iy & 0x00FF) | ((u16)v << 8));
                else z->h = v; break;
        case 5: if (dd_mode == 1) z->ix = (u16)((z->ix & 0xFF00) | v);
                else if (dd_mode == 2) z->iy = (u16)((z->iy & 0xFF00) | v);
                else z->l = v; break;
        case 6: z_wr8(ctx, dd_mode ? idx_addr : get_hl(z), v); break;
        case 7: z->a = v; break;
    }
}

static u16 z_get_rp(const Z80 *z, int p, int dd_mode) {
    switch (p) {
        case 0: return get_bc(z);
        case 1: return get_de(z);
        case 2: return dd_mode == 1 ? z->ix : (dd_mode == 2 ? z->iy : get_hl(z));
        case 3: return z->sp;
    }
    return 0;
}

static void z_set_rp(Z80 *z, int p, u16 v, int dd_mode) {
    switch (p) {
        case 0: set_bc(z, v); break;
        case 1: set_de(z, v); break;
        case 2: if (dd_mode == 1) z->ix = v; else if (dd_mode == 2) z->iy = v; else set_hl(z, v); break;
        case 3: z->sp = v; break;
    }
}

static int z80_exec_ed(Z80Ctx *ctx) {
    Z80 *z = ctx->z;
    u8 op = z_fetch8(ctx);
    z->r = (u8)((z->r & 0x80) | ((z->r + 1) & 0x7F));
    switch (op) {
        case 0x42: case 0x52: case 0x62: case 0x72: {
            u16 hl = get_hl(z), rp = z_get_rp(z, (op >> 4) & 3, 0);
            int cy = z->f & ZF_C;
            s32 res = (s32)hl - (s32)rp - cy;
            u16 r = (u16)res;
            u8 f = ZF_N;
            if (r == 0) f |= ZF_Z;
            if (r & 0x8000) f |= ZF_S;
            if (res < 0) f |= ZF_C;
            if (((s32)(hl & 0xFFF) - (s32)(rp & 0xFFF) - cy) < 0) f |= ZF_H;
            if (((hl ^ rp) & (hl ^ r)) & 0x8000) f |= ZF_P;
            set_hl(z, r); z->f = f; return 15;
        }
        case 0x4A: case 0x5A: case 0x6A: case 0x7A: {
            u16 hl = get_hl(z), rp = z_get_rp(z, (op >> 4) & 3, 0);
            int cy = z->f & ZF_C;
            u32 res = (u32)hl + (u32)rp + (u32)cy;
            u16 r = (u16)res;
            u8 f = 0;
            if (r == 0) f |= ZF_Z;
            if (r & 0x8000) f |= ZF_S;
            if (res > 0xFFFF) f |= ZF_C;
            if (((hl & 0xFFF) + (rp & 0xFFF) + (u32)cy) > 0xFFF) f |= ZF_H;
            if (((~(hl ^ rp)) & (hl ^ r)) & 0x8000) f |= ZF_P;
            set_hl(z, r); z->f = f; return 15;
        }
        case 0x43: case 0x53: case 0x63: case 0x73: { u16 a = z_fetch16(ctx); z_wr16(ctx, a, z_get_rp(z, (op >> 4) & 3, 0)); return 20; }
        case 0x4B: case 0x5B: case 0x6B: case 0x7B: { u16 a = z_fetch16(ctx); z_set_rp(z, (op >> 4) & 3, z_rd16(ctx, a), 0); return 20; }
        case 0x44: case 0x4C: case 0x54: case 0x5C: case 0x64: case 0x6C: case 0x74: case 0x7C: { u8 old = z->a; z->a = 0; z_alu_sub(z, old, 0, 1); return 8; }
        case 0x45: case 0x55: case 0x65: case 0x75:
        case 0x4D: case 0x5D: case 0x6D: case 0x7D:
            z->iff1 = z->iff2; z->pc = z_pop(ctx); return 14;
        case 0x46: case 0x4E: case 0x66: case 0x6E: z->im = 0; return 8;
        case 0x56: case 0x76: z->im = 1; return 8;
        case 0x5E: case 0x7E: z->im = 2; return 8;
        case 0x47: z->i = z->a; return 9;
        case 0x4F: z->r = z->a; return 9;
        case 0x57: z->a = z->i; z->f = (u8)((z->f & ZF_C) | (z->a ? 0 : ZF_Z) | (z->a & ZF_S) | (z->iff2 ? ZF_P : 0)); return 9;
        case 0x5F: z->a = z->r; z->f = (u8)((z->f & ZF_C) | (z->a ? 0 : ZF_Z) | (z->a & ZF_S) | (z->iff2 ? ZF_P : 0)); return 9;
        case 0x67: {
            u16 hl = get_hl(z); u8 m = z_rd8(ctx, hl);
            z_wr8(ctx, hl, (u8)((m >> 4) | (z->a << 4)));
            z->a = (u8)((z->a & 0xF0) | (m & 0x0F));
            z->f = (u8)((z->f & ZF_C) | s_szp[z->a]); return 18;
        }
        case 0x6F: {
            u16 hl = get_hl(z); u8 m = z_rd8(ctx, hl);
            z_wr8(ctx, hl, (u8)((m << 4) | (z->a & 0x0F)));
            z->a = (u8)((z->a & 0xF0) | (m >> 4));
            z->f = (u8)((z->f & ZF_C) | s_szp[z->a]); return 18;
        }
        case 0xA0: case 0xA8: case 0xB0: case 0xB8: {
            int dec = (op & 8) ? -1 : 1;
            u16 hl = get_hl(z), de = get_de(z), bc = get_bc(z);
            z_wr8(ctx, de, z_rd8(ctx, hl));
            hl = (u16)(hl + dec); de = (u16)(de + dec); bc--;
            set_hl(z, hl); set_de(z, de); set_bc(z, bc);
            z->f = (u8)((z->f & (ZF_S | ZF_Z | ZF_C)) | (bc ? ZF_P : 0));
            if ((op & 0x10) && bc != 0) { z->pc -= 2; return 21; }
            return 16;
        }
        case 0xA1: case 0xA9: case 0xB1: case 0xB9: {
            int dec = (op & 8) ? -1 : 1;
            u16 hl = get_hl(z), bc = get_bc(z);
            u8 v = z_rd8(ctx, hl), r = (u8)(z->a - v);
            hl = (u16)(hl + dec); bc--;
            set_hl(z, hl); set_bc(z, bc);
            u8 f = (u8)((z->f & ZF_C) | ZF_N);
            if (r == 0) f |= ZF_Z;
            if (r & 0x80) f |= ZF_S;
            if ((z->a & 0xF) < (v & 0xF)) f |= ZF_H;
            if (bc) f |= ZF_P;
            z->f = f;
            if ((op & 0x10) && bc != 0 && r != 0) { z->pc -= 2; return 21; }
            return 16;
        }
        default: return 8;
    }
}

static int z80_step(Z80Ctx *ctx) {
    Z80 *z = ctx->z;
    if (z->irq_line && z->iff1 && !z->ei_delay) {
        z->halted = 0; z->iff1 = 0; z->iff2 = 0;
        z_push(ctx, z->pc);
        if (z->im == 2) { z->pc = z_rd16(ctx, (u16)(((u16)z->i << 8) | 0xFFu)); return 19; }
        z->pc = 0x0038u; return 13;
    }
    z->ei_delay = 0;
    if (z->halted) return 4;

    int dd_mode = 0;
    u8 op = z_fetch8(ctx);
    z->r = (u8)((z->r & 0x80) | ((z->r + 1) & 0x7F));
    int extra_cyc = 0;

    while (op == 0xDD || op == 0xFD) {
        dd_mode = (op == 0xDD) ? 1 : 2;
        op = z_fetch8(ctx);
        z->r = (u8)((z->r & 0x80) | ((z->r + 1) & 0x7F));
        extra_cyc += 4;
    }

    if (op == 0xED) return extra_cyc + z80_exec_ed(ctx);

    if (op == 0xCB) {
        u16 idx_addr = 0;
        if (dd_mode) { s8 disp = (s8)z_fetch8(ctx); idx_addr = (u16)((dd_mode == 1 ? z->ix : z->iy) + disp); }
        u8 cb = z_fetch8(ctx);
        int x = cb >> 6, y = (cb >> 3) & 7, r = cb & 7;
        u8 v = dd_mode ? z_rd8(ctx, idx_addr) : z_get_r8(ctx, r, 0, 0);
        if (x == 0) {
            u8 res = z_cb_shift(z, y, v);
            if (dd_mode) { z_wr8(ctx, idx_addr, res); if (r != 6) z_set_r8(ctx, r, res, 0, 0); return extra_cyc + 23; }
            z_set_r8(ctx, r, res, 0, 0); return (r == 6) ? 15 : 8;
        } else if (x == 1) {
            u8 m = (u8)(1u << y);
            u8 f = (u8)((z->f & ZF_C) | ZF_H);
            if (!(v & m)) f |= (ZF_Z | ZF_P); else if (y == 7) f |= ZF_S;
            z->f = f; return dd_mode ? (extra_cyc + 20) : ((r == 6) ? 12 : 8);
        } else if (x == 2) {
            u8 res = (u8)(v & ~(1u << y));
            if (dd_mode) { z_wr8(ctx, idx_addr, res); if (r != 6) z_set_r8(ctx, r, res, 0, 0); return extra_cyc + 23; }
            z_set_r8(ctx, r, res, 0, 0); return (r == 6) ? 15 : 8;
        } else {
            u8 res = (u8)(v | (1u << y));
            if (dd_mode) { z_wr8(ctx, idx_addr, res); if (r != 6) z_set_r8(ctx, r, res, 0, 0); return extra_cyc + 23; }
            z_set_r8(ctx, r, res, 0, 0); return (r == 6) ? 15 : 8;
        }
    }

    int x = op >> 6, y = (op >> 3) & 7, q = op & 7, p = (y >> 1) & 3;
    u16 idx_addr = 0;

    if (x == 1) {
        if (op == 0x76) { z->halted = 1; return 4; }
        int uses_m = (y == 6 || q == 6);
        if (dd_mode && uses_m) {
            s8 disp = (s8)z_fetch8(ctx);
            idx_addr = (u16)((dd_mode == 1 ? z->ix : z->iy) + disp);
            u8 v = (q == 6) ? z_rd8(ctx, idx_addr) : z_get_r8(ctx, q, 0, 0);
            if (y == 6) z_wr8(ctx, idx_addr, v); else z_set_r8(ctx, y, v, 0, 0);
            return extra_cyc + 15;
        }
        u8 v = z_get_r8(ctx, q, dd_mode, idx_addr);
        z_set_r8(ctx, y, v, dd_mode, idx_addr);
        return extra_cyc + (uses_m ? 7 : 4);
    }

    if (x == 2) {
        if (dd_mode && q == 6) { s8 disp = (s8)z_fetch8(ctx); idx_addr = (u16)((dd_mode == 1 ? z->ix : z->iy) + disp); }
        u8 v = z_get_r8(ctx, q, dd_mode, idx_addr);
        switch (y) {
            case 0: z_alu_add(z, v, 0); break;
            case 1: z_alu_add(z, v, 1); break;
            case 2: z_alu_sub(z, v, 0, 1); break;
            case 3: z_alu_sub(z, v, 1, 1); break;
            case 4: z->a &= v; z->f = (u8)(s_szp[z->a] | ZF_H); break;
            case 5: z->a ^= v; z->f = s_szp[z->a]; break;
            case 6: z->a |= v; z->f = s_szp[z->a]; break;
            case 7: z_alu_sub(z, v, 0, 0); break;
        }
        return extra_cyc + ((q == 6) ? (dd_mode ? 15 : 7) : 4);
    }

    if (x == 0) {
        switch (q) {
            case 0:
                if (y == 0) return 4;
                if (y == 1) { u8 t = z->a; z->a = z->a2; z->a2 = t; t = z->f; z->f = z->f2; z->f2 = t; return 4; }
                if (y == 2) { s8 d = (s8)z_fetch8(ctx); if (--z->b != 0) { z->pc = (u16)(z->pc + d); return 13; } return 8; }
                if (y == 3) { s8 d = (s8)z_fetch8(ctx); z->pc = (u16)(z->pc + d); return 12; }
                { s8 d = (s8)z_fetch8(ctx); if (z_cond(z, y - 4)) { z->pc = (u16)(z->pc + d); return 12; } return 7; }
            case 1:
                if (!(y & 1)) { z_set_rp(z, p, z_fetch16(ctx), dd_mode); return extra_cyc + 10; }
                { u16 hl = z_get_rp(z, 2, dd_mode); z_set_rp(z, 2, z_add16(z, hl, z_get_rp(z, p, dd_mode)), dd_mode); return extra_cyc + 11; }
            case 2:
                switch (y) {
                    case 0: z_wr8(ctx, get_bc(z), z->a); return 7;
                    case 1: z->a = z_rd8(ctx, get_bc(z)); return 7;
                    case 2: z_wr8(ctx, get_de(z), z->a); return 7;
                    case 3: z->a = z_rd8(ctx, get_de(z)); return 7;
                    case 4: { u16 a = z_fetch16(ctx); z_wr16(ctx, a, z_get_rp(z, 2, dd_mode)); return extra_cyc + 16; }
                    case 5: { u16 a = z_fetch16(ctx); z_set_rp(z, 2, z_rd16(ctx, a), dd_mode); return extra_cyc + 16; }
                    case 6: { u16 a = z_fetch16(ctx); z_wr8(ctx, a, z->a); return 13; }
                    case 7: { u16 a = z_fetch16(ctx); z->a = z_rd8(ctx, a); return 13; }
                }
                break;
            case 3:
                if (!(y & 1)) z_set_rp(z, p, (u16)(z_get_rp(z, p, dd_mode) + 1), dd_mode);
                else          z_set_rp(z, p, (u16)(z_get_rp(z, p, dd_mode) - 1), dd_mode);
                return extra_cyc + 6;
            case 4:
                if (dd_mode && y == 6) { s8 d = (s8)z_fetch8(ctx); idx_addr = (u16)((dd_mode==1?z->ix:z->iy)+d); }
                z_set_r8(ctx, y, z_inc8(z, z_get_r8(ctx, y, dd_mode, idx_addr)), dd_mode, idx_addr);
                return extra_cyc + (y == 6 ? (dd_mode ? 19 : 11) : 4);
            case 5:
                if (dd_mode && y == 6) { s8 d = (s8)z_fetch8(ctx); idx_addr = (u16)((dd_mode==1?z->ix:z->iy)+d); }
                z_set_r8(ctx, y, z_dec8(z, z_get_r8(ctx, y, dd_mode, idx_addr)), dd_mode, idx_addr);
                return extra_cyc + (y == 6 ? (dd_mode ? 19 : 11) : 4);
            case 6:
                if (dd_mode && y == 6) { s8 d = (s8)z_fetch8(ctx); idx_addr = (u16)((dd_mode==1?z->ix:z->iy)+d); }
                z_set_r8(ctx, y, z_fetch8(ctx), dd_mode, idx_addr);
                return extra_cyc + (y == 6 ? (dd_mode ? 15 : 10) : 7);
            case 7:
                switch (y) {
                    case 0: { u8 c = z->a >> 7; z->a = (u8)((z->a << 1) | c); z->f = (u8)((z->f & (ZF_S|ZF_Z|ZF_P)) | c); return 4; }
                    case 1: { u8 c = z->a & 1; z->a = (u8)((z->a >> 1) | (c << 7)); z->f = (u8)((z->f & (ZF_S|ZF_Z|ZF_P)) | c); return 4; }
                    case 2: { u8 c = z->a >> 7; z->a = (u8)((z->a << 1) | (z->f & ZF_C)); z->f = (u8)((z->f & (ZF_S|ZF_Z|ZF_P)) | c); return 4; }
                    case 3: { u8 c = z->a & 1; z->a = (u8)((z->a >> 1) | ((z->f & ZF_C) << 7)); z->f = (u8)((z->f & (ZF_S|ZF_Z|ZF_P)) | c); return 4; }
                    case 4: {
                        int a = z->a, corr = 0; u8 nf = z->f & ZF_N;
                        if ((z->f & ZF_H) || (a & 0xF) > 9) corr |= 0x06;
                        if ((z->f & ZF_C) || a > 0x99) { corr |= 0x60; nf |= ZF_C; }
                        if (z->f & ZF_N) { if ((z->f & ZF_H) && (a & 0xF) < 6) nf |= ZF_H; a -= corr; }
                        else { if ((a & 0xF) > 9) nf |= ZF_H; a += corr; }
                        z->a = (u8)a; z->f = (u8)(nf | s_szp[z->a]); return 4;
                    }
                    case 5: z->a = (u8)(~z->a); z->f |= (ZF_H | ZF_N); return 4;
                    case 6: z->f = (u8)((z->f & (ZF_S|ZF_Z|ZF_P)) | ZF_C); return 4;
                    case 7: z->f = (u8)((z->f & (ZF_S|ZF_Z|ZF_P)) | ((z->f & ZF_C) ? ZF_H : ZF_C)); return 4;
                }
                break;
        }
    }

    switch (q) {
        case 0: if (z_cond(z, y)) { z->pc = z_pop(ctx); return 11; } return 5;
        case 1:
            if (!(y & 1)) {
                u16 v = z_pop(ctx);
                if (p == 3) set_af(z, v); else z_set_rp(z, p, v, dd_mode);
                return extra_cyc + 10;
            }
            switch (p) {
                case 0: z->pc = z_pop(ctx); return 10;
                case 1: {
                    u8 t;
                    t=z->b; z->b=z->b2; z->b2=t; t=z->c; z->c=z->c2; z->c2=t;
                    t=z->d; z->d=z->d2; z->d2=t; t=z->e; z->e=z->e2; z->e2=t;
                    t=z->h; z->h=z->h2; z->h2=t; t=z->l; z->l=z->l2; z->l2=t;
                    return 4;
                }
                case 2: z->pc = z_get_rp(z, 2, dd_mode); return extra_cyc + 4;
                case 3: z->sp = z_get_rp(z, 2, dd_mode); return extra_cyc + 6;
            }
            break;
        case 2: { u16 a = z_fetch16(ctx); if (z_cond(z, y)) z->pc = a; return 10; }
        case 3:
            switch (y) {
                case 0: z->pc = z_fetch16(ctx); return 10;
                case 2: (void)z_fetch8(ctx); return 11;
                case 3: (void)z_fetch8(ctx); z->a = 0xFF; return 11;
                case 4: { u16 a = z_rd16(ctx, z->sp); z_wr16(ctx, z->sp, z_get_rp(z, 2, dd_mode)); z_set_rp(z, 2, a, dd_mode); return extra_cyc + 19; }
                case 5: { u16 de = get_de(z); set_de(z, get_hl(z)); set_hl(z, de); return 4; }
                case 6: z->iff1 = z->iff2 = 0; return 4;
                case 7: z->iff1 = z->iff2 = 1; z->ei_delay = 1; return 4;
            }
            break;
        case 4: { u16 a = z_fetch16(ctx); if (z_cond(z, y)) { z_push(ctx, z->pc); z->pc = a; return 17; } return 10; }
        case 5:
            if (!(y & 1)) { u16 v = (p == 3) ? get_af(z) : z_get_rp(z, p, dd_mode); z_push(ctx, v); return extra_cyc + 11; }
            if (p == 0) { u16 a = z_fetch16(ctx); z_push(ctx, z->pc); z->pc = a; return 17; }
            break;
        case 6: {
            u8 v = z_fetch8(ctx);
            switch (y) {
                case 0: z_alu_add(z, v, 0); break;
                case 1: z_alu_add(z, v, 1); break;
                case 2: z_alu_sub(z, v, 0, 1); break;
                case 3: z_alu_sub(z, v, 1, 1); break;
                case 4: z->a &= v; z->f = (u8)(s_szp[z->a] | ZF_H); break;
                case 5: z->a ^= v; z->f = s_szp[z->a]; break;
                case 6: z->a |= v; z->f = s_szp[z->a]; break;
                case 7: z_alu_sub(z, v, 0, 0); break;
            }
            return 7;
        }
        case 7: z_push(ctx, z->pc); z->pc = (u16)(y * 8); return 11;
    }
    return 4;
}

void z80_run_ex(Genesis *g, Z80 *z, YM2612 *ym, PSG *psg, int target_cycles) {
    if (z->reset_line || z->bus_req) {
        z->cycles = 0;
        return;
    }
    Z80Ctx ctx = { g, z, ym, psg, (z != &g->z80) ? 1 : 0 };
    z->cycles += target_cycles;
    while (z->cycles > 0) {
        z->cycles -= z80_step(&ctx);
    }
}

void z80_run(Genesis *g, int target_cycles) {
    z80_run_ex(g, &g->z80, &g->ym, &g->psg, target_cycles);
}
