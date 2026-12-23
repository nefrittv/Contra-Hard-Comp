#include "../genesis.h"
#include "../m68k_ops.h"

#ifdef _MSC_VER
#pragma warning(disable: 4100 4189 4244 4146)
#endif

void recomp_00AD78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD78 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AD7A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AD7E */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 4u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00AD80 */
        c->a[2] = 0xFFFFA250u;
    }
    { /* 0x00AD84 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x00AD86 */
        u32 _v = c->a[2];
        c->a[3] = (u32)(_v);
    }
    { /* 0x00AD88 */
        u32 _a = c->a[3];
        u32 _v = bus_read32(g, _a);
        c->a[3] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00AD8A */
        u32 _a = c->a[3];
        u32 _v = bus_read32(g, _a);
        c->a[3] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00AD8C */
        u32 _a = c->a[3];
        u32 _v = bus_read32(g, _a);
        c->a[3] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00AD8E */
        u32 _a = c->a[3];
        u32 _v = bus_read32(g, _a);
        c->a[3] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00AD90 */
        u32 _v = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x00AD92 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00AD96 */
        c->pc = 0x00AB8Eu;
    }
    c->cycles -= 176; c->total_cycles += 176ull;
}

void recomp_00AD9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD9A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AD9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD9C */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00AD9E */
        u8 _v = bus_read8(g, 0xFFFFA09Fu);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00ADA2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00ADA4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000ADA6u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00ADA8 */
        c->pc = m68k_calc_index(c, 0x0000ADAAu, 0x0002u);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00ADC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ADC2 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00ADC6 */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00ADC8 */
        if (m68k_cond(c, 13)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ADCCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00ADCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ADCC */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00ADCE */
        u16 _s = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00ADD2 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00ADD6 */
        if (m68k_cond(c, 4)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ADDAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00ADDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ADDA */
        c->pc = 0x00AE98u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00ADDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ADDE */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00ADE2 */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00ADE4 */
        if (m68k_cond(c, 13)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ADE8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00ADE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ADE8 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00ADEC */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00ADEE */
        if (m68k_cond(c, 13)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ADF2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00ADF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ADF2 */
        c->pc = 0x00AE98u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00ADF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ADF6 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00ADF8 */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00ADFC */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00AE00 */
        if (m68k_cond(c, 4)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE04u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE04 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE08 */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AE0A */
        if (m68k_cond(c, 13)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE0Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE0E */
        c->pc = 0x00AE98u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00AE12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE12 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE16 */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AE18 */
        if (m68k_cond(c, 14)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE1Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE1C */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE20 */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AE22 */
        if (m68k_cond(c, 13)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE26u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE26 */
        c->pc = 0x00AE98u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00AE2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE2A */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE2E */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AE30 */
        if (m68k_cond(c, 14)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE34u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE34 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE36 */
        u16 _s = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00AE3A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00AE3E */
        if (m68k_cond(c, 4)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE42u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE42 */
        c->pc = 0x00AE98u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00AE46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE46 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE4A */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AE4C */
        if (m68k_cond(c, 14)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE50u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE50 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE54 */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AE56 */
        if (m68k_cond(c, 14)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE5Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE5A */
        c->pc = 0x00AE98u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00AE5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE5C */
        c->sr |= 0x1Cu;
    }
    { /* 0x00AE60 */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00AE64 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00AE68 */
        if (m68k_cond(c, 4)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE6Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE5E */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE60 */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00AE64 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00AE68 */
        if (m68k_cond(c, 4)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE6Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE6C */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE70 */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AE72 */
        if (m68k_cond(c, 14)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE76u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE74 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00AE78 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00AE7Cu;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00AE76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE76 */
        c->pc = 0x00AE98u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00AE7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE7A */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE7E */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AE80 */
        if (m68k_cond(c, 13)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE84u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AE84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE84 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AE88 */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AE8A */
        if (m68k_cond(c, 14)) { c->pc = 0x00AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AE8Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AE8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE8C */
        c->pc = 0x00AE98u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00AE8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE8E */
        c->a[4] += 4u;
    }
    { /* 0x00AE90 */
        c->pc = 0x00AE98u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00AE92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE92 */
        c->sr = (u16)((c->sr & 0xFFE0u) | (c->sr & 0x0Eu));
    }
    { /* 0x00AE96 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00AE98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE98 */
        c->sr |= 0x11u;
    }
    { /* 0x00AE9C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00AE9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AE9E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00AEA0 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x00AEA2 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00AEA4 */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00AEA6 */
        u8 _v = bus_read8(g, 0xFFFFA09Fu);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x00AEAA */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x00AEAC */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000AEAEu, 0x3006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00AEB0 */
        c->pc = m68k_calc_index(c, 0x0000AEB2u, 0x3002u);
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_00AEB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AEB4 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(48));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x16u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00AEBAu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00AECA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AECA */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AECE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x160u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AED2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AED4 */
        if (m68k_cond(c, 14)) { c->pc = 0x00AEE2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AED6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AED6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AED6 */
        u16 _s = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00AEDA */
        u16 _dst = m68k_get_d16(c, 5);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AEDE */
        if (m68k_cond(c, 5)) { c->pc = 0x00AF9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AEE2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AEE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AEE2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AEE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AEE4 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AEE8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x160u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AEEC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AEEE */
        if (m68k_cond(c, 14)) { c->pc = 0x00AEFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AEF0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AEF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AEF0 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AEF4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x100u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AEF8 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AEFA */
        if (m68k_cond(c, 15)) { c->pc = 0x00AF9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AEFEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AEFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AEFE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AF00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF00 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AF04 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x100u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AF08 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AF0A */
        if (m68k_cond(c, 14)) { c->pc = 0x00AF18u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF0Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AF0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF0C */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x00AF10 */
        u16 _dst = m68k_get_d16(c, 4);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AF14 */
        if (m68k_cond(c, 5)) { c->pc = 0x00AF9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF18u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AF18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF18 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AF1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF1A */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AF1E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AF22 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AF24 */
        if (m68k_cond(c, 13)) { c->pc = 0x00AF32u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF26u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AF26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF26 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AF2A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x100u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AF2E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AF30 */
        if (m68k_cond(c, 15)) { c->pc = 0x00AF9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF32u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AF32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF32 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AF34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF34 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AF38 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AF3C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AF3E */
        if (m68k_cond(c, 13)) { c->pc = 0x00AF4Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AF40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF40 */
        u16 _s = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00AF44 */
        u16 _dst = m68k_get_d16(c, 5);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AF48 */
        if (m68k_cond(c, 5)) { c->pc = 0x00AF9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF4Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AF4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF4C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AF4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF4E */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AF52 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AF56 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AF58 */
        if (m68k_cond(c, 13)) { c->pc = 0x00AF68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF5Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AF5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF5A */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AF5E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AF62 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AF64 */
        if (m68k_cond(c, 12)) { c->pc = 0x00AF9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF68u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AF68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF68 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AF6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF6A */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AF6E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AF72 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AF74 */
        if (m68k_cond(c, 13)) { c->pc = 0x00AF82u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF76u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AF76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF76 */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x00AF7A */
        u16 _dst = m68k_get_d16(c, 4);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00AF7E */
        if (m68k_cond(c, 5)) { c->pc = 0x00AF9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF82u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AF82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF82 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AF84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF84 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AF88 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x160u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AF8C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AF8E */
        if (m68k_cond(c, 14)) { c->pc = 0x00AF9Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF90u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AF90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF90 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AF94 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AF98 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AF9A */
        if (m68k_cond(c, 12)) { c->pc = 0x00AF9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AF9Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AF9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF9C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AF9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AF9E */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00AFA0 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00AFA2 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x00AFA4 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00AFA6 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00AFA8 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00AFAA */
        if (m68k_cond(c, 7)) { c->pc = 0x00AFBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AFACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AFAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AFAC */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 3, m68k_sub16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x00AFB0 */
        u16 _s = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x00AFB4 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x00AFB8 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x00AFBCu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00AFBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AFBC */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AFBE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00AFC2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00AFC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AFC4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AFC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AFC4 */
        u16 _v = m68k_get_d16(c, 6);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00AFC6 */
        c->pc = 0x00B030u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00AFC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AFC8 */
        if (c->d[6] & 0x00008000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00AFCC */
        if (m68k_cond(c, 6)) { c->pc = 0x00AFE2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AFCEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AFCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AFCE */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AFD0 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00AFD2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000AFD4u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AFD6 */
        c->pc = m68k_calc_index(c, 0x0000AFD8u, 0x0002u);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00AFDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AFDA */
        c->a[2] -= 1u;
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00AFDEu;
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00AFE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AFE2 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AFE4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFF80u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AFE8 */
        u16 _v = m68k_get_d16(c, 0);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00AFEA */
        u32 _v = 0xFFFFD700u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00AFF0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AFF4u);
        c->pc = 0x0058ACu;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00AFF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AFF4 */
        if (m68k_cond(c, 6)) { c->pc = 0x00B048u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AFF8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AFF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AFF8 */
        c->pc = 0x00B030u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00AFFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AFFC */
        c->a[6] = 0xFFFFB800u;
    }
    c->pc = 0x00B000u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00B000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B000 */
        u32 _v = 0xFFFFB000u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00B006 */
        c->pc = 0x00B02Au;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00B008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B008 */
        c->a[6] = 0xFFFFC800u;
    }
    { /* 0x00B00C */
        u32 _v = 0xFFFFB800u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00B012 */
        c->pc = 0x00B02Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00B014(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B014 */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x00B018 */
        u32 _v = 0xFFFFC800u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00B01E */
        c->pc = 0x00B02Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00B020(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B020 */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x00B024 */
        u32 _v = 0xFFFFB000u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    c->pc = 0x00B02Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00B02A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B02A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B02Eu);
        c->pc = 0x005884u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00B02E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B02E */
        if (m68k_cond(c, 6)) { c->pc = 0x00B048u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B030u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B030(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B030 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00B032 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B036u);
        c->pc = 0x005812u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00B036(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B036 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00B038 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00B03C */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00B040 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00B044 */
        c->pc = 0x00AB8Eu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00B048(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B048 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B04C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B04C */
        u32 _a = 0xFFFFA004u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00B052 */
        if (m68k_cond(c, 14)) { c->pc = 0x00B0DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B056u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00B056(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B056 */
        if (m68k_cond(c, 7)) { c->pc = 0x00B0B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B05Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00B05A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B05A */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x00B060 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B066u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00B066(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B066 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA40Cu, (u16)(_v));
    }
    { /* 0x00B06C */
        u32 _a = 0xFFFFFA66u;
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst & 0xFFF7u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B072 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00B07A */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Eu, (u16)(_v));
    }
    { /* 0x00B080 */
        u16 _v = 0x9011u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00B088 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B08Cu);
        c->pc = 0x007FBEu;
    }
    c->cycles -= 118; c->total_cycles += 118ull;
}

void recomp_00B08C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B08C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B090u);
        c->pc = 0x00B154u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00B090(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B090 */
        u8 _v = bus_read8(g, 0xFFFFFA5Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00B094 */
        if (m68k_cond(c, 6)) { c->pc = 0x00B0A2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B096u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B096(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B096 */
        u16 _v = 0x00F3u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B09A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B0A0u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00B0A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0A0 */
        c->pc = 0x00B0ACu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00B0A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0A2 */
        u16 _v = 0x00F2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B0A6 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B0ACu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00B0AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0AC */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B0B0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00B0B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0B2 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00B0B6 */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00B0BA */
        if (c->d[0] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
    { /* 0x00B0BE */
        if (m68k_cond(c, 6)) { c->pc = 0x00B0CAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B0C0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B0C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0C0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B0C4u);
        c->pc = 0x00B1BCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00B0C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0C4 */
        u16 _v = bus_read16(g, 0xFFFFA006u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00B0C8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00B0D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B0CAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B0CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0CA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA079u, (u8)(_v));
    }
    { /* 0x00B0D0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B0D4u);
        c->pc = 0x005E38u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00B0D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0D4 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00B0D8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B0D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B0DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0DA */
        u16 _v = bus_read16(g, 0xFFFFA40Cu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFFA66u, (u16)(_v));
    }
    { /* 0x00B0E0 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00B0E8 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA002u, (u16)(_v));
    }
    { /* 0x00B0EE */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B0F2 */
        u32 _a = 0xFFFFA006u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B0F6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_00B0F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0F8 */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00B0FC */
        if (m68k_cond(c, 6)) { c->pc = 0x00B13Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B0FEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B0FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B0FE */
        u16 _v = 0x00F1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B102 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B108u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00B108(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B108 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA40Cu, (u16)(_v));
    }
    { /* 0x00B10E */
        u32 _a = 0xFFFFFA66u;
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst & 0xFFF7u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B114 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00B11C */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Eu, (u16)(_v));
    }
    { /* 0x00B122 */
        u16 _v = 0x9011u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00B12A */
        u32 _a = 0xFFFFA09Cu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00B12E */
        u32 _a = 0xFFFFE000u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00B132 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B136u);
        c->pc = 0x00B154u;
    }
    c->cycles -= 158; c->total_cycles += 158ull;
}

void recomp_00B136(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B136 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B13A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00B13C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B13C */
        u16 _v = bus_read16(g, 0xFFFFA400u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B140 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00B144 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00B146 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000B148u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B14A */
        c->pc = m68k_calc_index(c, 0x0000B14Cu, 0x0002u);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00B14E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B14E */
        u32 _a = c->a[0];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x3120336u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00B154u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00B154(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B154 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B15Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00B15A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B15A */
        u32 _tgt = 0x000006D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B160u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00B160(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B160 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B166u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00B166(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B166 */
        u16 _v = 0x8700u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00B16E */
        u32 _v = 0x04040405u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00B174 */
        u32 _tgt = 0x00005BBCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B17Au);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00B17A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B17A */
        c->a[0] = 0xFFFFF6E4u;
    }
    { /* 0x00B17E */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00B180 */
        u32 _v = 0x00200040u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    { /* 0x00B186 */
        u32 _v = 0x00600080u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    { /* 0x00B18C */
        u16 _v = 0x00A0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00B190 */
        c->a[4] = 0x00000000u;
    }
    { /* 0x00B194 */
        c->a[5] = 0x0000B5E2u;
    }
    { /* 0x00B19A */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00B1A0 */
        u32 _tgt = 0x000065ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B1A6u);
        c->pc = _tgt;
    }
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_00B1A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B1A6 */
        u32 _a = 0xFFFFA408u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B1AA */
        u32 _a = 0xFFFFA404u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B1AE */
        u32 _a = 0xFFFFA402u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B1B2 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B1B6 */
        u32 _a = 0xFFFFA006u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B1BA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_00B1BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B1BC */
        u16 _v = bus_read16(g, 0xFFFFA400u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B1C0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00B1C4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00B1C6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000B1C8u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B1CA */
        c->pc = m68k_calc_index(c, 0x0000B1CCu, 0x0002u);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00B1CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B1CE */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        c->a[2] += 1u;
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00B1D2 */
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    c->pc = 0x00B1D4u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_00B1D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B1D8 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        c->a[0] += 1u;
        u8 _r = (u8)(_dst & 0x72u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00B1DC */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(3536));
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst & 0x4EB90000u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00B1E4u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00B1DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B1DE */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B1E4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00B1E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B1E4 */
        c->pc = 0x00B262u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00B1E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B1E8 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B1EEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00B1EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B1EE */
        u32 _v = 0x000005FFu;
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x00B1F4 */
        c->a[5] = 0x00C00000u;
    }
    { /* 0x00B1FA */
        u32 _v = 0x41400003u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[5] + (u32)(s32)(4)), (u32)(_v));
    }
    c->pc = 0x00B202u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00B202(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B202 */
        u16 _v = 0x6010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00B206 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00B202u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00B20Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00B20Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00B20A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B20A */
        c->d[2] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    { /* 0x00B20C */
        u32 _v = 0x40C00003u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[5] + (u32)(s32)(4)), (u32)(_v));
    }
    c->pc = 0x00B214u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00B214(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B214 */
        u16 _v = 0x6004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00B218 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00B214u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00B21Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00B21Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00B21C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B21C */
        c->d[2] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    { /* 0x00B21E */
        u32 _v = 0x41400003u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[5] + (u32)(s32)(4)), (u32)(_v));
    }
    c->pc = 0x00B226u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00B226(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B226 */
        u16 _v = 0x6005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00B22A */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00B226u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00B22Eu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00B22Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00B22E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B22E */
        u32 _v = 0x40800003u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[5] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x00B236 */
        u16 _v = 0x6006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x00B23A */
        u32 _v = 0x41000003u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[5] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x00B242 */
        u16 _v = 0x6007u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x00B246 */
        c->a[1] = 0xFFFFB000u;
    }
    { /* 0x00B24A */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x00B24E */
        u16 _v = 0x0088u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00B254 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00B25A */
        u32 _v = 0x000815F6u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    c->pc = 0x00B262u;
    c->cycles -= 148; c->total_cycles += 148ull;
}

void recomp_00B262(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B262 */
        c->d[0] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x00B264 */
        c->a[0] = 0x0000B486u;
    }
    { /* 0x00B26A */
        u32 _tgt = 0x00006376u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B270u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00B270(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B270 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Eu, (u16)(_v));
    }
    { /* 0x00B276 */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B27Cu);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00B27C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B27C */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B280 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00B282(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B282 */
        c->a[1] = 0xFFFFB000u;
    }
    { /* 0x00B286 */
        u8 _v = bus_read8(g, 0xFFFFA001u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00B28A */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 1u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00B28C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00B290 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00B292 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00B294 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(38));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00B298 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0000B29Au, 0x0042u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00B29E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 6u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B2A2 */
        c->a[0] = 0x00C00000u;
    }
    { /* 0x00B2A8 */
        u32 _v = 0x78000002u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x00B2B0 */
        u16 _v = bus_read16(g, 0xFFFFA404u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B2B4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00B2B8 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00B2BA */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00B2BE */
        u32 _a = 0xFFFFA404u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 6u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B2C2 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x100u, _dst);
    }
    c->cycles -= 214; c->total_cycles += 214ull;
    { /* 0x00B2C6 */
        if (m68k_cond(c, 5)) { c->pc = 0x00B2DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B2CAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00B29C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B29C */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x69u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00B2A0 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->pc = 0x00B2A4u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00B2CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B2CA */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA406u, (u16)(_v));
    }
    { /* 0x00B2D0 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA40Au, (u16)(_v));
    }
    c->pc = 0x00B2D6u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00B2D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B2D6 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00B2DAu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B2DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B2DA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B2EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B2EC */
        u16 _v = bus_read16(g, 0xFFFFA406u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B2F0 */
        u32 _a = 0xFFFFA406u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00B2F4 */
        if (m68k_cond(c, 7)) { c->pc = 0x00B2D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B2F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B2F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B2F6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00B2FA */
        if (m68k_cond(c, 6)) { c->pc = 0x00B2DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B2FCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B2FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B2FC */
        u16 _v = bus_read16(g, 0xFFFFA40Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00B300 */
        c->a[0] = 0xFFFFF6F2u;
    }
    c->pc = 0x00B304u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00B304(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B304 */
        c->a[0] -= 2u;
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x00B308 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00B304u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00B30Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00B30Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00B30C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B30C */
        u32 _a = 0xFFFFA40Au;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B310 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x00B316 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00B318(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B318 */
        c->a[0] = 0x00C00000u;
    }
    { /* 0x00B31E */
        u32 _v = 0x00400010u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x00B326 */
        u32 _v = 0x40000010u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x00B32E */
        u16 _v = bus_read16(g, 0xFFFFA402u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B332 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00B336 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00B338 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00B33C */
        u32 _a = 0xFFFFA402u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B340 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x300u, _dst);
    }
    c->cycles -= 124; c->total_cycles += 124ull;
    { /* 0x00B344 */
        if (m68k_cond(c, 6)) { c->pc = 0x00B36Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B346u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B346(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B346 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B34A */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA40Au, (u16)(_v));
    }
    { /* 0x00B350 */
        u16 _v = 0x00B7u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00B354 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B35Au);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00B35A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B35A */
        c->a[0] = 0xFFFFF6A0u;
    }
    { /* 0x00B35E */
        c->a[1] = 0x000A59FAu;
    }
    { /* 0x00B364 */
        c->d[0] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    c->pc = 0x00B366u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00B366(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B366 */
        u32 _v = bus_read32(g, c->a[1]);
        c->a[1] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00B368 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00B366u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00B36Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00B36Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00B36C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B36C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B36E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B36E */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00B374 */
        if (m68k_cond(c, 6)) { c->pc = 0x00B36Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B376u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B376(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B376 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x00B37C */
        c->a[0] = 0x000A59DAu;
    }
    { /* 0x00B382 */
        c->a[1] = 0xFFFFF680u;
    }
    { /* 0x00B386 */
        u16 _v = bus_read16(g, 0xFFFFA40Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00B38A */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00B38E */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00B390 */
        c->d[3] = 0x00000020u; m68k_set_nz32(c, 0x00000020u);
    }
    { /* 0x00B392 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 3, m68k_sub16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x00B394 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 3), 1u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x00B396 */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst & 0xFFu); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    c->pc = 0x00B39Cu;
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_00B39C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B39C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x002Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00B3A0 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, m68k_calc_index(c, c->a[1], 0x1020u), (u16)(_v));
    }
    { /* 0x00B3A4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x004Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00B3A8 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, m68k_calc_index(c, c->a[1], 0x1040u), (u16)(_v));
    }
    { /* 0x00B3AC */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00B3AE */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00B3B0 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x00B3B2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00B39Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B3B4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B3B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B3B4 */
        u32 _a = 0xFFFFA40Au;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B3B8 */
        u32 _a = 0xFFFFA40Au;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00B3BE */
        if (m68k_cond(c, 6)) { c->pc = 0x00B3E4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B3C0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B3C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B3C0 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA40Au, (u16)(_v));
    }
    { /* 0x00B3C6 */
        u32 _a = 0xFFFFA408u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B3CA */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B3CE */
        c->a[0] = 0xFFFFF680u;
    }
    { /* 0x00B3D2 */
        c->a[1] = 0x000A59DAu;
    }
    { /* 0x00B3D8 */
        c->d[0] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    c->pc = 0x00B3DAu;
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_00B3DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B3DA */
        u32 _v = bus_read32(g, c->a[1]);
        c->a[1] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00B3DC */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00B3DAu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00B3E0u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00B3E0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00B3E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B3E0 */
        u32 _a = 0xFFFFF680u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00B3E4u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B3E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B3E4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B3E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B3E6 */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00B3EC */
        if (m68k_cond(c, 6)) { c->pc = 0x00B3E4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B3EEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B3EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B3EE */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x00B3F4 */
        c->a[1] = 0xFFFFF680u;
    }
    { /* 0x00B3F8 */
        u16 _v = bus_read16(g, 0xFFFFA40Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00B3FC */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00B400 */
        c->a[0] = 0x000A59DAu;
    }
    { /* 0x00B406 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00B408 */
        c->d[3] = 0x00000020u; m68k_set_nz32(c, 0x00000020u);
    }
    { /* 0x00B40A */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 3, m68k_sub16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x00B40C */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 3), 1u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x00B40E */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst & 0xFFu); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    c->pc = 0x00B414u;
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_00B414(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B414 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x000Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00B418 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, m68k_calc_index(c, c->a[1], 0x1000u), (u16)(_v));
    }
    { /* 0x00B41C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00B41E */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00B420 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00B422 */
        if (m68k_cond(c, 6)) { c->pc = 0x00B414u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B424u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B424(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B424 */
        u32 _a = 0xFFFFA40Au;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B428 */
        u32 _a = 0xFFFFA40Au;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00B42E */
        if (m68k_cond(c, 6)) { c->pc = 0x00B43Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B430u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B430(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B430 */
        u32 _a = 0xFFFFA40Au;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B434 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA406u, (u16)(_v));
    }
    { /* 0x00B43A */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00B43Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00B43E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B43E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B440(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B440 */
        u32 _a = 0xFFFFA406u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00B444 */
        if (m68k_cond(c, 6)) { c->pc = 0x00B476u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B446u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B446(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B446 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA406u, (u16)(_v));
    }
    { /* 0x00B44C */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x00B452 */
        c->a[1] = 0xFFFFF680u;
    }
    { /* 0x00B456 */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x222u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B45A */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xEEEu, _dst);
    }
    c->cycles -= 72; c->total_cycles += 72ull;
    { /* 0x00B45E */
        if (m68k_cond(c, 6)) { c->pc = 0x00B476u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B460u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B460(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B460 */
        u32 _v = 0x00010203u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00B466 */
        u32 _tgt = 0x00005BBCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00B46Cu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00B46C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B46C */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA40Au, (u16)(_v));
    }
    { /* 0x00B472 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00B476u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00B476(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B476 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B478(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B478 */
        u32 _a = 0xFFFFA40Au;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00B47C */
        if (m68k_cond(c, 6)) { c->pc = 0x00B484u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B47Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B47E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B47E */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA006u, (u16)(_v));
    }
    c->pc = 0x00B484u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B484(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B484 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00B486(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B486 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00B488 */
        u32 _bit = 1u << (c->d[7] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00B48A */
        u8 _s = bus_read8(g, c->a[7]);
        c->a[7] += 2u;
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00B48C */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[1] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    { /* 0x00B48E */
        c->a[1] -= 2u;
        u32 _a = c->a[1];
        u16 _d = bus_read16(g, _a);
        u16 _r = (u16)(_d | m68k_get_d16(c, 0)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 46; c->total_cycles += 46ull;
    { /* 0x00B490 */
        if (m68k_cond(c, 2)) { c->pc = 0x00B4AAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B492u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B492(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B492 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst | 0x64036581u); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00B498 */
        if (m68k_cond(c, 6)) { c->pc = 0x00B501u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B49Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B49A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B49A */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        c->a[3] -= 1u;
        bus_write8(g, c->a[3], (u8)(_v));
    }
    { /* 0x00B49C */
        u16 _s = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(-32662)));
        u16 _r = (u16)(m68k_get_d16(c, 1) & _s); m68k_set_d16(c, 1, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00B4A0 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6144)));
        u16 _r = (u16)(m68k_get_d16(c, 1) & _s); m68k_set_d16(c, 1, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00B4A4 */
        u16 _s = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(-32657)));
        u16 _r = (u16)(m68k_get_d16(c, 1) & _s); m68k_set_d16(c, 1, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00B4A8 */
        u16 _s = bus_read16(g, (u32)(c->a[7] + (u32)(s32)(5632)));
        u16 _r = (u16)(m68k_get_d16(c, 1) & _s); m68k_set_d16(c, 1, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00B4AC */
        u32 _a = m68k_calc_index(c, c->a[2], 0xC375u);
        u16 _d = bus_read16(g, _a);
        u16 _r = (u16)(_d & m68k_get_d16(c, 1)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B4B0 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        c->a[1] -= 1u;
        bus_write8(g, c->a[1], (u8)(_v));
    }
    { /* 0x00B4B2 */
        c->a[3] -= 2u;
        u16 _s = bus_read16(g, c->a[3]);
        u16 _r = (u16)(m68k_get_d16(c, 0) | _s); m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00B4B4 */
        u32 _a = 0x1400C283u;
        u16 _d = bus_read16(g, _a);
        u16 _r = (u16)(_d & m68k_get_d16(c, 4)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00B4BAu;
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_00B4AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B4AA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x00B4AC */
        u32 _a = m68k_calc_index(c, c->a[2], 0xC375u);
        u16 _d = bus_read16(g, _a);
        u16 _r = (u16)(_d & m68k_get_d16(c, 1)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00B4B0 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        c->a[1] -= 1u;
        bus_write8(g, c->a[1], (u8)(_v));
    }
    { /* 0x00B4B2 */
        c->a[3] -= 2u;
        u16 _s = bus_read16(g, c->a[3]);
        u16 _r = (u16)(m68k_get_d16(c, 0) | _s); m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00B4B4 */
        u32 _a = 0x1400C283u;
        u16 _d = bus_read16(g, _a);
        u16 _r = (u16)(_d & m68k_get_d16(c, 4)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00B4BAu;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00B4BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B4BA */
        u32 _s = c->d[5];
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x00B4BC */
        u32 _s = c->d[5];
        u32 _r = (u32)(m68k_get_d32(c, 1) & _s); m68k_set_d32(c, 1, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x00B4BE */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00B4C0 */
        u8 _s = bus_read8(g, c->a[7]);
        c->a[7] += 2u;
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00B4C2 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[1] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    { /* 0x00B4C4 */
        c->a[1] -= 2u;
        u32 _a = c->a[1];
        u16 _d = bus_read16(g, _a);
        u16 _r = (u16)(_d | m68k_get_d16(c, 0)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 58; c->total_cycles += 58ull;
    { /* 0x00B4C6 */
        if (m68k_cond(c, 2)) { c->pc = 0x00B4D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B4C8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B4D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B4D4 */
        if (m68k_cond(c, 5)) { c->pc = 0x00B457u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B4D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B4D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B4D6 */
        if (m68k_cond(c, 6)) { c->pc = 0x00B53Fu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B4D8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B4D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B4D8 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x8Du, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    c->pc = 0x00B4DCu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_00B4E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B4E0 */
        u8 _s = m68k_get_d8(c, 3);
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    c->pc = 0x00B4E2u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00B4F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B4F4 */
        if (m68k_cond(c, 13)) { c->pc = 0x00B476u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B4F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B4F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B4F6 */
        if (m68k_cond(c, 15)) { c->pc = 0x00B4BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B4F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B4F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B4F8 */
        if (m68k_cond(c, 15)) { c->pc = 0x00B506u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00B4FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00B552(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B552 */
        u8 _sv = m68k_cond(c, 0) ? 0xFFu : 0x00u;
        m68k_set_d8(c, 7, (u8)(_sv));
    }
    { /* 0x00B554 */
        u32 _v = c->d[2];
        u32 _r = m68k_add32(c, 4u, _v);
        c->d[2] = (u32)(_r);
    }
    { /* 0x00B556 */
        u32 _a = c->a[5];
        u32 _v = bus_read32(g, _a);
        c->a[5] += 4u;
        u32 _r = m68k_sub32(c, 3u, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00B558 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    c->pc = 0x00B55Au;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_00B5E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B5E2 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x00B5E4 */
        c->a[2] -= 1u;
        u32 _a = c->a[2];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[4] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    c->pc = 0x00B5E6u;
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00B912(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00B912 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0000B914u, 0xBBBBu));
        m68k_set_nz32(c, _v);
        bus_write32(g, m68k_calc_index(c, c->a[2], 0x09E0u), (u32)(_v));
    }
    { /* 0x00B918 */
        u32 _s = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        m68k_cmp32(c, _s, c->a[1]);
    }
    { /* 0x00B91A */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(-21851)));
        m68k_set_nz32(c, _v);
        bus_write32(g, m68k_calc_index(c, c->a[2], 0x5A0Bu), (u32)(_v));
    }
    { /* 0x00B920 */
        u16 _s = bus_read16(g, c->a[1]);
        c->a[1] += 2u;
        u16 _r = (u16)(m68k_get_d16(c, 4) | _s); m68k_set_d16(c, 4, _r); m68k_set_nz16(c, _r);
    }
    c->pc = 0x00B922u;
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_00BC70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00BC70 */
        if (!m68k_cond(c, 9)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00CAB9u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00BC74u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00BC74u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00BC74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00BC74 */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[1] -= 2u;
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x00BC76 */
        u16 _s = bus_read16(g, c->a[2]);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    c->pc = 0x00BC78u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00BFC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00BFC8 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00BFCA */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0140u);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x00BFCEu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00BFCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00BFCE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00BFD2u);
        c->pc = 0x00C2FCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00BFD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00BFD2 */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00BFD6 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00BFD8 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000BFDAu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00BFDC */
        c->pc = m68k_calc_index(c, 0x0000BFDEu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00BFE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00BFE0 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x6u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00BFE4 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x013Cu);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00BFE8 */
        u32 _a = c->a[2];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    { /* 0x00BFEA */
        u32 _a = 0x000001D0u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    c->pc = 0x00BFEEu;
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00BFF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00BFF2 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00BFF8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00BFF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00BFF8 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00BFFEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00BFFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00BFFE */
        u32 _tgt = 0x000006D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C004u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C004(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C004 */
        u32 _tgt = 0x000006C4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C00Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C00A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C00A */
        u32 _tgt = 0x00007FBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C010u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C010(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C010 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Eu, (u16)(_v));
    }
    { /* 0x00C016 */
        u16 _v = 0x8C81u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00C01E */
        u16 _v = 0x9011u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00C026 */
        u32 _a = 0xFFFFE800u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C02A */
        u32 _a = 0xFFFFF600u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C02E */
        u16 _v = 0x00C8u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C032 */
        c->a[4] = 0x00006000u;
    }
    { /* 0x00C036 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C03C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C040u);
        c->pc = 0x0065BCu;
    }
    c->cycles -= 134; c->total_cycles += 134ull;
}

void recomp_00C040(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C040 */
        u16 _v = 0x00C9u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C044 */
        c->a[4] = 0x00008000u;
    }
    { /* 0x00C04A */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C050 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C054u);
        c->pc = 0x0065BCu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00C054(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C054 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00C056 */
        c->a[4] = 0x00000000u;
    }
    { /* 0x00C05A */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C060 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C064u);
        c->pc = 0x0065BCu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00C064(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C064 */
        c->d[0] = 0x00000061u; m68k_set_nz32(c, 0x00000061u);
    }
    { /* 0x00C066 */
        c->a[4] = 0x00002000u;
    }
    { /* 0x00C06A */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C070 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C074u);
        c->pc = 0x0065BCu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00C074(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C074 */
        c->a[5] = 0x001F8024u;
    }
    { /* 0x00C07A */
        c->a[4] = 0x0000C000u;
    }
    { /* 0x00C080 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C086 */
        u32 _tgt = 0x000065CEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C08Cu);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00C08C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C08C */
        c->a[5] = 0x001F84DEu;
    }
    { /* 0x00C092 */
        c->a[4] = 0x0000E000u;
    }
    { /* 0x00C098 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C09E */
        u32 _tgt = 0x000065CEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C0A4u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00C0A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C0A4 */
        c->a[5] = 0x001F84DEu;
    }
    { /* 0x00C0AA */
        c->a[4] = 0x0000F000u;
    }
    { /* 0x00C0B0 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C0B6 */
        u32 _tgt = 0x000065CEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C0BCu);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00C0BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C0BC */
        u32 _v = 0x0C0C330Cu;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00C0C2 */
        u32 _tgt = 0x00005BBCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C0C8u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00C0C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C0C8 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Cu, (u8)(_v));
    }
    { /* 0x00C0CE */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0ECu, (u16)(_v));
    }
    { /* 0x00C0D4 */
        u8 _v = 0x30u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x00C0DA */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFFA44u, (u16)(_v));
    }
    { /* 0x00C0E0 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C0E4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_00C0E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C0E6 */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C0ECu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C0EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C0EC */
        u32 _a = 0xFFFFA350u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C0F0 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA080u, (u8)(_v));
    }
    { /* 0x00C0F6 */
        u16 _v = 0x00F1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C0FA */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C100u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00C100(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C100 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C106u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C106(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C106 */
        u16 _v = 0x02B6u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00C10A */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C10E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C110(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C110 */
        u16 _v = bus_read16(g, 0xFFFFA350u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00C114 */
        if (m68k_cond(c, 7)) { c->pc = 0x00C11Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C116u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C116(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C116 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C11Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C11A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C11A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C11C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C11C */
        c->pc = 0x000AA310u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C126(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C126 */
        c->a[2] = 0x000A59AEu;
    }
    { /* 0x00C12C */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C130 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C132(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C132 */
        u16 _v = bus_read16(g, 0xFFFFA24Eu);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00C136 */
        if (m68k_cond(c, 7)) { c->pc = 0x00C156u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C138u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C138(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C138 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00C13A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C13Eu);
        c->pc = 0x008A10u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00C13E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C13E */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00C140 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C144u);
        c->pc = 0x008A10u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00C144(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C144 */
        c->d[7] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00C146 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C14Au);
        c->pc = 0x008A10u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00C14A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C14A */
        c->d[7] = 0x00000018u; m68k_set_nz32(c, 0x00000018u);
    }
    { /* 0x00C14C */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C152u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C152(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C152 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C156u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C156(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C156 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C158(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C158 */
        u16 _v = 0x0258u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    { /* 0x00C15E */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C162 */
        c->a[1] = 0xFFFFB000u;
    }
    { /* 0x00C166 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x00C16C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00C170 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C174 */
        u32 _v = 0x0000C186u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x00C17C */
        u32 _v = 0x0009608Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00C184 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 164; c->total_cycles += 164ull;
}

void recomp_00C186(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C186 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x00C18A */
        c->pc = 0x00C11Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00C1B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C1B0 */
        u8 _v = bus_read8(g, 0xFFFFA060u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00C1B4 */
        u8 _s = bus_read8(g, 0xFFFFA064u);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00C1B8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00C1C0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C1BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C1BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C1BA */
        u16 _v = 0x0258u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    c->pc = 0x00C1C0u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C1C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C1C0 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C1C4 */
        if (m68k_cond(c, 10)) { c->pc = 0x00C1D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C1C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C1C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C1C6 */
        u32 _a = 0xFFFFA080u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00C1CA */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C1CE */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00C1D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C1D4 */
        c->a[1] = 0xFFFFB000u;
    }
    { /* 0x00C1D8 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x00C1DC */
        u16 _v = 0x00E8u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00C1E2 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C1E8u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00C1E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C1E8 */
        u16 _v = bus_read16(g, 0xFFFFA00Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C1EC */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00C1F0 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C1FEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C1F2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C1F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C1F2 */
        u32 _a = 0xFFFFA402u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C1F8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00C1FEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C1FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C1FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C1FA */
        u32 _a = 0xFFFFA00Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C1FEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C1FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C1FE */
        c->a[0] = 0x0000BFC8u;
    }
    { /* 0x00C204 */
        u16 _v = bus_read16(g, 0xFFFFA00Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C208 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00C20A */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00C210 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00C214 */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00C218 */
        if (c->d[0] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
    { /* 0x00C21C */
        if (m68k_cond(c, 6)) { c->pc = 0x00C280u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C21Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C21E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C21E */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00C222 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C254u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C224u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C224(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C224 */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00C228 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C22Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C22Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C22A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C22A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C22C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C22C */
        u16 _v = 0x0024u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C230 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C236u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C236(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C236 */
        u32 _a = 0xFFFFA00Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C23A */
        if (m68k_cond(c, 10)) { c->pc = 0x00C242u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C23Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C23C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C23C */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Cu, (u16)(_v));
    }
    c->pc = 0x00C242u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C242(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C242 */
        u32 _a = 0xFFFFA00Cu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C248 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C252u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C24Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C24A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C24A */
        u32 _a = 0xFFFFA402u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C250 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C236u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C252u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C252(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C252 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C254(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C254 */
        u16 _v = 0x0024u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C258 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C25Eu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C25E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C25E */
        u32 _a = 0xFFFFA00Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C262 */
        u32 _a = 0xFFFFA00Cu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00C268 */
        if (m68k_cond(c, 5)) { c->pc = 0x00C26Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C26Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C26A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C26A */
        u32 _a = 0xFFFFA00Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C26Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C26E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C26E */
        u32 _a = 0xFFFFA00Cu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C274 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C27Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C276u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C276(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C276 */
        u32 _a = 0xFFFFA402u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C27C */
        if (m68k_cond(c, 6)) { c->pc = 0x00C25Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C27Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C27E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C27E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C280(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C280 */
        u16 _v = 0x002Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    { /* 0x00C286 */
        u16 _v = 0x004Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C28A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C290u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00C290(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C290 */
        u16 _v = bus_read16(g, 0xFFFFA00Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00C294 */
        if (m68k_cond(c, 14)) { c->pc = 0x00C2B4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C296u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C296(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C296 */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA004u, (u16)(_v));
    }
    { /* 0x00C29C */
        u32 _a = 0xFFFFA062u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00C2A2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00C2ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C2A4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C2A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C2A4 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA081u, (u8)(_v));
    }
    { /* 0x00C2AA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C2AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C2AC */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA081u, (u8)(_v));
    }
    { /* 0x00C2B2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C2B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C2B4 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00C2B6 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C2C6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C2B8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C2B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C2B8 */
        u16 _v = 0x0008u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA004u, (u16)(_v));
    }
    { /* 0x00C2BE */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA081u, (u8)(_v));
    }
    { /* 0x00C2C4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00C2C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C2C6 */
        u32 _a = 0xFFFFA080u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00C2CA */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C2CE */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00C2D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C2D4 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C2D8 */
        if (m68k_cond(c, 11)) { c->pc = 0x00C2EEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C2DAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C2DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C2DA */
        u16 _v = bus_read16(g, 0xFFFFA400u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00C2DE */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x2u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00C2E2 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 6), 1u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x00C2E4 */
        u16 _v = bus_read16(g, 0xFFFFA00Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00C2E8 */
        c->pc = 0x00008A12u;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00C2EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C2EE */
        u32 _a = 0xFFFFA080u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00C2F2 */
        u16 _v = 0x0009u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C2F6 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00C2FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C2FC */
        u32 _a = 0xFFFFA402u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C300 */
        u8 _v = bus_read8(g, 0xFFFFA073u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00C304 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00C308 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xDu, _dst);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x00C30C */
        if (m68k_cond(c, 6)) { c->pc = 0x00C312u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C30Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C30E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C30E */
        u32 _a = 0xFFFFA402u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C312u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C312(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C312 */
        u8 _v = bus_read8(g, 0xFFFFA077u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00C316 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00C31A */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xDu, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00C31E */
        if (m68k_cond(c, 6)) { c->pc = 0x00C324u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C320u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C320(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C320 */
        u32 _a = 0xFFFFA402u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C324u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C324(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C324 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C326(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C326 */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C32A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00C32C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000C32Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C330 */
        c->pc = m68k_calc_index(c, 0x0000C332u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C33C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C33C */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C342u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C342(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C342 */
        u16 _v = bus_read16(g, 0xFFFFFA6Au);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00C34A */
        u32 _tgt = 0x000006C4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C350u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00C350(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C350 */
        u32 _tgt = 0x00005DE2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C356u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C356(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C356 */
        u32 _v = 0xC0000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x00C360 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00000u, (u16)(_v));
    }
    { /* 0x00C368 */
        u32 _a = 0xFFFFA09Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C36C */
        u32 _tgt = 0x000006D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C372u);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00C372(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C372 */
        u32 _tgt = 0x00007FBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C378u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C378(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C378 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C37Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C37E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C37E */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C382 */
        c->a[4] = 0x00000000u;
    }
    { /* 0x00C386 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C38C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C390u);
        c->pc = 0x0065BCu;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00C390(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C390 */
        c->a[3] = 0x000A5B7Au;
    }
    { /* 0x00C396 */
        c->a[2] = 0xFFFFF680u;
    }
    { /* 0x00C39A */
        u32 _tgt = 0x00005C1Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C3A0u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C3A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3A0 */
        c->d[7] = 0x00000014u; m68k_set_nz32(c, 0x00000014u);
    }
    { /* 0x00C3A2 */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C3A8u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C3A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3A8 */
        c->d[7] = 0x00000015u; m68k_set_nz32(c, 0x00000015u);
    }
    { /* 0x00C3AA */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C3B0u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C3B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3B0 */
        u32 _tgt = 0x0001FAE6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C3B6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C3B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3B6 */
        c->a[1] = 0xFFFFB080u;
    }
    { /* 0x00C3BA */
        u32 _tgt = 0x00005866u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C3C0u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C3C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3C0 */
        u16 _v = 0x0383u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x00C3C4 */
        u16 _v = 0x00F1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C3C8 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C3CEu);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C3CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3CE */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C3D2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C3D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3D4 */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C3DAu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C3DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3DA */
        c->a[1] = 0x000A583Eu;
    }
    { /* 0x00C3E0 */
        u32 _tgt = 0x00005D22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C3E6u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00C3E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3E6 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C3EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C3EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3EC */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00C3F0 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C40Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C3F2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C3F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C3F2 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x00C3F8 */
        u16 _v = 0x00CDu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C3FC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C402u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00C402(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C402 */
        u16 _v = 0x010Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    { /* 0x00C408 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C40Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C40C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C40C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C40E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C40E */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C412 */
        if (m68k_cond(c, 10)) { c->pc = 0x00C41Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C414u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C414(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C414 */
        u16 _v = 0x000Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C418 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C41E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C41E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C420(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C420 */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C424 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00C426 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000C428u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C42A */
        c->pc = m68k_calc_index(c, 0x0000C42Cu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C436(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C436 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C43Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C43C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C43C */
        u16 _v = bus_read16(g, 0xFFFFFA6Au);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00C444 */
        u32 _tgt = 0x000006C4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C44Au);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00C44A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C44A */
        u32 _tgt = 0x00005DE2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C450u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C450(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C450 */
        u32 _v = 0xC0000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x00C45A */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00000u, (u16)(_v));
    }
    { /* 0x00C462 */
        u32 _a = 0xFFFFA09Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C466 */
        u32 _tgt = 0x000006D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C46Cu);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00C46C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C46C */
        u32 _tgt = 0x00007FBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C472u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C472(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C472 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C478u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C478(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C478 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C47C */
        c->a[4] = 0x00000000u;
    }
    { /* 0x00C480 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C486 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C48Au);
        c->pc = 0x0065BCu;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00C48A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C48A */
        c->a[3] = 0x000A5B7Au;
    }
    { /* 0x00C490 */
        c->a[2] = 0xFFFFF680u;
    }
    { /* 0x00C494 */
        u32 _tgt = 0x00005C1Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C49Au);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C49A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C49A */
        c->d[7] = 0x00000018u; m68k_set_nz32(c, 0x00000018u);
    }
    { /* 0x00C49C */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C4A2u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C4A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4A2 */
        c->d[7] = 0x0000001Du; m68k_set_nz32(c, 0x0000001Du);
    }
    { /* 0x00C4A4 */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C4AAu);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C4AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4AA */
        c->d[7] = 0x00000015u; m68k_set_nz32(c, 0x00000015u);
    }
    { /* 0x00C4AC */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C4B2u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C4B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4B2 */
        u32 _tgt = 0x0001FAE6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C4B8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C4B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4B8 */
        c->a[1] = 0xFFFFB080u;
    }
    { /* 0x00C4BC */
        u32 _tgt = 0x00005866u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C4C2u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C4C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4C2 */
        u16 _v = 0x0383u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x00C4C6 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C4CA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C4CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4CC */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C4D2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C4D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4D2 */
        c->a[1] = 0x000A583Eu;
    }
    { /* 0x00C4D8 */
        u32 _tgt = 0x00005D22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C4DEu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00C4DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4DE */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C4E2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C4E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4E4 */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00C4E8 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C504u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C4EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C4EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4EA */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x00C4F0 */
        u16 _v = 0x00F1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C4F4 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C4FAu);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00C4FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C4FA */
        u16 _v = 0x014Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    { /* 0x00C500 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C504u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C504(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C504 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C506(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C506 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C50A */
        if (m68k_cond(c, 10)) { c->pc = 0x00C51Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C50Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C50C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C50C */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C510 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00C514 */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00C518 */
        if (c->d[0] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
    { /* 0x00C51C */
        if (m68k_cond(c, 6)) { c->pc = 0x00C520u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C51Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C51E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C51E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C520(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C520 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C524 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C52A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C52A */
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00C52C */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00C52E */
        u32 _a = m68k_calc_index(c, c->a[0], 0x4EB9u);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00C532 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x00C536u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00C530(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C530 */
        u32 _tgt = 0x0000C2FCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C536u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C536(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C536 */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C53A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00C53C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000C53Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C540 */
        c->pc = m68k_calc_index(c, 0x0000C542u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C550(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C550 */
        u32 _a = 0xFFFFFA44u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C554 */
        u16 _v = bus_read16(g, 0xFFFFFA44u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00C558 */
        if (m68k_cond(c, 7)) { c->pc = 0x00C55Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C55Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C55A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C55A */
        if (m68k_cond(c, 11)) { c->pc = 0x00C55Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C55Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C55C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C55C */
        c->pc = 0x00C562u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00C55E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C55E */
        c->pc = 0x00C610u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00C562(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C562 */
        c->d[6] = 0x00000019u; m68k_set_nz32(c, 0x00000019u);
    }
    { /* 0x00C564 */
        c->d[7] = 0x00000012u; m68k_set_nz32(c, 0x00000012u);
    }
    { /* 0x00C566 */
        u16 _v = bus_read16(g, 0xFFFFFA44u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C56A */
        u32 _tgt = 0x0000C86Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C570u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C570(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C570 */
        c->d[7] = 0x00000016u; m68k_set_nz32(c, 0x00000016u);
    }
    { /* 0x00C572 */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C578u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C578(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C578 */
        u32 _a = 0xFFFFB040u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00C57C */
        c->a[6] = 0xFFFFB000u;
    }
    { /* 0x00C580 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x00C586 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00C58A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C58E */
        u32 _v = 0x0000C5A4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x00C596 */
        u32 _v = 0x0009608Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00C59E */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C5A2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 164; c->total_cycles += 164ull;
}

void recomp_00C5A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C5A4 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x00C5A8 */
        c->pc = 0x00C538u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00C5CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C5CE */
        u16 _v = bus_read16(g, 0xFFFFB040u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00C5D2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C5D6u);
        c->pc = 0x00C738u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00C5D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C5D6 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00C5DA */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00C5DE */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
    { /* 0x00C5E2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C5F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C5E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C5E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C5E4 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00C5E8 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C5F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C5EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C5EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C5EA */
        if (c->d[0] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00C5EE */
        if (m68k_cond(c, 6)) { c->pc = 0x00C604u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C5F0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C5F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C5F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C5F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C5F2 */
        u32 _a = 0xFFFFB040u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C5F6 */
        c->pc = 0x00C5FCu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00C5F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C5F8 */
        u32 _a = 0xFFFFB040u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C5FCu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C5FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C5FC */
        u32 _a = 0xFFFFB040u;
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C602 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00C604(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C604 */
        u16 _v = bus_read16(g, 0xFFFFB040u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00C608 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C610u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C60Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C60A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C60A */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C60E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C610(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C610 */
        c->a[1] = 0x000A582Au;
    }
    { /* 0x00C616 */
        u32 _tgt = 0x00005D22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C61Cu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00C61C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C61C */
        u8 _v = 0x30u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x00C622 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFB040u, (u16)(_v));
    }
    { /* 0x00C628 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA004u, (u16)(_v));
    }
    { /* 0x00C62E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00C630(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C630 */
        c->d[7] = 0x00000016u; m68k_set_nz32(c, 0x00000016u);
    }
    { /* 0x00C632 */
        c->d[6] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00C634 */
        u32 _tgt = 0x00008A12u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C63Au);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C63A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C63A */
        c->d[7] = 0x00000019u; m68k_set_nz32(c, 0x00000019u);
    }
    { /* 0x00C63C */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C642u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C642(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C642 */
        c->d[7] = 0x0000001Au; m68k_set_nz32(c, 0x0000001Au);
    }
    { /* 0x00C644 */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C64Au);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C64A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C64A */
        u32 _a = 0xFFFFA00Cu;
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C650 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C654 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00C656(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C656 */
        u32 _a = 0xFFFFA00Cu;
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00C65C */
        if (m68k_cond(c, 7)) { c->pc = 0x00C66Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C65Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C65E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C65E */
        u32 _a = 0xFFFFA402u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C664 */
        if (m68k_cond(c, 7)) { c->pc = 0x00C66Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C666u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C666(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C666 */
        u32 _a = 0xFFFFA00Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C66Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C66A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C66A */
        u16 _v = bus_read16(g, 0xFFFFA00Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00C66E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C672u);
        c->pc = 0x00C738u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00C672(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C672 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00C676 */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00C67A */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
    { /* 0x00C67E */
        if (m68k_cond(c, 6)) { c->pc = 0x00C68Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C680u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C680(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C680 */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00C684 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C694u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C686u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C686(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C686 */
        if (c->d[0] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00C68A */
        if (m68k_cond(c, 6)) { c->pc = 0x00C6AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C68Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C68C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C68C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C68E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C68E */
        u32 _a = 0xFFFFA00Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C692 */
        c->pc = 0x00C698u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00C694(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C694 */
        u32 _a = 0xFFFFA00Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C698u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C698(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C698 */
        u32 _a = 0xFFFFA00Cu;
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00C69E */
        if (m68k_cond(c, 7)) { c->pc = 0x00C6ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C6A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C6A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6A0 */
        u32 _a = 0xFFFFA402u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C6A6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00C6ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C6A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C6A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6A8 */
        u32 _a = 0xFFFFA00Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C6ACu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C6AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C6AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6AE */
        u16 _v = 0x001Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    { /* 0x00C6B4 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C6B8 */
        u16 _v = bus_read16(g, 0xFFFFA00Cu);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x00C6BC */
        if (m68k_cond(c, 6)) { c->pc = 0x00C6D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C6BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C6BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6BE */
        u32 _a = 0xFFFFA062u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C6C4 */
        if (m68k_cond(c, 7)) { c->pc = 0x00C6CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C6C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C6C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6C6 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA081u, (u8)(_v));
    }
    { /* 0x00C6CC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C6CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6CE */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA081u, (u8)(_v));
    }
    { /* 0x00C6D4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C6D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6D6 */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA081u, (u8)(_v));
    }
    { /* 0x00C6DC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C6DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6DE */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C6E2 */
        if (m68k_cond(c, 11)) { c->pc = 0x00C6FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C6E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C6E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6E4 */
        u16 _v = bus_read16(g, 0xFFFFA400u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00C6E8 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x2u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00C6EC */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 6), 1u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x00C6EE */
        u16 _v = bus_read16(g, 0xFFFFA00Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00C6F2 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x19u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00C6F6 */
        c->pc = 0x00008A12u;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00C6FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C6FC */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C700 */
        u16 _v = bus_read16(g, 0xFFFFA00Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00C704 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x19u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00C708 */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C70Eu);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00C70E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C70E */
        u16 _v = 0x0009u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFB040u, (u16)(_v));
    }
    { /* 0x00C714 */
        c->a[1] = 0x000A582Au;
    }
    { /* 0x00C71A */
        u32 _tgt = 0x00005D22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C720u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00C720(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C720 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C724 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C726(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C726 */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00C72A */
        if (m68k_cond(c, 7)) { c->pc = 0x00C72Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C72Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C72C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C72C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C72E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C72E */
        u16 _v = bus_read16(g, 0xFFFFB040u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C732 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C738(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C738 */
        c->a[1] = 0xFFFFB000u;
    }
    { /* 0x00C73C */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x00C740 */
        u16 _v = 0x00D0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00C746 */
        c->a[0] = 0x0000C52Au;
    }
    { /* 0x00C74C */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C74E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00C750 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00C756 */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 94; c->total_cycles += 94ull;
}

void recomp_00C75C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C75C */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C760 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00C762 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000C764u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C766 */
        c->pc = m68k_calc_index(c, 0x0000C768u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00C772(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C772 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C778u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C778(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C778 */
        u16 _v = bus_read16(g, 0xFFFFFA6Au);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00C780 */
        u32 _tgt = 0x000006C4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C786u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00C786(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C786 */
        u32 _tgt = 0x00005DE2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C78Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C78C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C78C */
        u32 _v = 0xC0000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x00C796 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00000u, (u16)(_v));
    }
    { /* 0x00C79E */
        u32 _a = 0xFFFFA09Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C7A2 */
        u32 _tgt = 0x00007FBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C7A8u);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00C7A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C7A8 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C7AEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C7AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C7AE */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Eu, (u16)(_v));
    }
    { /* 0x00C7B4 */
        u16 _v = 0x8C81u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00C7BC */
        u16 _v = 0x9011u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00C7C4 */
        u32 _a = 0xFFFFE800u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C7C8 */
        u32 _a = 0xFFFFF600u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C7CC */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00C7CE */
        c->a[4] = 0x00000000u;
    }
    { /* 0x00C7D2 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C7D8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C7DCu);
        c->pc = 0x0065BCu;
    }
    c->cycles -= 130; c->total_cycles += 130ull;
}

void recomp_00C7DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C7DC */
        c->d[0] = 0x00000062u; m68k_set_nz32(c, 0x00000062u);
    }
    { /* 0x00C7DE */
        c->a[4] = 0x00002000u;
    }
    { /* 0x00C7E2 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C7E8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C7ECu);
        c->pc = 0x0065BCu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00C7EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C7EC */
        c->a[5] = 0x001F940Cu;
    }
    { /* 0x00C7F2 */
        c->a[4] = 0x0000C000u;
    }
    { /* 0x00C7F8 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00C7FE */
        u32 _tgt = 0x000065CEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C804u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00C804(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C804 */
        u32 _v = 0x0D0F0D0Fu;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00C80A */
        u32 _tgt = 0x00005BBCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C810u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00C810(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C810 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Cu, (u8)(_v));
    }
    { /* 0x00C816 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C81A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00C81C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C81C */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C822u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00C822(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C822 */
        c->a[1] = 0x000A583Eu;
    }
    { /* 0x00C828 */
        u32 _tgt = 0x00005D22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C82Eu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00C82E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C82E */
        u16 _v = 0x00F1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C832 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C838u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C838(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C838 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00C83C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00C83E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C83E */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00C842 */
        if (m68k_cond(c, 6)) { c->pc = 0x00C854u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C844u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C844(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C844 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x00C84A */
        u16 _v = 0x012Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    { /* 0x00C850 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00C854u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00C854(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C854 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C856(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C856 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00C85A */
        if (m68k_cond(c, 10)) { c->pc = 0x00C86Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C85Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C85C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C85C */
        u8 _v = 0x30u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x00C862 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00C866 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00C86C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C86C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C86E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C86E */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00C870 */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 0), 4u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00C872 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00C874 */
        c->pc = 0x00C87Eu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00C87C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C87C */
        c->d[5] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    c->pc = 0x00C87Eu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00C87E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C87E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C882u);
        c->pc = 0x00C968u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00C882(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C882 */
        c->a[6] = 0x00C00004u;
    }
    { /* 0x00C888 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00C88C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00C88E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    c->pc = 0x00C890u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00C890(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C890 */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 0), 4u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00C892 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00C894 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00C898 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, (u16)0x8090u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00C89C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(-4)), (u16)(_v));
    }
    c->cycles -= 46; c->total_cycles += 46ull;
    { /* 0x00C8A0 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 5) - 1u);
            m68k_set_d16(c, 5, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00C890u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00C8A4u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00C8A4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00C8A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8A4 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00C8A8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C8AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8AA */
        c->a[5] = 0x0000C92Eu;
    }
    { /* 0x00C8B0 */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00C8B2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00C8B6 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x63u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00C8BA */
        if (m68k_cond(c, 15)) { c->pc = 0x00C8BEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C8BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C8BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8BC */
        c->d[0] = 0x00000063u; m68k_set_nz32(c, 0x00000063u);
    }
    c->pc = 0x00C8BEu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00C8BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8BE */
        c->pc = 0x00C8D2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00C8D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8D2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C8D6u);
        c->pc = 0x00C968u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00C8D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8D6 */
        c->a[6] = 0x00C00004u;
    }
    { /* 0x00C8DC */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00C8E0 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00C8E2 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    c->pc = 0x00C8E4u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00C8E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8E4 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x00C8E6 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x00C8E8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C8E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8E8 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00C8EA */
        if (m68k_cond(c, 11)) { c->pc = 0x00C8F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00C8ECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00C8EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8EC */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00C8EE */
        c->pc = 0x00C8E8u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00C8F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8F0 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00C8F2 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, (u16)0x8090u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00C8F6 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(-4)), (u16)(_v));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00C8FA */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00C8E4u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00C8FEu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00C8FEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00C8FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C8FE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x8090u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00C902 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x00C906 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00C90A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00C936(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C936 */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00C938 */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00C93A */
        c->pc = 0x00C93Eu;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00C93C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C93C */
        c->d[5] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    c->pc = 0x00C93Eu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00C93E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C93E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C942u);
        c->pc = 0x00C984u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00C942(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C942 */
        c->a[6] = 0x00C00004u;
    }
    { /* 0x00C948 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00C94C */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
    }
    c->pc = 0x00C94Eu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00C94E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C94E */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 0), 4u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00C950 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00C952 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00C956 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, (u16)0x8090u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00C95A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(-4)), (u16)(_v));
    }
    c->cycles -= 46; c->total_cycles += 46ull;
    { /* 0x00C95E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 5) - 1u);
            m68k_set_d16(c, 5, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00C94Eu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00C962u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00C962u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00C962(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C962 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00C966 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00C968(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C968 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00C96A */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 7), 7u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x00C96C */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00C96E */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0xC000u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00C972 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00C974 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3FFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00C978 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst | 0x4000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00C97C */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 7), 2u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x00C97E */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00C982 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_00C984(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C984 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00C986 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 7), 7u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x00C988 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00C98A */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0xB000u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00C98E */
        u32 _tgt = 0x0001F1D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00C994u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00C994(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C994 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00C996(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C996 */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00C99A */
        c->a[6] = 0xFFFFD71Cu;
    }
    { /* 0x00C99E */
        u32 _a = c->a[6];
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d | m68k_get_d8(c, 7)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00C9A0 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x00C9A4 */
        u32 _a = c->a[6];
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d | m68k_get_d8(c, 7)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00C9A6 */
        c->a[6] = 0xFFFFD81Cu;
    }
    { /* 0x00C9AA */
        u16 _v = 0x001Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    c->pc = 0x00C9AEu;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00C9AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C9AE */
        u32 _a = c->a[6];
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d | m68k_get_d8(c, 7)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00C9B0 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(64));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00C9B4 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00C9AEu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00C9B8u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00C9B8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00C9B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00C9B8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CA06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA06 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CA08 */
        u16 _v = bus_read16(g, 0xFFFFD700u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CA0C */
        if (m68k_cond(c, 7)) { c->pc = 0x00CA18u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA0Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA0E */
        u32 _a = 0xFFFFD702u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x21u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CA14 */
        if (m68k_cond(c, 12)) { c->pc = 0x00CA18u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA16u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA16 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x00CA18u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CA18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA18 */
        u16 _v = bus_read16(g, 0xFFFFD780u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CA1C */
        if (m68k_cond(c, 7)) { c->pc = 0x00CA28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA1E */
        u32 _a = 0xFFFFD782u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x21u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CA24 */
        if (m68k_cond(c, 12)) { c->pc = 0x00CA28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA26u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA26 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x00CA28u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CA28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA28 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CA2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA2A */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CA2C */
        u16 _v = bus_read16(g, 0xFFFFD700u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CA30 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CA3Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA32u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA32 */
        u32 _a = 0xFFFFD702u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x20u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CA38 */
        if (m68k_cond(c, 12)) { c->pc = 0x00CA3Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA3Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA3A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x00CA3Cu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CA3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA3C */
        u16 _v = bus_read16(g, 0xFFFFD780u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CA40 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CA4Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA42u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA42 */
        u32 _a = 0xFFFFD782u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x20u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CA48 */
        if (m68k_cond(c, 12)) { c->pc = 0x00CA4Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA4Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA4A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x00CA4Cu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CA4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA4C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CA4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA4E */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CA50 */
        u16 _v = bus_read16(g, 0xFFFFD700u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CA54 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CA58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA56u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA56 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x00CA58u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CA58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA58 */
        u16 _v = bus_read16(g, 0xFFFFD780u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CA5C */
        if (m68k_cond(c, 7)) { c->pc = 0x00CA60u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA5E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x00CA60u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CA60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA60 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CA62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA62 */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x00CA66 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CA68 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CA6Au);
        c->pc = 0x00CA70u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00CA6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA6A */
        c->a[6] = 0xFFFFD780u;
    }
    { /* 0x00CA6E */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x00CA70u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00CA70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA70 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[7] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CA74 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CA8Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CA76u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CA76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA76 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(83)), (u8)(_v));
    }
    { /* 0x00CA7C */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x00CA80 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(109)), (u8)(_v));
    }
    { /* 0x00CA84 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    c->pc = 0x00CA8Au;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00CA8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA8A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CA8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA8C */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x00CA90 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CA92 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CA94u);
        c->pc = 0x00CA9Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00CA94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA94 */
        c->a[6] = 0xFFFFD780u;
    }
    { /* 0x00CA98 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x00CA9Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00CA9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CA9A */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[7] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CA9E */
        if (m68k_cond(c, 7)) { c->pc = 0x00CAB4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CAA0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CAA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CAA0 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(83)), (u8)(_v));
    }
    { /* 0x00CAA6 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x00CAAA */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(109)), (u8)(_v));
    }
    { /* 0x00CAAE */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x00CAB4u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00CAB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CAB4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CAB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CAB6 */
        u32 _a = 0xFFFFD753u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CABA */
        u32 _a = 0xFFFFD7D3u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CABE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00CAEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CAEE */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x00CAF2 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x00CAF4u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00CAF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CAF4 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00CAF6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CB06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CAF8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CAF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CAF8 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(83)), (u8)(_v));
    }
    { /* 0x00CAFE */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00CB02 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x00CB06u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00CB06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB06 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x00CB0A */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CB0E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00CAF4u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00CB12u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00CB12u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CB12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB12 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CB14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB14 */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x00CB18 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x00CB1Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00CB1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB1A */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00CB1C */
        if (m68k_cond(c, 7)) { c->pc = 0x00CB22u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CB1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CB1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB1E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 5), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00CB22u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00CB22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB22 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00CB26 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00CB1Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00CB2Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00CB2Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CB2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB2A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CB60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB60 */
        u8 _v = bus_read8(g, 0xFFFFA086u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CB64 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CC26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CB68u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CB68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB68 */
        u32 _a = 0xFFFFA086u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CB6E */
        if (m68k_cond(c, 7)) { c->pc = 0x00CC26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CB72u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CB72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB72 */
        u32 _a = 0xFFFFA086u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CB78 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CC26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CB7Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CB7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB7C */
        u8 _v = bus_read8(g, 0xFFFFA0E3u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CB80 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CC26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CB84u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CB84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB84 */
        c->a[1] = 0xFFFFD700u;
    }
    { /* 0x00CB88 */
        c->a[2] = 0xFFFFA580u;
    }
    { /* 0x00CB8C */
        c->a[3] = 0xFFFFFA00u;
    }
    { /* 0x00CB90 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00CB92 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CBA6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CB94u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CB94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CB94 */
        u8 _v = bus_read8(g, 0xFFFFA060u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00CB98 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00CB9C */
        u8 _v = bus_read8(g, 0xFFFFA063u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x00CBA0 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CBA2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CBA6u);
        c->pc = 0x00CBC6u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00CBA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBA6 */
        c->a[1] = 0xFFFFD780u;
    }
    { /* 0x00CBAA */
        c->a[2] = 0xFFFFA600u;
    }
    { /* 0x00CBAE */
        c->a[3] = 0xFFFFFA20u;
    }
    { /* 0x00CBB2 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00CBB4 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CC26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CBB8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CBB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBB8 */
        u8 _v = bus_read8(g, 0xFFFFA064u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00CBBC */
        u8 _v = bus_read8(g, 0xFFFFA066u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00CBC0 */
        u8 _v = bus_read8(g, 0xFFFFA067u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x00CBC4 */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x00CBC6u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00CBC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBC6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst & 0x7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00CBCA */
        if (m68k_cond(c, 6)) { c->pc = 0x00CC10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CBCEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CBCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBCE */
        if (c->d[1] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00CBD2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CC26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CBD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CBD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBD4 */
        if (c->d[0] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00CBD8 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CC10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CBDCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CBDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBDC */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CBDE */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(14)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x00CBE2 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(15)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    c->pc = 0x00CBE6u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00CBE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBE6 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x00CBE8 */
        u16 _dst = m68k_get_d16(c, 4);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CBEC */
        if (m68k_cond(c, 13)) { c->pc = 0x00CBF0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CBEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CBEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBEE */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x00CBF0u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CBF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBF0 */
        u8 _s = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(14)));
        m68k_cmp8(c, _s, m68k_get_d8(c, 4));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CBF4 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CC26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CBF6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CBF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBF6 */
        u32 _bit = 1u << (c->d[4] & 31u);
        if (c->d[3] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x00CBF8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CBE6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CBFAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CBFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CBFA */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(14)), (u8)(_v));
    }
    { /* 0x00CBFE */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(48));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CC02 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(85));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CC06 */
        u16 _v = 0x003Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00CC0A */
        c->pc = 0x000A8042u;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_00CC10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC10 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(16)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00CC14 */
        u8 _sv = m68k_cond(c, 7) ? 0xFFu : 0x00u;
        m68k_set_d8(c, 0, (u8)(_sv));
    }
    { /* 0x00CC16 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(16)), (u8)(_v));
    }
    { /* 0x00CC1A */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00CC1E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00CC20 */
        c->pc = 0x0001F1E8u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00CC26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC26 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CC28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC28 */
        c->a[3] = 0xFFFFFA00u;
    }
    { /* 0x00CC2C */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00CC32 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CC3Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CC34u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CC34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC34 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CC38u);
        c->pc = 0x00CC5Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CC38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC38 */
        c->pc = 0x00CC3Eu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00CC3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC3A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CC3Eu);
        c->pc = 0x00CCB2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CC3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC3E */
        c->a[3] = 0xFFFFFA20u;
    }
    { /* 0x00CC42 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00CC48 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CC50u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CC4Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CC4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC4A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CC4Eu);
        c->pc = 0x00CC5Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CC4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC4E */
        c->pc = 0x00CC54u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00CC50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC50 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CC54u);
        c->pc = 0x00CCB2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CC54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC54 */
        u32 _tgt = 0x0001F254u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CC5Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00CC5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC5A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CC5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC5C */
        c->a[5] = 0x0000D3EEu;
    }
    { /* 0x00CC62 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CC64 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(21)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00CC68 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(0));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00CC6C */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(4));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00CC70 */
        u32 _v = 0x00004E20u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x00CC78 */
        u16 _v = bus_read16(g, 0xFFFFFA52u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00CC7C */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00CC80 */
        u8 _v = bus_read8(g, 0xFFFFA008u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 132; c->total_cycles += 132ull;
    { /* 0x00CC84 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CC8Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CC86u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CC86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC86 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(12)), (u8)(_v));
    }
    c->pc = 0x00CC8Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00CC8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC8A */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[5], 0x7000u));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(13)), (u8)(_v));
    }
    { /* 0x00CC90 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(13)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(18)), (u8)(_v));
    }
    { /* 0x00CC96 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(14));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CC9A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(15)), (u8)(_v));
    }
    { /* 0x00CCA0 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(16));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CCA4 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(17));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CCA8 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(19));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CCAC */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(20));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CCB0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 154; c->total_cycles += 154ull;
}

void recomp_00CC9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CC9C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00CCA0 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(16));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CCA4 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(17));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CCA8 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(19));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CCAC */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(20));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CCB0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00CCB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CCB2 */
        c->d[7] = 0x00000014u; m68k_set_nz32(c, 0x00000014u);
    }
    { /* 0x00CCB4 */
        u32 _v = c->a[3];
        c->a[5] = (u32)(_v);
    }
    c->pc = 0x00CCB6u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00CCB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CCB6 */
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        c->a[3] += 1u;
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CCB8 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00CCB6u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00CCBCu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00CCBCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CCBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CCBC */
        u32 _v = c->a[5];
        c->a[3] = (u32)(_v);
    }
    { /* 0x00CCBE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(15)), (u8)(_v));
    }
    { /* 0x00CCC4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00CD0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD0C */
        c->a[5] = 0x0000D3EEu;
    }
    { /* 0x00CD12 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CD14 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(21)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00CD18 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[5], 0x7000u));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(13)), (u8)(_v));
    }
    { /* 0x00CD1E */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(13)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(18)), (u8)(_v));
    }
    { /* 0x00CD24 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_00CD26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD26 */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[7]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[6]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[5]));
        c->a[7] = _addr;
    }
    { /* 0x00CD2A */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(15)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00CD2E */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00CD32 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(15)), (u8)(_v));
    }
    { /* 0x00CD36 */
        if (c->d[7] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x00CD3A */
        if (m68k_cond(c, 7)) { c->pc = 0x00CD44u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CD3Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CD3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD3C */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x01u));
    }
    { /* 0x00CD42 */
        c->pc = 0x00CD4Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00CD44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD44 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    c->pc = 0x00CD4Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00CD4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD4A */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(17)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CD4E */
        if (m68k_cond(c, 14)) { c->pc = 0x00CD58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CD50u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CD50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD50 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    { /* 0x00CD56 */
        c->pc = 0x00CD5Eu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00CD58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD58 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x20u));
    }
    c->pc = 0x00CD5Eu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00CD5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD5E */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00CD60 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(14)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00CD64 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(15)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00CD68 */
        u32 _bit = 1u << (c->d[7] & 31u);
        if (c->d[6] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
    { /* 0x00CD6A */
        if (m68k_cond(c, 6)) { c->pc = 0x00CD84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CD6Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CD6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD6C */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->pc = 0x00CD6Eu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CD6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD6E */
        u8 _v = m68k_get_d8(c, 7);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00CD70 */
        u8 _dst = m68k_get_d8(c, 7);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CD74 */
        if (m68k_cond(c, 13)) { c->pc = 0x00CD78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CD76u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CD76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD76 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->pc = 0x00CD78u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CD78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD78 */
        u8 _s = m68k_get_d8(c, 7);
        m68k_cmp8(c, _s, m68k_get_d8(c, 5));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00CD7A */
        if (m68k_cond(c, 7)) { c->pc = 0x00CD84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CD7Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CD7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD7C */
        u32 _bit = 1u << (c->d[7] & 31u);
        if (c->d[6] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x00CD7E */
        if (m68k_cond(c, 7)) { c->pc = 0x00CD6Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CD80u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CD80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD80 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(14)), (u8)(_v));
    }
    c->pc = 0x00CD84u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00CD84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD84 */
        u32 _addr = c->a[7];
        c->d[5] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[6] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[7] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x00CD88 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00CD8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CD8A */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CD8C */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(22)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00CD90 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00CD92 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000CD94u, 0x7006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00CD96 */
        c->pc = m68k_calc_index(c, 0x0000CD98u, 0x7002u);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00CDA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CDA4 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CDA8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CE0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CDAAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CDAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CDAA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CDAEu);
        c->pc = 0x00D032u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CDAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CDAE */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00CDB0 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CDD0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CDB2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CDB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CDB2 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(12)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CDB6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CDE0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CDB8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CDB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CDB8 */
        u32 _v = bus_read32(g, 0xFFFFA234u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CDBC */
        if (m68k_cond(c, 7)) { c->pc = 0x00CDD0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CDBEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CDBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CDBE */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(22)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CDC2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CDD2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CDC4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CDC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CDC4 */
        u8 _v = 0x0Fu;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(23)), (u8)(_v));
    }
    { /* 0x00CDCA */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(22)), (u8)(_v));
    }
    c->pc = 0x00CDD0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00CDD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CDD0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CDD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CDD2 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(23));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CDD6 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(22)), (u8)(_v));
    }
    { /* 0x00CDDC */
        c->pc = 0x00CEA8u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00CDE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CDE0 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x00CDE4 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(12));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CDE8 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(13));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CDEC */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(17));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CDF0 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(15)), (u8)(_v));
    }
    { /* 0x00CDF6 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(14));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CDFA */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00CDFC */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00CDFE */
        u32 _tgt = 0x0001F1E8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CE04u);
        c->pc = _tgt;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_00CE04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE04 */
        u32 _tgt = 0x0001F310u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CE0Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00CE0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE0A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CE0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE0C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CE10u);
        c->pc = 0x00D000u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CE10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE10 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CE12 */
        u8 _v = bus_read8(g, 0xFFFFA0D9u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CE16 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CE46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE1Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CE1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE1A */
        u8 _v = bus_read8(g, 0xFFFFA0C8u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CE1E */
        if (m68k_cond(c, 6)) { c->pc = 0x00CE46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE22u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CE22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE22 */
        u8 _v = bus_read8(g, 0xFFFFA008u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CE26 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CE46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE2Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CE2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE2A */
        u32 _a = 0xFFFFA086u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CE30 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CE46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE34u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CE34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE34 */
        u32 _a = 0xFFFFA086u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CE3A */
        if (m68k_cond(c, 7)) { c->pc = 0x00CE46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE3Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CE3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE3E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(12));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CE44 */
        if (m68k_cond(c, 14)) { c->pc = 0x00CE52u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE46u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CE46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE46 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00CE4A */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00CE4E */
        if (m68k_cond(c, 6)) { c->pc = 0x00CE7Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE50u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CE50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE50 */
        c->pc = 0x00CE6Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00CE52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE52 */
        if (c->d[4] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00CE56 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CE7Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE58u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CE58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE58 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00CE5C */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00CE60 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CE7Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE62u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CE62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE62 */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CE68 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CE72u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE6Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CE6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE6A */
        c->d[7] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x00CE6C */
        c->pc = 0x0001F1E8u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00CE72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE72 */
        c->d[7] = 0x0000000Bu; m68k_set_nz32(c, 0x0000000Bu);
    }
    { /* 0x00CE74 */
        c->pc = 0x0001F1E8u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00CE7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE7A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CE7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE7C */
        c->d[4] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00CE7E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CE82u);
        c->pc = 0x00D018u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00CE82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE82 */
        u32 _tgt = 0x000094B4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CE88u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00CE88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE88 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CEA6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CE8Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CE8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE8A */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00CE8C */
        c->d[6] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00CE8E */
        u32 _tgt = 0x0001F1E8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CE94u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00CE94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CE94 */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(22)), (u8)(_v));
    }
    { /* 0x00CE9A */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(0));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00CE9E */
        u32 _v = 0x00004E20u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(4)), (u32)(_v));
    }
    c->pc = 0x00CEA6u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00CEA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEA6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CEA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEA8 */
        u8 _v = bus_read8(g, 0xFFFFA0BAu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CEAC */
        if (m68k_cond(c, 6)) { c->pc = 0x00CEF2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CEAEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CEAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEAE */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(23));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CEB2 */
        if (m68k_cond(c, 10)) { c->pc = 0x00CEF2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CEB4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CEB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEB4 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(23));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CEB8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CEBCu);
        c->pc = 0x00D032u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00CEBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEBC */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(13));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CEC2 */
        if (m68k_cond(c, 12)) { c->pc = 0x00CEDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CEC4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CEC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEC4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CEC8u);
        c->pc = 0x00CD0Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CEC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEC8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CECCu);
        c->pc = 0x00D060u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CECC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CECC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CED0u);
        c->pc = 0x00D040u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CED0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CED0 */
        c->pc = 0x00CEDEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00CEDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEDA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CEDEu);
        c->pc = 0x00D060u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CEDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEDE */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[3]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[5]));
        c->a[7] = _addr;
    }
    { /* 0x00CEE2 */
        u32 _tgt = 0x0001F2B8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CEE8u);
        c->pc = _tgt;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00CEE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEE8 */
        u32 _addr = c->a[7];
        c->d[5] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[3] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x00CEEC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(22)), (u8)(_v));
    }
    c->pc = 0x00CEF2u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00CEF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEF2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CEF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEF4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CEF8u);
        c->pc = 0x00D000u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00CEF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CEF8 */
        u8 _v = bus_read8(g, 0xFFFFA0D9u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CEFC */
        if (m68k_cond(c, 6)) { c->pc = 0x00CFDEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF00u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CF00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF00 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(12));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CF06 */
        if (m68k_cond(c, 15)) { c->pc = 0x00CFDEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF0Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CF0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF0A */
        u32 _a = 0xFFFFA086u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CF10 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CFDEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF14u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CF14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF14 */
        u32 _a = 0xFFFFA086u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00CF1A */
        if (m68k_cond(c, 7)) { c->pc = 0x00CFDEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF1Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00CF1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF1E */
        u8 _v = bus_read8(g, 0xFFFFA008u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CF22 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CF48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF24u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF24 */
        u8 _v = bus_read8(g, 0xFFFFA0C8u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CF28 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CF48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF2Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF2A */
        if (c->d[4] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00CF2E */
        if (m68k_cond(c, 6)) { c->pc = 0x00CF70u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF30u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF30 */
        if (c->d[4] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00CF34 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CF82u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF36 */
        if (c->d[4] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00CF3A */
        if (m68k_cond(c, 6)) { c->pc = 0x00CF70u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF3Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF3C */
        if (c->d[4] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00CF40 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CF82u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF42u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF42 */
        if (c->d[4] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00CF46 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CFA0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF48 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00CF4C */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00CF50 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CF54u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF52u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF52 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CF54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF54 */
        u8 _v = bus_read8(g, 0xFFFFA0D9u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00CF58 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CF64u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF5Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF5A */
        c->d[6] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00CF5C */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00CF62 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CF68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF64u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF64 */
        c->d[7] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x00CF66 */
        c->pc = 0x00CF6Au;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00CF68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF68 */
        c->d[7] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    c->pc = 0x00CF6Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CF6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF6A */
        c->pc = 0x0001F1E8u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CF70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF70 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(21));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CF74 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(21));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CF7A */
        c->d[4] = 0xFFFFFFFFu; m68k_set_nz32(c, 0xFFFFFFFFu);
    }
    { /* 0x00CF7C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CF80u);
        c->pc = 0x00D018u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00CF80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF80 */
        c->pc = 0x00CF92u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00CF82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF82 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(21));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CF86 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(21));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CF8C */
        c->d[4] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00CF8E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CF92u);
        c->pc = 0x00D018u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00CF92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF92 */
        u32 _tgt = 0x000094B4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CF98u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00CF98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF98 */
        if (m68k_cond(c, 7)) { c->pc = 0x00CFDCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CF9Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CF9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CF9A */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(22));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CF9E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00CFA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFA0 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(12));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CFA4 */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[3]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[5]));
        c->a[7] = _addr;
    }
    { /* 0x00CFA8 */
        u32 _v = c->a[6];
        c->a[3] = (u32)(_v);
    }
    { /* 0x00CFAA */
        u8 _v = m68k_get_d8(c, 5);
        u8 _r = (u8)(~_v); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x00CFAC */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00CFB0 */
        c->d[7] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00CFB2 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(12)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00CFB6 */
        u8 _v = m68k_get_d8(c, 6);
        u8 _r = m68k_sub8(c, 1u, _v);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->cycles -= 74; c->total_cycles += 74ull;
    { /* 0x00CFB8 */
        if (m68k_cond(c, 10)) { c->pc = 0x00CFBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CFBAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CFBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFBA */
        u8 _v = m68k_get_d8(c, 6);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->pc = 0x00CFBCu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00CFBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFBC */
        u32 _tgt = 0x0001F1E8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CFC2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00CFC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFC2 */
        u32 _addr = c->a[7];
        c->d[5] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[3] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x00CFC6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CFCAu);
        c->pc = 0x00CC5Cu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00CFCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFCA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(12)), (u8)(_v));
    }
    { /* 0x00CFD0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CFD4u);
        c->pc = 0x00D040u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00CFD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFD4 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x00CFD8 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(22));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00CFDCu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00CFDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFDC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CFDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFDE */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(22));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00CFE2 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00CFE4 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00CFE6 */
        u32 _tgt = 0x0001F1E8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CFECu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00CFEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFEC */
        c->pc = 0x00CF64u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00CFF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFF0 */
        u32 _tgt = 0x000094B4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00CFF6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00CFF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFF6 */
        if (m68k_cond(c, 6)) { c->pc = 0x00CFFCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00CFF8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00CFF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFF8 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(22));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00CFFCu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00CFFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00CFFC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D000 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D002 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D00Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D004u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D004(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D004 */
        c->a[6] = 0xFFFFFA00u;
    }
    { /* 0x00D008 */
        u8 _v = bus_read8(g, 0xFFFFA066u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x00D00C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00D00E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D00E */
        c->a[6] = 0xFFFFFA20u;
    }
    { /* 0x00D012 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x00D016 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00D018(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D018 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(21)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D01C */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00D020 */
        u8 _s = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(21)));
        m68k_cmp8(c, _s, m68k_get_d8(c, 7));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00D024 */
        if (m68k_cond(c, 6)) { c->pc = 0x00D02Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D026u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D026(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D026 */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 7, m68k_add8(c, _s, m68k_get_d8(c, 7)));
    }
    { /* 0x00D028 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->pc = 0x00D02Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D02C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D02C */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(21)), (u8)(_v));
    }
    { /* 0x00D030 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00D032(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D032 */
        c->a[1] = 0xFFFFD700u;
    }
    { /* 0x00D036 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D038 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D03Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D03Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D03A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D03A */
        c->a[1] = 0xFFFFD780u;
    }
    c->pc = 0x00D03Eu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00D03E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D03E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D040(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D040 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D042 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(21)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00D046 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00D04A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00D04C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000D04Eu, 0x000Au));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00D050 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D056u);
        c->pc = _tgt;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00D056(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D056 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D058(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D058 */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x15u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00D05C */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x17u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00D060u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00D060(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D060 */
        u32 _v = bus_read32(g, 0xFFFFA234u);
        c->a[5] = (u32)(_v);
    }
    { /* 0x00D064 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D066 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00D068 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x40u));
    }
    { /* 0x00D06E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(82)), (u8)(_v));
    }
    { /* 0x00D074 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00D078 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00D07C */
        u16 _v = 0x0096u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(88)), (u16)(_v));
    }
    { /* 0x00D082 */
        u32 _v = 0x00005800u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0B6u, (u32)(_v));
    }
    { /* 0x00D08A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00D08E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00D092 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00D096 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00D09A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00D09E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    { /* 0x00D0A4 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    c->cycles -= 284; c->total_cycles += 284ull;
    { /* 0x00D0A6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D0B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D0A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D0A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D0A8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x00D0AE */
        c->pc = 0x00D0B6u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00D0B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D0B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    c->pc = 0x00D0B6u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00D0B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D0B6 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x00D0BA */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00D0BE */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[0]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x00D0C2 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D0C4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000D0C6u, 0x6022u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D0C8 */
        u32 _tgt = m68k_calc_index(c, 0x0000D0CAu, 0x601Eu);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D0CCu);
        c->pc = _tgt;
    }
    c->cycles -= 182; c->total_cycles += 182ull;
}

void recomp_00D0CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D0CC */
        if (m68k_cond(c, 6)) { c->pc = 0x00D0E0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D0CEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D0CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D0CE */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x00D0D2 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00D0D4 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(21)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(1)), (u8)(_v));
    }
    { /* 0x00D0DA */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00D0DC */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D0DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 176; c->total_cycles += 176ull;
}

void recomp_00D0E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D0E0 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x00D0E4 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00D0E6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 132; c->total_cycles += 132ull;
}

void recomp_00D0F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D0F6 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D0FA */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D0FE */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D100 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 7), 5u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x00D102 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 7), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00D106 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D108 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00D10A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D10A */
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D10C */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D110 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00D112 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 5u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00D114 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D116 */
        c->d[4] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    c->pc = 0x00D118u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00D118(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D118 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D11Cu);
        c->pc = 0x00D26Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00D11C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D11C */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D11E */
        if (m68k_cond(c, 7)) { c->pc = 0x00D132u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D120u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D120(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D120 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D122 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0xB0u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D126 */
        if (m68k_cond(c, 15)) { c->pc = 0x00D146u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D128u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D128(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D128 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D12Cu);
        c->pc = 0x00D26Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00D12C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D12C */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D12E */
        if (m68k_cond(c, 6)) { c->pc = 0x00D120u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D130u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D130(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D130 */
        c->pc = 0x00D17Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D132(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D132 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D134 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x168u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D138 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D15Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D13Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D13A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D13A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D13Eu);
        c->pc = 0x00D26Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00D13E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D13E */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D140 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D132u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D142u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D142(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D142 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D144 */
        c->pc = 0x00D17Au;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00D146(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D146 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x00D14Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D14A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D14A */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D14C */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x168u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D150 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D15Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D152u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D152(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D152 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D156u);
        c->pc = 0x00D26Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00D156(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D156 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D158 */
        if (m68k_cond(c, 6)) { c->pc = 0x00D14Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D15Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D15A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D15A */
        c->pc = 0x00D132u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D15C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D15C */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D160 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D162 */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x1B0u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00D166 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D170u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D168u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D168(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D168 */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x90u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D16C */
        if (m68k_cond(c, 15)) { c->pc = 0x00D176u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D16Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D16E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D16E */
        c->pc = 0x00D118u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D170(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D170 */
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D172 */
        c->d[4] = 0xFFFFFFF8u; m68k_set_nz32(c, 0xFFFFFFF8u);
    }
    { /* 0x00D174 */
        c->pc = 0x00D118u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00D176(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D176 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00D178 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00D17A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D17A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D17E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D182 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D184 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00D186(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D186 */
        c->d[4] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x00D188 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D18E */
        if (m68k_cond(c, 7)) { c->pc = 0x00D192u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D190u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D190(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D190 */
        c->d[4] = 0xFFFFFFF8u; m68k_set_nz32(c, 0xFFFFFFF8u);
    }
    c->pc = 0x00D192u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00D192(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D192 */
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D194 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D198 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00D19A */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 4u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00D19C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D19E */
        c->d[5] = 0xFFFFFFF8u; m68k_set_nz32(c, 0xFFFFFFF8u);
    }
    c->pc = 0x00D1A0u;
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00D1A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1A0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D1A4u);
        c->pc = 0x00D26Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00D1A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1A4 */
        u8 _dst = m68k_get_d8(c, 2);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D1A8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D1D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1AA */
        u8 _dst = m68k_get_d8(c, 2);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D1AE */
        if (m68k_cond(c, 7)) { c->pc = 0x00D1D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1B0 */
        u8 _dst = m68k_get_d8(c, 2);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D1B4 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D1D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1B6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1B6 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D1B8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D200u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1BA */
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D1BC */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D1BE */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0xB0u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D1C2 */
        if (m68k_cond(c, 15)) { c->pc = 0x00D1CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1C4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1C4 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x150u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D1C8 */
        if (m68k_cond(c, 15)) { c->pc = 0x00D1A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1CAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1CA */
        c->pc = 0x00D266u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D1CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1CE */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D1D2 */
        c->d[5] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x00D1D4 */
        c->pc = 0x00D1A0u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D1D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1D6 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D1D8 */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x80u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D1DC */
        if (m68k_cond(c, 15)) { c->pc = 0x00D1BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1DE */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x1C0u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D1E2 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D1BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1E4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D1E8u);
        c->pc = 0x00D26Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00D1E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1E8 */
        u8 _dst = m68k_get_d8(c, 2);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D1EC */
        if (m68k_cond(c, 7)) { c->pc = 0x00D1D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1EEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1EE */
        u8 _dst = m68k_get_d8(c, 2);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D1F2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D1D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1F4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1F4 */
        u8 _dst = m68k_get_d8(c, 2);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D1F8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D1D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1FA */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D1FC */
        if (m68k_cond(c, 7)) { c->pc = 0x00D256u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D1FEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D1FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D1FE */
        c->pc = 0x00D1BAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D200(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D200 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D202 */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x80u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D206 */
        if (m68k_cond(c, 15)) { c->pc = 0x00D1BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D208u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D208(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D208 */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x1C0u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D20C */
        if (m68k_cond(c, 12)) { c->pc = 0x00D1BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D20Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D20E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D20E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D212u);
        c->pc = 0x00D26Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00D212(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D212 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D214 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D200u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D216u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D216(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D216 */
        u8 _dst = m68k_get_d8(c, 2);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D21A */
        if (m68k_cond(c, 7)) { c->pc = 0x00D22Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D21Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D21C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D21C */
        u8 _dst = m68k_get_d8(c, 2);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D220 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D22Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D222u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D222(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D222 */
        u8 _dst = m68k_get_d8(c, 2);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D226 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D22Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D228u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D228(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D228 */
        c->pc = 0x00D1BAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D22A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D22A */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D22C */
        u16 _v = m68k_get_d16(c, 6);
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D22E */
        u16 _v = m68k_get_d16(c, 7);
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D230 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    c->pc = 0x00D232u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D232(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D232 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D234 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D238u);
        c->pc = 0x00D26Au;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00D238(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D238 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D23A */
        if (m68k_cond(c, 7)) { c->pc = 0x00D246u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D23Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D23C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D23C */
        c->d[2] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x00D23E */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 2, m68k_sub16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x00D240 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 3u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x00D242 */
        u16 _s = m68k_get_d16(c, 2);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D244 */
        c->pc = 0x00D24Eu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_00D246(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D246 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D248 */
        u16 _dst = m68k_get_d16(c, 5);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D24C */
        if (m68k_cond(c, 13)) { c->pc = 0x00D232u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D24Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D24E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D24E */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D250 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D252 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D254 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    c->pc = 0x00D256u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D256 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D25A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D25E */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(14)), (u16)(_v));
    }
    { /* 0x00D262 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D264 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00D266(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D266 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00D268 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00D26A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D26A */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[7]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        c->a[7] = _addr;
    }
    { /* 0x00D26E */
        u32 _tgt = 0x0000687Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D274u);
        c->pc = _tgt;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_00D274(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D274 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x00D276 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x00D27A */
        u32 _addr = c->a[7];
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[7] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x00D27E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_00D280(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D280 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D284 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D288 */
        u16 _v = bus_read16(g, 0xFFFFA3A2u);
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D28C */
        c->a[0] -= 2u;
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 54; c->total_cycles += 54ull;
    { /* 0x00D28E */
        if (m68k_cond(c, 7)) { c->pc = 0x00D2B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D290u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D290(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D290 */
        u16 _v = m68k_get_d16(c, 0);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D292 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00D296 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00D298 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D29C */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00D2A0 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00D2A4 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 0), 1u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00D2A6 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00D2AA */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D2AE */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D2B0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_00D2B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2B2 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00D2B4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00D2B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2B6 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D2B8 */
        if (m68k_cond(c, 6)) { c->pc = 0x00D2C4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D2BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D2BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2BA */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00D2C0 */
        if (m68k_cond(c, 6)) { c->pc = 0x00D2CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D2C2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D2C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2C2 */
        c->pc = 0x00D2F8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D2C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2C4 */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00D2CA */
        if (m68k_cond(c, 7)) { c->pc = 0x00D2CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D2CCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D2CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2CC */
        c->pc = 0x00D2F8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D2CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2CE */
        c->a[5] += 4u;
    }
    { /* 0x00D2D0 */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D2D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x00D2DC */
        if (m68k_cond(c, 6)) { c->pc = 0x00D2E6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D2DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D2DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2DE */
        u16 _v = 0x0070u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D2E4 */
        c->pc = 0x00D2ECu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D2E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2E6 */
        u16 _v = 0x01D0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    c->pc = 0x00D2ECu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D2EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2EC */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D2EE */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 7), 5u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x00D2F0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 7), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00D2F4 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D2F6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00D2F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2F8 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00D2FA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00D2FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D2FC */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D300 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D304 */
        c->a[6] = 0xFFFFB000u;
    }
    c->pc = 0x00D308u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00D308(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D308 */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x12Bu, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D30C */
        if (m68k_cond(c, 7)) { c->pc = 0x00D31Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D30Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D30E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D30E */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x00D312 */
        u32 _s = 0xFFFFD700u;
        m68k_cmp32(c, _s, c->a[6]);
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x00D318 */
        if (m68k_cond(c, 13)) { c->pc = 0x00D308u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D31Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D31A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D31A */
        c->pc = 0x00D340u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D31C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D31C */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00D320 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00D324 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00D328 */
        if (m68k_cond(c, 4)) { c->pc = 0x00D30Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D32Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D32A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D32A */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00D32E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00D330 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D334 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00D338 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D33C */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D33E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_00D340(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D340 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00D342 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00D344(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D344 */
        u8 _v = bus_read8(g, 0xFFFFA0E4u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D348 */
        if (m68k_cond(c, 6)) { c->pc = 0x00D35Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D34Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D34A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D34A */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00D34E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D352 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D39Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D354u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D354(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D354 */
        u8 _v = 0x3Cu;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0E5u, (u8)(_v));
    }
    { /* 0x00D35A */
        u32 _a = 0xFFFFA0E4u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00D35Eu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00D35E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D35E */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D362 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D38Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D364u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D364(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D364 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D366 */
        u8 _v = bus_read8(g, 0xFFFFA0E4u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00D36A */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x0000D36Cu, 0x106Bu));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00D36E */
        u8 _s = bus_read8(g, 0xFFFFA062u);
        m68k_cmp8(c, _s, m68k_get_d8(c, 0));
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x00D372 */
        if (m68k_cond(c, 6)) { c->pc = 0x00D392u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D374u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D374(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D374 */
        u32 _a = 0xFFFFA0E4u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00D378 */
        u8 _v = 0x3Cu;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0E5u, (u8)(_v));
    }
    { /* 0x00D37E */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x0000D380u, 0x1058u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00D382 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 54; c->total_cycles += 54ull;
    { /* 0x00D386 */
        if (m68k_cond(c, 6)) { c->pc = 0x00D39Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D388u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D388(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D388 */
        c->pc = 0x00D39Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D38C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D38C */
        u32 _a = 0xFFFFA0E5u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00D390 */
        if (m68k_cond(c, 10)) { c->pc = 0x00D39Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D392u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D392(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D392 */
        u32 _a = 0xFFFFA0E4u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00D396 */
        u32 _a = 0xFFFFA0E5u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00D39Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00D39A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D39A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D39C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D39C */
        u16 _v = 0x001Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00D3A0 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D3A6u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00D3A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D3A6 */
        c->a[1] = 0xFFFFD700u;
    }
    { /* 0x00D3AA */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D3AC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D3B0u);
        c->pc = 0x00D3BCu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00D3B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D3B0 */
        c->a[1] = 0xFFFFD780u;
    }
    { /* 0x00D3B4 */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00D3B6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D3BAu);
        c->pc = 0x00D3BCu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00D3BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D3BA */
        c->pc = 0x00D392u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D3BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D3BC */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D3BE */
        if (m68k_cond(c, 7)) { c->pc = 0x00D3D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D3C0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D3C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D3C0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D3C4 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00D3CA */
        u32 _tgt = 0x0001F33Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D3D0u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00D3D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D3D0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D3D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D3D8 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00D3DA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00D3DE */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[2] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00D3E0 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00D3E4 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst & 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00D3E8 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00D3EA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst & 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00D3EE */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[3] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00D3F0 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[3] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x00D3F2u;
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00D3F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D3F2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D3F6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D3FA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D3FE */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D400 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D402 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D406 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 6u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D408 */
        u32 _tgt = 0x00006D2Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D40Eu);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00D40E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D40E */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00D412 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00D416 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D420u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D418u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D418(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D418 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D41C */
        if (m68k_cond(c, 13)) { c->pc = 0x00D420u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D41Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D41E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D41E */
        u16 _s = m68k_get_d16(c, 4);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D420u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00D420(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D420 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D422 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D424 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D428 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D42C */
        u32 _tgt = 0x00006D2Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D432u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00D432(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D432 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D434 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00D438 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D43C */
        if (m68k_cond(c, 12)) { c->pc = 0x00D448u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D43Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D43E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D43E */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D442 */
        if (m68k_cond(c, 13)) { c->pc = 0x00D448u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D444u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D444(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D444 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D446 */
        u16 _s = m68k_get_d16(c, 4);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D448u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D448(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D448 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(114)), (u8)(_v));
    }
    { /* 0x00D44C */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D44E */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D450 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(4)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D454 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 6u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D456 */
        u32 _tgt = 0x00006E76u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D45Cu);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00D45C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D45C */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00D460 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00D464 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D46Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D466u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D466(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D466 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D46A */
        if (m68k_cond(c, 13)) { c->pc = 0x00D46Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D46Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D46C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D46C */
        u16 _s = m68k_get_d16(c, 4);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D46Eu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00D46E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D46E */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D470 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D472 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(4)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D476 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D47A */
        u32 _tgt = 0x00006E76u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D480u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00D480(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D480 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D482 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00D486 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D48A */
        if (m68k_cond(c, 12)) { c->pc = 0x00D496u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D48Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D48C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D48C */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D490 */
        if (m68k_cond(c, 13)) { c->pc = 0x00D496u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D492u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D492(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D492 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D494 */
        u16 _s = m68k_get_d16(c, 4);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D496u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D496(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D496 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(113)), (u8)(_v));
    }
    { /* 0x00D49A */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D49E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00D4A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D4A0 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D4A4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D4A8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D4AC */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D4AE */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D4B0 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D4B4 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D4B8 */
        u32 _tgt = 0x00006F3Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D4BEu);
        c->pc = _tgt;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_00D4BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D4BE */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D4C0 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00D4C4 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D4C8 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D4D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D4CAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D4CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D4CA */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D4CE */
        if (m68k_cond(c, 13)) { c->pc = 0x00D4D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D4D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D4D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D4D0 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D4D2 */
        u16 _s = m68k_get_d16(c, 4);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D4D4u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D4D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D4D4 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(114)), (u8)(_v));
    }
    { /* 0x00D4D8 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D4DA */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D4DC */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(4)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D4E0 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D4E4 */
        u32 _tgt = 0x00007028u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D4EAu);
        c->pc = _tgt;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_00D4EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D4EA */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D4EC */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00D4F0 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D4F4 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D500u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D4F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D4F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D4F6 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D4FA */
        if (m68k_cond(c, 13)) { c->pc = 0x00D500u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D4FCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D4FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D4FC */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D4FE */
        u16 _s = m68k_get_d16(c, 4);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D500u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D500(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D500 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(113)), (u8)(_v));
    }
    { /* 0x00D504 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D508 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00D50A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D50A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D50E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D512 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D516 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D518 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D51A */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D51E */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00D520 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D524 */
        u32 _tgt = 0x00006F3Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D52Au);
        c->pc = _tgt;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_00D52A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D52A */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D52C */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00D530 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D534 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D542u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D536u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D536(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D536 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D53A */
        if (m68k_cond(c, 13)) { c->pc = 0x00D542u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D53Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D53C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D53C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D53E */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 4u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x00D540 */
        u16 _s = m68k_get_d16(c, 4);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D542u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D542(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D542 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(114)), (u8)(_v));
    }
    { /* 0x00D546 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D548 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D54A */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(4)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D54E */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00D550 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D554 */
        u32 _tgt = 0x00007028u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D55Au);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_00D55A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D55A */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D55C */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00D560 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D564 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D572u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D566u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D566(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D566 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D56A */
        if (m68k_cond(c, 13)) { c->pc = 0x00D572u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D56Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D56C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D56C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D56E */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x00D570 */
        u16 _s = m68k_get_d16(c, 4);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D572u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D572(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D572 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(113)), (u8)(_v));
    }
    { /* 0x00D576 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D57A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00D57C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D57C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D580 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D584 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D588 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D58A */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D58C */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D590 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D594 */
        u32 _tgt = 0x000068C8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D59Au);
        c->pc = _tgt;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_00D59A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D59A */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x00D59Cu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00D59C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D59C */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00D5A0 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00D5A4 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D5AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D5A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D5A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D5A6 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D5AA */
        if (m68k_cond(c, 13)) { c->pc = 0x00D5AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D5ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D5AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D5AC */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    c->pc = 0x00D5AEu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00D5AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D5AE */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(114)), (u8)(_v));
    }
    { /* 0x00D5B2 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D5B4 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D5B6 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(4)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D5BA */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D5BE */
        u32 _tgt = 0x000068C8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D5C4u);
        c->pc = _tgt;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_00D5C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D5C4 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D5C6 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00D5CA */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D5CE */
        if (m68k_cond(c, 12)) { c->pc = 0x00D5D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D5D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D5D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D5D0 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D5D4 */
        if (m68k_cond(c, 13)) { c->pc = 0x00D5D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D5D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D5D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D5D6 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    c->pc = 0x00D5D8u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00D5D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D5D8 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(113)), (u8)(_v));
    }
    { /* 0x00D5DC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00D5DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D5DE */
        u16 _s = (u16)(c->a[3] & 0xFFFFu);
        c->a[3] -= (u32)(s32)(s16)_s;
    }
    { /* 0x00D5E0 */
        c->pc = 0x00D5EAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00D5E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D5E2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D5E6 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(12)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    c->pc = 0x00D5EAu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00D5EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D5EA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D5EE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D5F2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D5F6 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D5F8 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D5FA */
        u16 _s = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D5FC */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D602u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_00D600(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D600 */
        if (m68k_cond(c, 10)) { c->pc = 0x00D59Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D602u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D602(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D602 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D606 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D662u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D608u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D608(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D608 */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D60C */
        if (m68k_cond(c, 6)) { c->pc = 0x00D616u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D60Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D60E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D60E */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    { /* 0x00D614 */
        c->pc = 0x00D662u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D616(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D616 */
        u16 _s = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00D618 */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D61Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D61A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D61A */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D61C */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D61E */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D620 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D626u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00D626(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D626 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D628 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D634u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D62Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D62A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D62A */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    { /* 0x00D62E */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D630 */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D632 */
        c->pc = 0x00D61Au;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00D634(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D634 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D636 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D638 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D63C */
        u32 _tgt = 0x0000687Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D642u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00D642(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D642 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(127)), (u8)(_v));
    }
    c->pc = 0x00D646u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D646(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D646 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D648 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D64A */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(8)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D64E */
        u32 _tgt = 0x0000687Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D654u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00D654(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D654 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(112)), (u8)(_v));
    }
    { /* 0x00D658 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D65C */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D660 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00D662(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D662 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D664 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D666 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D66A */
        u16 _s = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D66C */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D672u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00D672(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D672 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(127)), (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D676 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D6A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D678u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D678(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D678 */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D67C */
        if (m68k_cond(c, 6)) { c->pc = 0x00D686u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D67Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D67E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D67E */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(127)), (u8)(_v));
    }
    { /* 0x00D684 */
        c->pc = 0x00D6A8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D686(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D686 */
        u16 _s = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00D688 */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D68Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D68A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D68A */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D68C */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D68E */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D692 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D694 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D69Au);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00D69A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D69A */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D69C */
        if (m68k_cond(c, 7)) { c->pc = 0x00D646u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D69Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D69E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D69E */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(127)), (u8)(_v));
    }
    { /* 0x00D6A2 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D6A4 */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D6A6 */
        c->pc = 0x00D68Au;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00D6A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D6A8 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D6AA */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D6AC */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(8)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D6B0 */
        u16 _s = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D6B2 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D6B8u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00D6B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D6B8 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(112)), (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D6BC */
        if (m68k_cond(c, 7)) { c->pc = 0x00D6EEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D6BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D6BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D6BE */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D6C2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00D6CCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D6C4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D6C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D6C4 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(112)), (u8)(_v));
    }
    { /* 0x00D6CA */
        c->pc = 0x00D6EEu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D6CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D6CC */
        u16 _s = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00D6CE */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D6D0u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D6D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D6D0 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D6D2 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D6D4 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(8)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D6D8 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D6DA */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D6E0u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00D6E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D6E0 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D6E2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D6EEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D6E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D6E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D6E4 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(112)), (u8)(_v));
    }
    { /* 0x00D6E8 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D6EA */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D6EC */
        c->pc = 0x00D6D0u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00D6EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D6EE */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D6F2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00D6F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D6F4 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D6F8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D6FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D700 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(110));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00D704 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D706 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D708 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D70Cu);
        c->pc = 0x00D7C8u;
    }
    c->cycles -= 82; c->total_cycles += 82ull;
}

void recomp_00D70C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D70C */
        if (m68k_cond(c, 7)) { c->pc = 0x00D75Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D70Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D70E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D70E */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    c->pc = 0x00D712u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D712(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D712 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D714 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D716 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D718 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D71Eu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00D71E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D71E */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D720 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D72Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D722u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D722(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D722 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    { /* 0x00D726 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D728 */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D72A */
        c->pc = 0x00D712u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00D72C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D72C */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D72E */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D730 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D734 */
        u32 _tgt = 0x0000687Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D73Au);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00D73A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D73A */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(127)), (u8)(_v));
    }
    c->pc = 0x00D73Eu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D73E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D73E */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D740 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D742 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(8)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D746 */
        u32 _tgt = 0x0000687Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D74Cu);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00D74C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D74C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(112)), (u8)(_v));
    }
    { /* 0x00D750 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00D754 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D758 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00D75A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D75A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(127));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00D75E */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D760 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D762 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D766 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D76Au);
        c->pc = 0x00D7C8u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_00D76A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D76A */
        if (m68k_cond(c, 7)) { c->pc = 0x00D78Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D76Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D76C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D76C */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(112)), (u8)(_v));
    }
    c->pc = 0x00D770u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D770(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D770 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D772 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D774 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D778 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D77A */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D780u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00D780(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D780 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D782 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D73Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D784u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D784(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D784 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(127)), (u8)(_v));
    }
    { /* 0x00D788 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D78A */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D78C */
        c->pc = 0x00D770u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00D78E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D78E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00D792 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D794 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D796 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(8)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D79A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D79Eu);
        c->pc = 0x00D7C8u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_00D79E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D79E */
        if (m68k_cond(c, 7)) { c->pc = 0x00D7C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D7A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D7A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7A0 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(112)), (u8)(_v));
    }
    c->pc = 0x00D7A4u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D7A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7A4 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D7A6 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D7A8 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(8)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D7AC */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D7AE */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D7B4u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00D7B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7B4 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D7B6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00D7C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D7B8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D7B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7B8 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(112)), (u8)(_v));
    }
    { /* 0x00D7BC */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D7BE */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D7C0 */
        c->pc = 0x00D7A4u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00D7C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7C2 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D7C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00D7C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7C8 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D7CEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00D7CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7CE */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D7D0 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00D7D4 */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D7D8 */
        if (m68k_cond(c, 15)) { c->pc = 0x00D7E0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D7DAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D7DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7DA */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D7DC */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
    }
    { /* 0x00D7DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00D7E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7E0 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D7E2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00D7E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7E4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D7E8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D7EC */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D7EE */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D7F0 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D7F6u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00D7F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7F6 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D7FA */
        if (m68k_cond(c, 7)) { c->pc = 0x00D824u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D7FCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D7FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D7FC */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D800 */
        if (m68k_cond(c, 6)) { c->pc = 0x00D80Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D802u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D802(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D802 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    { /* 0x00D808 */
        c->pc = 0x00D824u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D80A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D80A */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D80C */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D80E */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D810 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D812 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D818u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00D818(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D818 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D81A */
        if (m68k_cond(c, 7)) { c->pc = 0x00D824u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D81Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D81C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D81C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    { /* 0x00D820 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D822 */
        c->pc = 0x00D80Au;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D824(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D824 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D828 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00D82A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D82A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D82E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D832 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D836 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D838 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D83A */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D83C */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D842u);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_00D842(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D842 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(115)), (u8)(_v));
    }
    { /* 0x00D846 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00D84A */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00D84E */
        if (m68k_cond(c, 12)) { c->pc = 0x00D858u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D850u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D850(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D850 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(115)), (u8)(_v));
    }
    { /* 0x00D856 */
        c->pc = 0x00D886u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D858(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D858 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D85A */
        if (m68k_cond(c, 10)) { c->pc = 0x00D85Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D85Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D85C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D85C */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x00D85Eu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00D85E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D85E */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D860 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D862 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D864 */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D866 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D868 */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D86Eu);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00D86E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D86E */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D870 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D874 */
        u8 _dst = m68k_get_d8(c, 7);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D878 */
        if (m68k_cond(c, 13)) { c->pc = 0x00D882u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D87Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D87A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D87A */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(115)), (u8)(_v));
    }
    { /* 0x00D87E */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D880 */
        c->pc = 0x00D858u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D882(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D882 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x00D886u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D886(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D886 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D888(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D888 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D88C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D890 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D894 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D896 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D898 */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D89A */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D8A0u);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_00D8A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D8A0 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00D8A2 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00D8A6 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D8AA */
        if (m68k_cond(c, 6)) { c->pc = 0x00D8B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D8ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D8AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D8AC */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D8AE */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x00D8B0u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D8B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D8B0 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(115)), (u8)(_v));
    }
    { /* 0x00D8B4 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x00D8B8u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00D8B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D8B8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D8BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D8BA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D8BE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D8C2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D8C6 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D8C8 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D8CA */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D8CC */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D8CE */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D8D4u);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_00D8D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D8D2 */
        if (m68k_cond(c, 11)) { c->pc = 0x00D8B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D8D4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D8D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D8D4 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(115)), (u8)(_v));
    }
    { /* 0x00D8D8 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00D8DC */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00D8E0 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D8EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D8E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D8E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D8E2 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(115)), (u8)(_v));
    }
    { /* 0x00D8E8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00D8EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D8EA */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D8EC */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D8EE */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D8F2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00D8F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D8F4 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00D8F8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D8FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D900 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D902 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D904 */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D906 */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D90Cu);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_00D90C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D90C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(115)), (u8)(_v));
    }
    { /* 0x00D910 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00D914 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00D918 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D922u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D91Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D91A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D91A */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(115)), (u8)(_v));
    }
    { /* 0x00D920 */
        c->pc = 0x00D950u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D922(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D922 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00D924 */
        if (m68k_cond(c, 10)) { c->pc = 0x00D928u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D926u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D926(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D926 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x00D928u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00D928(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D928 */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D92A */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D92C */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D92E */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D930 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D932 */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D938u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00D938(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D938 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00D93A */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D93E */
        u8 _dst = m68k_get_d8(c, 7);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00D942 */
        if (m68k_cond(c, 13)) { c->pc = 0x00D94Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D944u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D944(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D944 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(115)), (u8)(_v));
    }
    { /* 0x00D948 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D94A */
        c->pc = 0x00D922u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00D94C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D94C */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x00D950u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00D950(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D950 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(115)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00D954 */
        if (m68k_cond(c, 6)) { c->pc = 0x00DA26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D958u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00D958(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D958 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00D95C */
        u16 _s = bus_read16(g, 0xFFFFA4F2u);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00D960 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(4)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00D964 */
        if (m68k_cond(c, 15)) { c->pc = 0x00D976u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D966u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D966(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D966 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00D96A */
        u16 _s = bus_read16(g, 0xFFFFA4F4u);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00D96E */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00D972 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D9CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D974u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D974(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D974 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00D976(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D976 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D97A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D97E */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D980 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D982 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D986 */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D988 */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D98Eu);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_00D98E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D98E */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00D992 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00D996 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D9C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D998u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D998(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D998 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D99C */
        if (m68k_cond(c, 12)) { c->pc = 0x00D9A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D99Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D99E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D99E */
        c->pc = 0x00D9CEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D9A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D9A0 */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D9A2 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D9A4 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D9A6 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D9AA */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D9AC */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00D9AE */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D9B4u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00D9B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D9B4 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00D9B8 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00D9BC */
        if (m68k_cond(c, 12)) { c->pc = 0x00D9C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D9BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D9BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D9BE */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D9C2 */
        if (m68k_cond(c, 13)) { c->pc = 0x00D9C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D9C4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D9C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D9C4 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00D9C6 */
        c->pc = 0x00D9A0u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00D9C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D9C8 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00D9CC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00D9CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D9CE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D9D2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00D9D6 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D9D8 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00D9DA */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(4)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00D9DE */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00D9E0 */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00D9E6u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_00D9E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D9E6 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00D9EA */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00D9EE */
        if (m68k_cond(c, 12)) { c->pc = 0x00DA22u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D9F0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D9F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D9F0 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00D9F4 */
        if (m68k_cond(c, 12)) { c->pc = 0x00D9FAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00D9F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00D9F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D9F6 */
        c->pc = 0x00DA26u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00D9FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00D9FA */
        u16 _s = m68k_get_d16(c, 5);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x00D9FC */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00D9FE */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DA00 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(4)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00DA04 */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DA06 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00DA08 */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DA0Eu);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00DA0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA0E */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00DA12 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00DA16 */
        if (m68k_cond(c, 12)) { c->pc = 0x00DA22u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA18u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DA18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA18 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00DA1C */
        if (m68k_cond(c, 13)) { c->pc = 0x00DA22u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DA1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA1E */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00DA20 */
        c->pc = 0x00D9FAu;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00DA22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA22 */
        u16 _v = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x00DA26u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00DA26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA26 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00DA28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA28 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x00DA2C */
        u16 _v = bus_read16(g, 0xFFFFA3A2u);
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DA30 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(-2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00DA34 */
        if (m68k_cond(c, 7)) { c->pc = 0x00DC5Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA38u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DA38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA38 */
        c->a[5] -= 2u;
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00DA3A */
        if (m68k_cond(c, 7)) { c->pc = 0x00DA90u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA3Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DA3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA3E */
        u16 _v = m68k_get_d16(c, 7);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DA40 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DA46 */
        if (m68k_cond(c, 7)) { c->pc = 0x00DA56u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DA48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA48 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00DA4E */
        if (m68k_cond(c, 6)) { c->pc = 0x00DA38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA50u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DA50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA50 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DA54u);
        c->pc = 0x00DCB8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00DA54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA54 */
        c->pc = 0x00DA38u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DA56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA56 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00DA5C */
        if (m68k_cond(c, 7)) { c->pc = 0x00DA38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DA5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA5E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DA62 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DA64 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DA68 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00DA6C */
        if (m68k_cond(c, 13)) { c->pc = 0x00DA38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DA6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA6E */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00DA72 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DA76 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DA38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA78u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DA78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA78 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DA7C */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DA80 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DA38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA82u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DA82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA82 */
        u16 _s = bus_read16(g, c->a[2]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DA84 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DA88 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DA38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA8Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DA8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA8A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DA8Eu);
        c->pc = 0x00DC62u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00DA8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA8E */
        c->pc = 0x00DA38u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DA90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA90 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(124)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00DA94 */
        if (m68k_cond(c, 7)) { c->pc = 0x00DB04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DA98u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DA98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DA98 */
        u16 _v = m68k_get_d16(c, 7);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DA9A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DAA0 */
        if (m68k_cond(c, 7)) { c->pc = 0x00DB04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DAA4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DAA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DAA4 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00DAAA */
        if (m68k_cond(c, 7)) { c->pc = 0x00DB04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DAAEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DAAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DAAE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(124)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DAB2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00DAB8 */
        if (m68k_cond(c, 6)) { c->pc = 0x00DAC4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DABAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DABA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DABA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DABEu);
        c->pc = 0x00DCB8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00DABE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DABE */
        if (m68k_cond(c, 6)) { c->pc = 0x00DB04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DAC0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DAC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DAC0 */
        c->pc = 0x00DC2Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DAC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DAC4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DAC8 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DACA */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DACE */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00DAD2 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DB04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DAD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DAD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DAD4 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DAD8 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DADC */
        if (m68k_cond(c, 14)) { c->pc = 0x00DB04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DADEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DADE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DADE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DAE2 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DAE6 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DB04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DAE8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DAE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DAE8 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(12)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DAEC */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DAF0 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DB04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DAF2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DAF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DAF2 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(124)), (u16)(_v));
    }
    { /* 0x00DAF6 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00DAFC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DB00 */
        c->pc = 0x00DBB8u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00DB04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB04 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(124));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DB08 */
        u16 _v = bus_read16(g, 0xFFFFA3A2u);
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    c->pc = 0x00DB0Cu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00DB0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB0C */
        c->a[5] -= 2u;
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00DB0E */
        if (m68k_cond(c, 7)) { c->pc = 0x00DBB8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DB12u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DB12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB12 */
        u16 _v = m68k_get_d16(c, 7);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DB14 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x0u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DB1A */
        if (m68k_cond(c, 7)) { c->pc = 0x00DB32u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DB1Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DB1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB1C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00DB22 */
        if (m68k_cond(c, 7)) { c->pc = 0x00DB7Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DB24u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DB24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB24 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00DB2A */
        if (m68k_cond(c, 7)) { c->pc = 0x00DB0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DB2Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DB2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB2C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DB30u);
        c->pc = 0x00DCB8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00DB30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB30 */
        c->pc = 0x00DB0Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DB32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB32 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DB36 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DB3A */
        if (m68k_cond(c, 13)) { c->pc = 0x00DB0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DB3Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DB3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB3C */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(12)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DB40 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DB44 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DB0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DB46u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DB46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB46 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DB4A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DB4C */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DB50 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00DB54 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DB0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DB56u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DB56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB56 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00DB5A */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DB5E */
        if (m68k_cond(c, 14)) { c->pc = 0x00DB0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DB60u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DB60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB60 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(124)), (u16)(_v));
    }
    { /* 0x00DB64 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00DB6A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DB6E */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(8)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(8)), (u16)(_v));
    }
    { /* 0x00DB74 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(12)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(12)), (u16)(_v));
    }
    { /* 0x00DB7A */
        c->pc = 0x00DB0Cu;
    }
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_00DB7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB7C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DB80 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DB84 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DB0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DB88u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DB88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB88 */
        u16 _s = bus_read16(g, c->a[2]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DB8A */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DB8E */
        if (m68k_cond(c, 14)) { c->pc = 0x00DB0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DB92u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DB92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DB92 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DB96 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DB98 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DB9C */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00DBA0 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DB0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DBA4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DBA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBA4 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00DBA8 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DBAC */
        if (m68k_cond(c, 14)) { c->pc = 0x00DB0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DBB0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DBB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBB0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DBB4u);
        c->pc = 0x00DC62u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00DBB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBB4 */
        c->pc = 0x00DB0Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DBB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBB8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(124)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00DBBC */
        if (m68k_cond(c, 7)) { c->pc = 0x00DC28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DBBEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DBBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBBE */
        u16 _v = m68k_get_d16(c, 7);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DBC0 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DBC6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00DC2Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DBCAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DBCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBCA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(124)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DBCE */
        u16 _s = 0xD700u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[1]);
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x00DBD2 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DBDCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DBD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DBD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBD4 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x00DBDA */
        c->pc = 0x00DBE2u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00DBDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBDC */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x00DBE2u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00DBE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBE2 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DBE6 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DBEA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00DBEE */
        u16 _s = m68k_get_d16(c, 6);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00DBF0 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DBFCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DBF2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DBF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBF2 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00DBF4 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DBFCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DBF6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DBF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBF6 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    c->pc = 0x00DBFCu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00DBFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DBFC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00DC00 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8)));
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00DC04 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00DC06 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DC12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DC08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DC08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC08 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00DC0A */
        if (m68k_cond(c, 14)) { c->pc = 0x00DC12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DC0Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DC0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC0C */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(112)), (u8)(_v));
    }
    c->pc = 0x00DC12u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00DC12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC12 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00DC16 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00DC1A */
        u16 _s = m68k_get_d16(c, 6);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00DC1C */
        if (m68k_cond(c, 13)) { c->pc = 0x00DC28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DC1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DC1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC1E */
        u16 _s = m68k_get_d16(c, 7);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00DC20 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DC28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DC22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DC22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC22 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(127)), (u8)(_v));
    }
    c->pc = 0x00DC28u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00DC28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC28 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00DC2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC2A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(124)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00DC2E */
        if (m68k_cond(c, 7)) { c->pc = 0x00DC28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DC30u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DC30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC30 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(124)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DC34 */
        u16 _s = 0xD700u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[1]);
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x00DC38 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DC42u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DC3Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DC3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC3A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x00DC40 */
        c->pc = 0x00DC48u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00DC42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC42 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x00DC48u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00DC48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC48 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    { /* 0x00DC4E */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(112)), (u8)(_v));
    }
    { /* 0x00DC54 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(127)), (u8)(_v));
    }
    { /* 0x00DC5A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00DC5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC5C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(124));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DC60 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00DC62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC62 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DC66 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DC68 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DC6C */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DC70 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00DC74 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00DC78 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00DC7A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x00DC7E */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00DC80 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x00DC84 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 100; c->total_cycles += 100ull;
    { /* 0x00DC86 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DC98u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DC88u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DC88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC88 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00DC8A */
        if (m68k_cond(c, 13)) { c->pc = 0x00DCA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DC8Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DC8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC8C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 5), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DC90 */
        u8 _v = 0x06u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(113)), (u8)(_v));
    }
    { /* 0x00DC96 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00DC98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC98 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00DC9A */
        if (m68k_cond(c, 13)) { c->pc = 0x00DCA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DC9Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DC9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DC9C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 7), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DCA0 */
        u8 _v = 0x06u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(114)), (u8)(_v));
    }
    { /* 0x00DCA6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00DCA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DCA8 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(124)), (u16)(_v));
    }
    { /* 0x00DCAC */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00DCB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DCB6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00DCB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DCB8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00DCBE */
        if (m68k_cond(c, 7)) { c->pc = 0x00DD1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DCC0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DCC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DCC0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DCC4 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DCC6 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DCCA */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00DCCE */
        if (m68k_cond(c, 13)) { c->pc = 0x00DD1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DCD0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DCD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DCD0 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00DCD4 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DCD8 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DD1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DCDAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DCDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DCDA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DCDE */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DCE2 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DCE6 */
        u16 _s = m68k_get_d16(c, 6);
        c->d[7] = m68k_muls(c, _s, m68k_get_d16(c, 7));
    }
    { /* 0x00DCE8 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 7), 8u);
        m68k_set_d32(c, 7, _r);
    }
    { /* 0x00DCEA */
        u32 _r = (c->d[7] >> 16) | (c->d[7] << 16);
        c->d[7] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00DCEC */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DCF0 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 142; c->total_cycles += 142ull;
    { /* 0x00DCF4 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DD1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DCF6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DCF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DCF6 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DCF8 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00DCFC */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DD00 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DD1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DD02u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DD02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD02 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00DD04 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00DD08 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(124)), (u16)(_v));
    }
    { /* 0x00DD0C */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(8)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(8)), (u16)(_v));
    }
    { /* 0x00DD12 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(12)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(12)), (u16)(_v));
    }
    { /* 0x00DD18 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00DD1A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00DD1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD1C */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00DD1E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00DD20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD20 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x00DD24 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(124));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DD28 */
        u16 _v = bus_read16(g, 0xFFFFA3A2u);
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    c->pc = 0x00DD2Cu;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00DD2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD2C */
        c->a[5] -= 2u;
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00DD2E */
        if (m68k_cond(c, 6)) { c->pc = 0x00DD32u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DD30u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DD30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD30 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00DD32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD32 */
        u16 _v = m68k_get_d16(c, 7);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DD34 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DD3A */
        if (m68k_cond(c, 6)) { c->pc = 0x00DD2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DD3Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DD3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD3C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DD40 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DD44 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DD2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DD46u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DD46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD46 */
        u16 _s = bus_read16(g, c->a[2]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DD48 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DD4C */
        if (m68k_cond(c, 14)) { c->pc = 0x00DD2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DD4Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DD4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD4E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DD52 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DD54 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DD58 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00DD5C */
        if (m68k_cond(c, 13)) { c->pc = 0x00DD2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DD5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DD5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD5E */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00DD62 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DD66 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DD2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DD6Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DD6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD6A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DD6E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DD70 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DD74 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00DD78 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00DD7C */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00DD80 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00DD82 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x00DD86 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00DD88 */
        u16 _s = bus_read16(g, c->a[2]);
        m68k_set_d16(c, 3, m68k_sub16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x00DD8A */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x00DD8E */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(50)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00DD92 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 2, m68k_sub16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x00DD94 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 124; c->total_cycles += 124ull;
    { /* 0x00DD96 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DDB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DD98u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DD98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD98 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_cmp16(c, _s, m68k_get_d16(c, 2));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00DD9A */
        if (m68k_cond(c, 13)) { c->pc = 0x00DDC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DD9Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DD9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DD9C */
        u16 _s = m68k_get_d16(c, 5);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00DD9E */
        if (m68k_cond(c, 13)) { c->pc = 0x00DD2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DDA2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DDA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DDA2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 5), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DDA6 */
        u8 _v = 0x06u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(113)), (u8)(_v));
    }
    { /* 0x00DDAC */
        c->pc = 0x00DD2Cu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00DDB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DDB0 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_cmp16(c, _s, m68k_get_d16(c, 2));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00DDB2 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DDC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DDB4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DDB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DDB4 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00DDB6 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DD2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DDBAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DDBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DDBA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 7), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DDBE */
        u8 _v = 0x06u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(114)), (u8)(_v));
    }
    { /* 0x00DDC4 */
        c->pc = 0x00DD2Cu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00DDC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DDC8 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00DDCA */
        if (m68k_cond(c, 13)) { c->pc = 0x00DD2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DDCEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DDCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DDCE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 2), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DDD2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DDD6 */
        c->pc = 0x00DD2Cu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00DDDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DDDA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x00DDDE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(124)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00DDE2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00DE28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DDE4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DDE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DDE4 */
        u16 _v = m68k_get_d16(c, 7);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DDE6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DDEC */
        if (m68k_cond(c, 7)) { c->pc = 0x00DE28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DDEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DDEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DDEE */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00DDF4 */
        if (m68k_cond(c, 6)) { c->pc = 0x00DE28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DDF6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DDF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DDF6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00DDFA */
        u16 _s = bus_read16(g, c->a[2]);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00DDFC */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00DE00 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DE24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE02u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE02 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00DE06 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DE24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE08 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DE0C */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DE10 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DE24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE12u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE12 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00DE16 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DE24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE18u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE18 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(124)), (u16)(_v));
    }
    { /* 0x00DE1C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DE20u);
        c->pc = 0x00DED6u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00DE20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE20 */
        c->pc = 0x00DE68u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DE24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE24 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(124));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00DE28u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00DE28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE28 */
        u16 _v = bus_read16(g, 0xFFFFA3A2u);
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    c->pc = 0x00DE2Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00DE2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE2C */
        c->a[5] -= 2u;
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00DE2E */
        if (m68k_cond(c, 7)) { c->pc = 0x00DE68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE32u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00DE32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE32 */
        u16 _v = m68k_get_d16(c, 7);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DE34 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DE3A */
        if (m68k_cond(c, 7)) { c->pc = 0x00DE3Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE3Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE3C */
        c->pc = 0x00DE2Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DE3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE3E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00DE42 */
        u16 _s = bus_read16(g, c->a[2]);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00DE44 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00DE48 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DE2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE4Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE4A */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00DE4E */
        if (m68k_cond(c, 14)) { c->pc = 0x00DE2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE50u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE50 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DE54 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00DE58 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DE2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE5Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE5A */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00DE5E */
        if (m68k_cond(c, 14)) { c->pc = 0x00DE2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE60u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE60 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(124)), (u16)(_v));
    }
    { /* 0x00DE64 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DE68u);
        c->pc = 0x00DED6u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00DE68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE68 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(124)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00DE6C */
        if (m68k_cond(c, 7)) { c->pc = 0x00DE9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE6E */
        u16 _v = m68k_get_d16(c, 7);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00DE70 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00DE76 */
        if (m68k_cond(c, 7)) { c->pc = 0x00DE9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE78u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE78 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(57));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00DE7E */
        if (m68k_cond(c, 13)) { c->pc = 0x00DE9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE80u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE80 */
        u16 _s = 0xD700u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[1]);
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00DE84 */
        if (m68k_cond(c, 14)) { c->pc = 0x00DE8Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DE86u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DE86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE86 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x00DE8C */
        c->pc = 0x00DE94u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00DE8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE8E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x00DE94u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00DE94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE94 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(115)), (u8)(_v));
    }
    c->pc = 0x00DE9Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00DE9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DE9A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00DED6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DED6 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00DED8 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00DEDC */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00DEE0 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00DEE2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00DEE6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00DEEA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
    }
    c->pc = 0x00DEECu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00DEEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DEEC */
        if (m68k_cond(c, 10)) { c->pc = 0x00DEF4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DEEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DEEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DEEE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00DEF2 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    c->pc = 0x00DEF4u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00DEF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DEF4 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x28u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00DEF8 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DF0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DEFAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DEFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DEFA */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00DEFC */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x40u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00DF00 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DF0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DF02u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DF02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF02 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00DF04 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x58u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00DF08 */
        if (m68k_cond(c, 13)) { c->pc = 0x00DF0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DF0Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DF0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF0A */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    c->pc = 0x00DF0Cu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00DF0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF0C */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00DF0E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x00DF12 */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d32(c, 4, m68k_sub32(c, _s, m68k_get_d32(c, 4)));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00DF16 */
        if (m68k_cond(c, 10)) { c->pc = 0x00DF1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DF18u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DF18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF18 */
        u32 _v = c->d[4];
        u32 _r = m68k_neg32(c, _v);
        c->d[4] = (u32)(_r);
    }
    { /* 0x00DF1A */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->pc = 0x00DF1Cu;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DF1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF1C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x00DF20 */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00DF22 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00DF24 */
        u32 _r = (c->d[3] >> 16) | (c->d[3] << 16);
        c->d[3] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00DF26 */
        u32 _s = c->d[3];
        m68k_set_d32(c, 5, m68k_sub32(c, _s, m68k_get_d32(c, 5)));
    }
    { /* 0x00DF28 */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d32(c, 5, m68k_sub32(c, _s, m68k_get_d32(c, 5)));
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x00DF2C */
        if (m68k_cond(c, 10)) { c->pc = 0x00DF32u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DF2Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DF2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF2E */
        u32 _v = c->d[5];
        u32 _r = m68k_neg32(c, _v);
        c->d[5] = (u32)(_r);
    }
    { /* 0x00DF30 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->pc = 0x00DF32u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DF32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF32 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00DF34 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000DF36u, 0x6006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DF38 */
        c->pc = m68k_calc_index(c, 0x0000DF3Au, 0x6002u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00DF3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF3C */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00DF40 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(206));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x98u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DF46 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00DF48 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(342));
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00DF4C */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00DF50 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DF52 */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00DF54 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00DF56 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DF5Au);
        c->pc = 0x00E0FEu;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_00DF5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF5A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DF5Eu);
        c->pc = 0x00E0C6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00DF5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF5E */
        if (c->d[1] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00DF62 */
        if (m68k_cond(c, 7)) { c->pc = 0x00DF68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DF64u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DF64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF64 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00DF66 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x00DF68u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DF68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF68 */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00DF6C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x00DF70 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00DF72 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00DF76 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(121)), (u8)(_v));
    }
    { /* 0x00DF7A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00DF7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF7C */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00DF80 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00DF82 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DF84 */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00DF86 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00DF88 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DF8Cu);
        c->pc = 0x00E0FEu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00DF8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF8C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DF90u);
        c->pc = 0x00E0E2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00DF90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF90 */
        if (c->d[1] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00DF94 */
        if (m68k_cond(c, 7)) { c->pc = 0x00DF9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DF96u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DF96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF96 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00DF98 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x00DF9Au;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DF9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DF9A */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00DF9E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x00DFA2 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(121)), (u8)(_v));
    }
    { /* 0x00DFA6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00DFA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFA8 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00DFAC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DFAE */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00DFB0 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00DFB2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DFB6u);
        c->pc = 0x00E0FEu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_00DFB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFB6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DFBAu);
        c->pc = 0x00E0E2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00DFBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFBA */
        if (c->d[1] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00DFBE */
        if (m68k_cond(c, 7)) { c->pc = 0x00DFC4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DFC0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DFC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFC0 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00DFC2 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x00DFC4u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DFC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFC4 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00DFC6 */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00DFCA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x00DFCE */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(121)), (u8)(_v));
    }
    { /* 0x00DFD2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00DFD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFD4 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0xC0u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00DFD8 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00DFDA */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00DFDC */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00DFDE */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    c->pc = 0x00DFE0u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00DFE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFE0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DFE4u);
        c->pc = 0x00E0FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00DFE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFE4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00DFE8u);
        c->pc = 0x00E0C6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00DFE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFE8 */
        if (c->d[1] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00DFEC */
        if (m68k_cond(c, 7)) { c->pc = 0x00DFF2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00DFEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00DFEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFEE */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00DFF0 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x00DFF2u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00DFF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00DFF2 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x00DFF4 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00DFF6 */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00DFFA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x00DFFE */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x00E000u;
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_00E000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E000 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E004 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(121)), (u8)(_v));
    }
    { /* 0x00E008 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00E00A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E00A */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0xC0u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00E00E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00E010 */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00E012 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00E014 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E018u);
        c->pc = 0x00E0FEu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_00E018(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E018 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E01Cu);
        c->pc = 0x00E0C6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E01C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E01C */
        if (c->d[1] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00E020 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E026u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E022u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E022(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E022 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00E024 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x00E026u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E026(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E026 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x00E028 */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00E02C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x00E030 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E032 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E036 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(121)), (u8)(_v));
    }
    { /* 0x00E03A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_00E03C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E03C */
        u16 _r = (u16)(s16)(s8)(c->d[7] & 0xFFu);
        m68k_set_d16(c, 7, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00E03E */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00E040 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00E042 */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00E044 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00E046 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E04Au);
        c->pc = 0x00E0FEu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_00E04A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E04A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E04Eu);
        c->pc = 0x00E0E2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E04E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E04E */
        if (c->d[1] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00E052 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E058u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E054u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E054(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E054 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00E056 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x00E058u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E058(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E058 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00E05A */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00E05E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x00E062 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(121)), (u8)(_v));
    }
    { /* 0x00E066 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_00E068(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E068 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00E06A */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00E06C */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00E06E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E072u);
        c->pc = 0x00E0FEu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00E072(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E072 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E076u);
        c->pc = 0x00E0E2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E076(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E076 */
        if (c->d[1] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00E07A */
        if (m68k_cond(c, 7)) { c->pc = 0x00E080u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E07Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E07C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E07C */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00E07E */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x00E080u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E080(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E080 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00E082 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00E084 */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00E088 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x00E08C */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(121)), (u8)(_v));
    }
    { /* 0x00E090 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00E092(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E092 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00E096 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00E098 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00E09A */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00E09C */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00E09E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E0A2u);
        c->pc = 0x00E0FEu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00E0A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0A2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E0A6u);
        c->pc = 0x00E0C6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E0A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0A6 */
        if (c->d[1] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00E0AA */
        if (m68k_cond(c, 7)) { c->pc = 0x00E0B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E0ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E0AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0AC */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00E0AE */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x00E0B0u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E0B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0B0 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00E0B2 */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00E0B6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x00E0BA */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E0BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E0C0 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(121)), (u8)(_v));
    }
    { /* 0x00E0C4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 94; c->total_cycles += 94ull;
}

void recomp_00E0C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0C6 */
        c->a[3] = 0x00007C40u;
    }
    { /* 0x00E0CC */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00E0CE */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x6000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x00E0D2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E0D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E0D4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E0D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0D4 */
        u16 _dvr = m68k_get_d16(c, 3);
        c->pc = 0x00E0D6u;
        if (m68k_divs(g, c, 4, _dvr)) { c->cycles -= 38; c->total_cycles += 38; return; }
    }
    { /* 0x00E0D6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 174; c->total_cycles += 174ull;
}

void recomp_00E0D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0D8 */
        u32 _r = (c->d[5] >> 16) | (c->d[5] << 16);
        c->d[5] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00E0DA */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00E0DC */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00E0DE */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x00E0E0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00E0E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0E2 */
        c->a[3] = 0x00007C40u;
    }
    { /* 0x00E0E8 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00E0EA */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x6080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x00E0EE */
        if (m68k_cond(c, 7)) { c->pc = 0x00E0F4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E0F0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E0F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0F0 */
        u16 _dvr = m68k_get_d16(c, 3);
        c->pc = 0x00E0F2u;
        if (m68k_divs(g, c, 5, _dvr)) { c->cycles -= 38; c->total_cycles += 38; return; }
    }
    { /* 0x00E0F2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 174; c->total_cycles += 174ull;
}

void recomp_00E0F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0F4 */
        u32 _r = (c->d[4] >> 16) | (c->d[4] << 16);
        c->d[4] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00E0F6 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x00E0F8 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x00E0FA */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00E0FC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00E0FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E0FE */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00E100 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000E102u, 0x700Au));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00E104 */
        u16 _s = m68k_get_d16(c, 7);
        c->d[0] = m68k_mulu(c, _s, m68k_get_d16(c, 0));
    }
    { /* 0x00E106 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00E108 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00E10A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_00E160(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E160 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00E162(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E162 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00E164 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E160u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E166u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E166(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E166 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00E16A */
        if (m68k_cond(c, 6)) { c->pc = 0x00E1B6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E16Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E16C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E16C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00E170 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(49)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00E174 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E17Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E176u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E176(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E176 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(70));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E17A */
        c->pc = 0x00E1B2u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00E17C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E17C */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(49));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E180 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E188u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E182u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E182(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E182 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(70));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E186 */
        c->pc = 0x00E1A0u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00E188(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E188 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(49));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x14u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E18E */
        if (m68k_cond(c, 7)) { c->pc = 0x00E1A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E190u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E190(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E190 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(49));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xBu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E196 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E1B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E198u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E198(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E198 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(70));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x00E19E */
        c->pc = 0x00E1B2u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00E1A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E1A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E1A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E1A8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E1AC */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(70));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    c->pc = 0x00E1B2u;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_00E1B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E1B2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E1B6u);
        c->pc = 0x012A0Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E1B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E1B6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00E1BA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(71));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E1BE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(83)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00E1C2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E2ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E1C6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E1C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E1C6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E1CA */
        u16 _s = bus_read16(g, 0xFFFFA4F6u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00E1CE */
        if (m68k_cond(c, 12)) { c->pc = 0x00E1D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E1D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E1D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E1D0 */
        u16 _v = bus_read16(g, 0xFFFFA4F6u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x00E1D6u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00E1D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E1D6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E1DA */
        u16 _s = bus_read16(g, 0xFFFFA4F2u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00E1DE */
        if (m68k_cond(c, 12)) { c->pc = 0x00E1F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E1E0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E1E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E1E0 */
        u16 _v = bus_read16(g, 0xFFFFA4F2u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00E1E6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00E1EA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(71));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00E1F0u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00E1F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E1F0 */
        u16 _s = bus_read16(g, 0xFFFFA4F4u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E1F4 */
        if (m68k_cond(c, 15)) { c->pc = 0x00E206u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E1F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E1F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E1F6 */
        u16 _v = bus_read16(g, 0xFFFFA4F4u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00E1FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00E200 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(71));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00E206u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00E206(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E206 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(88)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E20A */
        if (m68k_cond(c, 7)) { c->pc = 0x00E270u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E20Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E20E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E20E */
        if (m68k_cond(c, 11)) { c->pc = 0x00E2ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E212u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E212(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E212 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E216 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x00E21C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x02u));
    }
    { /* 0x00E222 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(120)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x00E226 */
        if (m68k_cond(c, 15)) { c->pc = 0x00E236u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E228u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E228(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E228 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(120));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E22C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E230 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E234 */
        c->pc = 0x00E23Au;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00E236(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E236 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(120));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00E23Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00E23A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E23A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1A0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E240 */
        if (m68k_cond(c, 15)) { c->pc = 0x00E24Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E242u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E242(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E242 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E244 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00E248 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E24Cu);
        c->pc = 0x012F56u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_00E24C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E24C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00E24E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E24E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00E250 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(88)), (u16)(_v));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E254 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E2ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E256u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E256 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(88));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E25A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(120));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E25E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E262 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x00E268 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x00E26E */
        c->pc = 0x00E2ACu;
    }
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_00E270(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E270 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E274 */
        u16 _s = bus_read16(g, 0xFFFFA4F8u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00E278 */
        if (m68k_cond(c, 15)) { c->pc = 0x00E280u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E27Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E27A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E27A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(44)), (u8)(_v));
    }
    c->pc = 0x00E280u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00E280(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E280 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E284 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E2ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E286u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E286(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E286 */
        u16 _v = 0x00B4u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(88)), (u16)(_v));
    }
    { /* 0x00E28C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x00E292 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00E294 */
        if (m68k_cond(c, 11)) { c->pc = 0x00E29Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E296u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E296(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E296 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E29Au);
        c->pc = 0x011D2Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E29A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E29A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00E29E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(13));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00E2A4 */
        if (m68k_cond(c, 12)) { c->pc = 0x00F172u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E2A8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E2A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E2A8 */
        c->pc = 0x00F4B0u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E2AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E2AC */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E2AE */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00E2B0 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000E2B2u, 0x0014u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E2B4 */
        c->a[2] = m68k_calc_index(c, 0x0000E2B6u, 0x0010u);
    }
    { /* 0x00E2B8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E2BC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00E2BE */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E2C2 */
        c->pc = m68k_calc_index(c, c->a[2], 0x0000u);
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_00E2D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E2D0 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E2D2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00E2D4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000E2D6u, 0x0010u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E2D8 */
        c->a[2] = m68k_calc_index(c, 0x0000E2DAu, 0x000Cu);
    }
    { /* 0x00E2DC */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00E2DE */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x7000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00E2E2 */
        c->pc = m68k_calc_index(c, c->a[2], 0x7000u);
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_00E392(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E392 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(146)));
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x00E396 */
        u32 _a = c->a[2];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x250C2700u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00E39C */
        u32 _a = c->a[2];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x27C82926u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00E3A2u;
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_00E442(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E442 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00E446u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00E446(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E446 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E44Au);
        c->pc = 0x011690u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E44A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E44A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E44Eu);
        c->pc = 0x011816u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E44E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E44E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E452 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E456 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E45A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E45Eu);
        c->pc = 0x012F56u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00E45E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E45E */
        c->d[0] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00E460 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E464u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00E464(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E464 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E468 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00E46E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E472 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00E4FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E4FC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00E500u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00E500(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E500 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00E504 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E508u);
        c->pc = 0x011816u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00E508(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E508 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E50C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E510 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E514 */
        c->d[0] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x00E516 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E51Au);
        c->pc = 0x013B84u;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00E51A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E51A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E51Eu);
        c->pc = 0x00D5E2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E51E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E51E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E522u);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E522(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E522 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E526u);
        c->pc = 0x012E66u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

