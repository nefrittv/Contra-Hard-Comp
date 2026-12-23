#include "../genesis.h"
#include "../m68k_ops.h"

#ifdef _MSC_VER
#pragma warning(disable: 4100 4189 4244 4146)
#endif

void recomp_0129CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0129CE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0129D2u);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0129D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0129D2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x0129D8 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x0129DA */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x0129E0 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0129E2 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0129E6 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0129EA */
        u16 _v = 0x001Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0129EE */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0129F0 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0129F4 */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0129F8u);
        c->pc = _tgt;
    }
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_0129F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0129F8 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0129FA */
        u16 _v = 0x0035u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0129FE */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012A04u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_012A04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A04 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012A06 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_012A0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A0C */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x012A10 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012A14 */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(49)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 62; c->total_cycles += 62ull;
    { /* 0x012A18 */
        if (m68k_cond(c, 6)) { c->pc = 0x012A6Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012A1Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012A1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A1C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012A20 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012A22 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(14)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012A26 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012A28 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012A2Au, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012A2C */
        c->pc = m68k_calc_index(c, 0x00012A2Eu, 0x0002u);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_012A3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A3C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012A42 */
        if (m68k_cond(c, 7)) { c->pc = 0x012A62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012A44u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012A44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A44 */
        c->pc = 0x012A66u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_012A46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A46 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(52));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012A4C */
        if (m68k_cond(c, 7)) { c->pc = 0x012A62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012A4Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012A4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A4E */
        c->pc = 0x012A6Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_012A50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A50 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012A56 */
        if (m68k_cond(c, 6)) { c->pc = 0x012A6Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012A58u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012A58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A58 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(48));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5Au, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012A5E */
        if (m68k_cond(c, 13)) { c->pc = 0x012A62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012A60u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012A60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A60 */
        c->pc = 0x012A6Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_012A62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A62 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012A64 */
        c->pc = 0x012A70u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_012A66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A66 */
        c->d[0] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x012A68 */
        c->pc = 0x012A70u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_012A6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A6A */
        c->d[0] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x012A6C */
        c->pc = 0x012A70u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_012A6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A6E */
        c->d[0] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    c->pc = 0x012A70u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_012A70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A70 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[4] + (u32)(s32)(50)), (u8)(_v));
    }
    { /* 0x012A74 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x012A78 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_012A7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A7A */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012A7C */
        c->d[6] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x012A7E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012A82 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012A86u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_012A86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A86 */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012A8A */
        if (m68k_cond(c, 6)) { c->pc = 0x012AC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012A8Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012A8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A8C */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012A90 */
        if (m68k_cond(c, 7)) { c->pc = 0x012AAEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012A92u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012A92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A92 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012A96 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x13u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x012A9A */
        if (m68k_cond(c, 6)) { c->pc = 0x012AAEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012A9Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012A9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012A9C */
        u32 _v = 0x00014FB8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x012AA4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x012AA8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x012AAC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_012AAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012AAE */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012AB0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012AB4 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x012AB6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012AB8u, 0x700Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x012ABA */
        c->a[2] = m68k_calc_index(c, 0x00012ABCu, 0x7008u);
    }
    { /* 0x012ABE */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    c->pc = 0x012AC2u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_012AC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012AC2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012AC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012AC4 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
    }
    { /* 0x012AC6 */
        u32 _v = bus_read32(g, c->a[6]);
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
    }
    { /* 0x012AC8 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(9918)));
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
    }
    { /* 0x012ACC */
        u32 _v = bus_read32(g, c->a[2]);
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
        c->a[3] += 4u;
    }
    c->pc = 0x012ACEu;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_012ACE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012ACE */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012AD2 */
        if (m68k_cond(c, 6)) { c->pc = 0x012B0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012AD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012AD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012AD4 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012AD6 */
        c->d[6] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x012AD8 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012ADC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012AE0u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_012AE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012AE0 */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012AE4 */
        if (m68k_cond(c, 7)) { c->pc = 0x012AFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012AE6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012AE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012AE6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012AEA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x13u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x012AEE */
        if (m68k_cond(c, 6)) { c->pc = 0x012AFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012AF0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012AF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012AF0 */
        u32 _v = 0x00014FBCu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x012AF8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_012AFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012AFA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012AFE */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x012B00 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012B02u, 0x700Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x012B04 */
        c->a[2] = m68k_calc_index(c, 0x00012B06u, 0x7008u);
    }
    { /* 0x012B08 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    c->pc = 0x012B0Cu;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_012B0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B0C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012B0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B0E */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(9568)), (u32)(_v));
    }
    { /* 0x012B12 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x2584u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(9622)), (u32)(_v));
    }
    c->pc = 0x012B18u;
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_012B18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B18 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012B1A */
        c->d[6] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    { /* 0x012B1C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012B20 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012B24u);
        c->pc = 0x0137D0u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_012B24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B24 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012B28u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_012B28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B28 */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012B2C */
        if (m68k_cond(c, 6)) { c->pc = 0x012B46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012B2Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012B2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B2E */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012B30 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012B34 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012B38u);
        c->pc = 0x0137D0u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_012B38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B38 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x012B3A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012B3Cu, 0x700Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x012B3E */
        c->a[2] = m68k_calc_index(c, 0x00012B40u, 0x7008u);
    }
    { /* 0x012B42 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    c->pc = 0x012B46u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_012B46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B46 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012B48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B48 */
        c->a[2] -= 4u;
        u32 _v = bus_read32(g, c->a[2]);
        c->a[3] = (u32)(_v);
    }
    { /* 0x012B4A */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[6], 0x268Au));
        c->a[3] = (u32)(_v);
    }
    { /* 0x012B4E */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
    }
    { /* 0x012B50 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x26EEu));
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
    }
    { /* 0x012B54 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
        c->a[3] += 4u;
    }
    { /* 0x012B56 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
        c->a[3] += 4u;
    }
    c->pc = 0x012B58u;
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_012B58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B58 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012B5A */
        c->d[6] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    { /* 0x012B5C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012B60 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012B64u);
        c->pc = 0x0137D0u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_012B64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B64 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012B68u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_012B68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B68 */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012B6C */
        if (m68k_cond(c, 6)) { c->pc = 0x012B86u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012B6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012B6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B6E */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012B70 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012B74 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012B78u);
        c->pc = 0x0137D0u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_012B78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B78 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x012B7A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012B7Cu, 0x700Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x012B7E */
        c->a[2] = m68k_calc_index(c, 0x00012B80u, 0x7008u);
    }
    { /* 0x012B82 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    c->pc = 0x012B86u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_012B86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B86 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012B88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B88 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(9536)));
        m68k_set_nz32(c, _v);
        c->a[2] -= 4u;
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x012B8C */
        u32 _v = bus_read32(g, c->a[2]);
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(9572)), (u32)(_v));
    }
    { /* 0x012B90 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[6], 0x25ACu));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(9626)), (u32)(_v));
    }
    { /* 0x012B96 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, m68k_calc_index(c, c->a[2], 0x0C51u), (u32)(_v));
    }
    { /* 0x012B9A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x012B9Eu;
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_012B98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B98 */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012B9C */
        if (m68k_cond(c, 6)) { c->pc = 0x012BAEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012B9Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012B9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012B9E */
        u32 _a = 0xFFFFA032u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012BA4 */
        if (m68k_cond(c, 6)) { c->pc = 0x012BAEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012BA6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012BA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BA6 */
        u32 _v = 0x00012C32u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x012BAC */
        c->pc = 0x012BFCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012BAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BAE */
        u32 _v = 0x00012C22u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x012BB4 */
        c->pc = 0x012BFCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012BB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BB6 */
        u32 _v = 0x00012C12u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x012BBC */
        c->pc = 0x012BFCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012BBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BBE */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012BC2 */
        if (m68k_cond(c, 6)) { c->pc = 0x012CB2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012BC6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012BC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BC6 */
        u32 _v = 0x00012C42u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x012BCC */
        c->pc = 0x012BFCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012BCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BCE */
        u32 _v = 0x00012C52u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x012BD4 */
        c->pc = 0x012BFCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012BD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BD6 */
        u32 _v = 0x00012C62u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x012BDC */
        c->pc = 0x012BFCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012BDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BDE */
        u32 _v = 0x00012C72u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x012BE4 */
        c->pc = 0x012BFCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012BE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BE6 */
        u32 _v = 0x00012C82u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x012BEC */
        c->pc = 0x012BFCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012BEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BEE */
        u32 _v = 0x00012C92u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x012BF4 */
        c->pc = 0x012BFCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012BF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BF6 */
        u32 _v = 0x00012CA2u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    c->pc = 0x012BFCu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_012BFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012BFC */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x012BFE */
        u32 _v = c->d[1];
        c->a[2] = (u32)(_v);
    }
    { /* 0x012C00 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x012C02 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x012C04 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x012C06 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x012C08 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x1000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x012C0E */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x012C10 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 94; c->total_cycles += 94ull;
}

void recomp_012CA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012CA2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x12u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x012CA6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x26u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x012CAA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x012CAE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x012CB2u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_012CB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012CB2 */
        u32 _v = 0x00012CBCu;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x012CB8 */
        c->pc = 0x012BFCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012CCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012CCC */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012CCE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x012CD2 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012CD4 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x012CD8 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x7u, _dst);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x012CDC */
        if (m68k_cond(c, 13)) { c->pc = 0x012CFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012CDEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012CDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012CDE */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012CE0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x012CE6 */
        if (m68k_cond(c, 7)) { c->pc = 0x012CF2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012CE8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012CE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012CE8 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x012CEC */
        if (m68k_cond(c, 6)) { c->pc = 0x012CFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012CEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012CEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012CEE */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012CF0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_012CF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012CF2 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x012CF6 */
        if (m68k_cond(c, 7)) { c->pc = 0x012CFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012CF8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012CF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012CF8 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x012CFAu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_012CFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012CFA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012CFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012CFC */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012CFE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x012D02 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012D04 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x012D08 */
        if (m68k_cond(c, 6)) { c->pc = 0x012D0Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012D0Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012D0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D0A */
        c->d[0] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    c->pc = 0x012D0Cu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_012D0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D0C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012D0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D0E */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x7u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x012D12 */
        if (m68k_cond(c, 13)) { c->pc = 0x012D0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012D14u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012D14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D14 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012D16 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x012D1C */
        if (m68k_cond(c, 7)) { c->pc = 0x012D26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012D1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012D1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D1E */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x012D22 */
        if (m68k_cond(c, 6)) { c->pc = 0x012D0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012D24u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012D24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D24 */
        c->pc = 0x012D2Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_012D26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D26 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x012D2A */
        if (m68k_cond(c, 7)) { c->pc = 0x012D0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012D2Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012D2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D2C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012D2E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_012D30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D30 */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012D34 */
        if (m68k_cond(c, 6)) { c->pc = 0x012DEAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012D38u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012D38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D38 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012D3A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012D3E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x13u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x012D42 */
        if (m68k_cond(c, 6)) { c->pc = 0x012D4Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012D44u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012D44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D44 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(78)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012D48 */
        if (m68k_cond(c, 7)) { c->pc = 0x012D54u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012D4Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012D4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D4A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x012D4E */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012D50 */
        if (m68k_cond(c, 6)) { c->pc = 0x012D54u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012D52u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012D52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D52 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x012D54u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_012D54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D54 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012D58u);
        c->pc = 0x012CCCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_012D58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D58 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x012D5A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012D5C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012D5E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012D60 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012D62 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012D64 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x012D66 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012D68 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012D6A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012D6C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012D6E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012D70 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012D72 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012D74u, 0x5016u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x012D76 */
        c->a[2] = m68k_calc_index(c, 0x00012D78u, 0x5012u);
    }
    { /* 0x012D7A */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x012D7E */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x012D80 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012D82 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012D86 */
        c->pc = 0x0137EAu;
    }
    c->cycles -= 126; c->total_cycles += 126ull;
}

void recomp_012D8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012D8A */
        u8 _v = bus_read8(g, 0x000017D6u);
        m68k_set_nz8(c, _v);
        bus_write8(g, m68k_calc_index(c, c->a[3], 0x17F4u), (u8)(_v));
    }
    { /* 0x012D90 */
        u8 _v = bus_read8(g, c->a[2]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x012D92 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[0], 0x184Eu));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    c->pc = 0x012D96u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_012DEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012DEA */
        c->d[6] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    { /* 0x012DEC */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012DEE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012DF2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012DF6u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_012DF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012DF6 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012DF8 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x012DFC */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x012DFE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012E02 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x13u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x012E06 */
        if (m68k_cond(c, 6)) { c->pc = 0x012E0Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012E08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012E08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012E08 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x012E0Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_012E0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012E0A */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012E0C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012E0E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012E12 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x012E14 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012E16 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012E18 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012E1Au, 0x500Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x012E1C */
        c->a[2] = m68k_calc_index(c, 0x00012E1Eu, 0x5008u);
    }
    { /* 0x012E20 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x012E24 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_012E66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012E66 */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012E6A */
        if (m68k_cond(c, 6)) { c->pc = 0x012DEAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012E6Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012E6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012E6E */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012E70 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x012E74 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012E78u);
        c->pc = 0x012CFCu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_012E78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012E78 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x012E7A */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012E7E */
        if (m68k_cond(c, 13)) { c->pc = 0x012E82u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012E80u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012E80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012E80 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x012E82u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_012E82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012E82 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x012E84 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012E86 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012E88 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012E8A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012E8C */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012E8E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012E90 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x012E92 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x012E94 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x012E96 */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 0), 4u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x012E98 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012E9A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012E9C */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012E9E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012EA0u, 0x5016u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x012EA2 */
        c->a[2] = m68k_calc_index(c, 0x00012EA4u, 0x5012u);
    }
    { /* 0x012EA6 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x012EAA */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x012EAC */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012EAE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012EB2 */
        c->pc = 0x0137EAu;
    }
    c->cycles -= 140; c->total_cycles += 140ull;
}

void recomp_012EB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012EB6 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(5676)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x012EBA */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[0], 0x1634u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x012EBE */
        u8 _v = bus_read8(g, 0x00001650u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    c->pc = 0x012EC2u;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_012F56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012F56 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012F58 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012F5A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x012F5E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012F62u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_012F62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012F62 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012F64 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012F66 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x012F68 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012F6A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012F6C */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012F6E */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012F70 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x012F74 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012F76 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012F78 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012F7Au, 0x500Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x012F7C */
        c->a[2] = m68k_calc_index(c, 0x00012F7Eu, 0x5008u);
    }
    { /* 0x012F80 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x012F84 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_012F86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012F86 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(5548)));
        m68k_set_nz8(c, _v);
        bus_write8(g, m68k_calc_index(c, c->a[2], 0x15B0u), (u8)(_v));
    }
    { /* 0x012F8C */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[4], 0x15B8u));
        m68k_set_nz8(c, _v);
        bus_write8(g, m68k_calc_index(c, c->a[2], 0x19BCu), (u8)(_v));
    }
    c->pc = 0x012F92u;
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_012FAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012FAE */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012FB0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012FB4u);
        c->pc = 0x012CCCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012FB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012FB4 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x012FB6 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012FB8 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012FBA */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012FBC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x012FBE */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012FC0 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012FC2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012FC4 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012FC6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012FC8u, 0x5012u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x012FCA */
        c->a[2] = m68k_calc_index(c, 0x00012FCCu, 0x500Eu);
    }
    { /* 0x012FCE */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x012FD2 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 7u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x012FD4 */
        c->d[7] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x012FD6 */
        c->pc = 0x0137EAu;
    }
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_012FDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012FDA */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x012FDC */
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x012FDE */
        u8 _v = bus_read8(g, c->a[4]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x012FE0 */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(6884)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[5], (u8)(_v));
        c->a[5] += 1u;
    }
    { /* 0x012FE4 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(9284)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[5], (u8)(_v));
        c->a[5] += 1u;
    }
    { /* 0x012FE8 */
        u32 _v = 0x24401EA0u;
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x012FEE */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[7], (u8)(_v));
    }
    { /* 0x012FF0 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[7], (u8)(_v));
    }
    c->pc = 0x012FF2u;
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_012FF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012FF2 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012FF4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012FF8u);
        c->pc = 0x012CCCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012FF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012FF8 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012FFA */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012FFC */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x012FFE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x013000 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013002 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013004 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x013006 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x013008 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001300Au, 0x5016u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01300C */
        c->a[2] = m68k_calc_index(c, 0x0001300Eu, 0x5012u);
    }
    { /* 0x013010 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x013014 */
        c->d[6] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x013016 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x013018 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x01301C */
        c->pc = 0x0137EAu;
    }
    c->cycles -= 106; c->total_cycles += 106ull;
}

void recomp_013038(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013038 */
        c->d[6] = 0x0000000Bu; m68k_set_nz32(c, 0x0000000Bu);
    }
    { /* 0x01303A */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01303C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x013040 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x013044u);
        c->pc = 0x0137D0u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_013044(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013044 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x013046 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01304Au);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01304A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01304A */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01304C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01304E */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x013050 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x013052 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x013054 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00013056u, 0x500Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x013058 */
        c->a[2] = m68k_calc_index(c, 0x0001305Au, 0x5008u);
    }
    { /* 0x01305C */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x013060 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_013062(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013062 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(5984)), (u8)(_v));
    }
    { /* 0x013066 */
        c->a[4] -= 1u;
        u8 _v = bus_read8(g, c->a[4]);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(5992)), (u8)(_v));
    }
    { /* 0x01306A */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(6008)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(6004)), (u8)(_v));
    }
    { /* 0x013070 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[0], 0x1B70u));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(7028)), (u8)(_v));
    }
    { /* 0x013076 */
        u8 _v = bus_read8(g, 0x00001B7Cu);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[5] + (u32)(s32)(7040)), (u8)(_v));
    }
    c->pc = 0x01307Cu;
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_0130A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0130A2 */
        c->d[6] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    { /* 0x0130A4 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0130A6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0130AA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0130AEu);
        c->pc = 0x0137D0u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0130AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0130AE */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0130B0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0130B4u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_0130B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0130B4 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0130B6 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0130B8 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x0130BA */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0130BC */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0130BE */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000130C0u, 0x500Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0130C2 */
        c->a[2] = m68k_calc_index(c, 0x000130C4u, 0x5008u);
    }
    { /* 0x0130C6 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x0130CA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01310C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01310C */
        c->d[6] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x01310E */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x013110 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x013114 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x013116 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01311Au);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01311A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01311A */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01311C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01311E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x013120 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013122 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013124 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013126 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x013128 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x01312A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001312Cu, 0x500Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01312E */
        c->a[2] = m68k_calc_index(c, 0x00013130u, 0x5008u);
    }
    { /* 0x013132 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x013136 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_013160(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013160 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x013162 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(115)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x013166 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x013168 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x01316C */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x7u, _dst);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x013170 */
        if (m68k_cond(c, 13)) { c->pc = 0x01318Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x013172u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_013172(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013172 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x013174 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01317A */
        if (m68k_cond(c, 7)) { c->pc = 0x013184u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01317Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01317C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01317C */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x013180 */
        if (m68k_cond(c, 7)) { c->pc = 0x01318Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x013182u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_013182(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013182 */
        c->pc = 0x01318Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_013184(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013184 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x013188 */
        if (m68k_cond(c, 6)) { c->pc = 0x01318Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01318Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01318A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01318A */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x01318Cu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01318C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01318C */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01318E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x013190 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x013192 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013194 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013196 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x013198 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x01319A */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x01319C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001319Eu, 0x5018u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0131A0 */
        c->a[2] = m68k_calc_index(c, 0x000131A2u, 0x5014u);
    }
    { /* 0x0131A4 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x0131A8 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, (u16)0xAu, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0131AC */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0131AE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0131B2 */
        c->pc = 0x0137EAu;
    }
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_0131CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0131CE */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0131D0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0131D4u);
        c->pc = 0x012CCCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_0131D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0131D4 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0131D6 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0131D8 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0131DA */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0131DC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0131DE */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0131E0 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0131E2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0131E4 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0131E6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000131E8u, 0x5016u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0131EA */
        c->a[2] = m68k_calc_index(c, 0x000131ECu, 0x5012u);
    }
    { /* 0x0131EE */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x0131F2 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 7u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0131F4 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0131F6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0131FA */
        c->pc = 0x0137EAu;
    }
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_0131FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0131FE */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        c->a[2] -= 1u;
        bus_write8(g, c->a[2], (u8)(_v));
    }
    { /* 0x013200 */
        c->a[0] -= 1u;
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        c->a[2] -= 1u;
        bus_write8(g, c->a[2], (u8)(_v));
    }
    { /* 0x013202 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(6444)));
        m68k_set_nz8(c, _v);
        c->a[2] -= 1u;
        bus_write8(g, c->a[2], (u8)(_v));
    }
    { /* 0x013206 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[4], 0x193Cu));
        m68k_set_nz8(c, _v);
        c->a[4] -= 1u;
        bus_write8(g, c->a[4], (u8)(_v));
    }
    { /* 0x01320A */
        u32 _v = bus_read32(g, 0x0001548Eu);
        c->a[1] = (u32)(_v);
    }
    { /* 0x01320E */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    c->pc = 0x013210u;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_0134A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0134A4 */
        c->d[6] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    { /* 0x0134A6 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0134A8 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0134AC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0134B0u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0134B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0134B0 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0134B4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0134DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0134B6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0134B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0134B6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0134BA */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(49)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0134BE */
        if (m68k_cond(c, 7)) { c->pc = 0x0134DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0134C0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0134C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0134C0 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xCu, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0134C4 */
        if (m68k_cond(c, 14)) { c->pc = 0x0134D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0134C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0134C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0134C6 */
        u32 _v = 0x00015786u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x0134CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0134D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0134D0 */
        u32 _v = 0x00015768u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x0134D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0134DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0134DA */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0134DC */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0134DE */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000134E0u, 0x500Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0134E2 */
        c->a[2] = m68k_calc_index(c, 0x000134E4u, 0x5008u);
    }
    { /* 0x0134E6 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x0134EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0134EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0134EC */
        c->a[6] -= 4u;
        u32 _v = bus_read32(g, c->a[6]);
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0134EE */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    { /* 0x0134F0 */
        c->a[2] -= 4u;
        u32 _v = bus_read32(g, c->a[2]);
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    { /* 0x0134F2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->a[0] -= 4u;
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0134F4 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        c->a[0] -= 4u;
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0134F6 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(8298)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0134FA */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(8298)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0134FE */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x013500 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(8298)));
        c->a[0] = (u32)(_v);
    }
    c->pc = 0x013504u;
    c->cycles -= 140; c->total_cycles += 140ull;
}

void recomp_013504(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013504 */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x013508 */
        if (m68k_cond(c, 6)) { c->pc = 0x0134A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01350Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01350A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01350A */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01350C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x013510 */
        u16 _dst = m68k_get_d16(c, 5);
        m68k_cmp16(c, (u16)0x8u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x013514 */
        if (m68k_cond(c, 13)) { c->pc = 0x01351Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x013516u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_013516(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013516 */
        u16 _dst = m68k_get_d16(c, 5);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01351A */
        if (m68k_cond(c, 7)) { c->pc = 0x01351Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01351Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01351C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01351C */
        c->pc = 0x013526u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01351E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01351E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x013522 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x013526u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_013526(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013526 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01352Au);
        c->pc = 0x012CFCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01352A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01352A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x01352C */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x013530 */
        if (m68k_cond(c, 13)) { c->pc = 0x013534u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x013532u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_013532(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013532 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x013534u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_013534(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013534 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x013536 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013538 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01353A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01353C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01353E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x013540 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x013542 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00013544u, 0x5022u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x013546 */
        c->a[2] = m68k_calc_index(c, 0x00013548u, 0x501Eu);
    }
    { /* 0x01354A */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x01354E */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 76; c->total_cycles += 76ull;
    { /* 0x013550 */
        if (m68k_cond(c, 6)) { c->pc = 0x01355Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x013552u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_013552(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013552 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x013556 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01355Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01355A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01355A */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x01355C */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01355E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x013562 */
        c->pc = 0x0137EAu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_013566(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013566 */
        c->a[4] -= 1u;
        u8 _v = bus_read8(g, c->a[4]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x013568 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(7404)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x01356C */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[0], 0x1CF4u));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x013570 */
        c->a[4] -= 1u;
        u8 _v = bus_read8(g, c->a[4]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x013572 */
        c->a[4] -= 1u;
        u8 _v = bus_read8(g, c->a[4]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x013574 */
        c->a[4] -= 1u;
        u8 _v = bus_read8(g, c->a[4]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    c->pc = 0x013576u;
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_0135C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0135C6 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0135C8 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0135CA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0135CE */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0135D0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0135D4u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_0135D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0135D4 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0135D6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000135D8u, 0x5018u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0135DA */
        c->a[2] = m68k_calc_index(c, 0x000135DCu, 0x5014u);
    }
    { /* 0x0135DE */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x0135E2 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x0135E4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0135EEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0135E6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0135E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0135E6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0135EA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x0135EEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0135EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0135EE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0135F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0135F0 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(7342)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x0135F4 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x1CB6u));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x0135F8 */
        u8 _v = bus_read8(g, 0x000152A4u);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x0135FC */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(7338)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x013600 */
        u32 _v = bus_read32(g, (u32)(c->a[4] + (u32)(s32)(8434)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x013604 */
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(8528)), (u32)(_v));
    }
    { /* 0x013608 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01360A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x01360E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x013612u);
        c->pc = 0x012CCCu;
    }
    c->cycles -= 140; c->total_cycles += 140ull;
}

void recomp_013612(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013612 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x013614 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x013616 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013618 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01361A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01361C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01361E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x013620 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x013622 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00013624u, 0x5022u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x013626 */
        c->a[2] = m68k_calc_index(c, 0x00013628u, 0x501Eu);
    }
    { /* 0x01362A */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x01362E */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 80; c->total_cycles += 80ull;
    { /* 0x013630 */
        if (m68k_cond(c, 6)) { c->pc = 0x01363Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x013632u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_013632(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013632 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x013636 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01363Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01363A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01363A */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 7u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x01363C */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01363E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x013642 */
        c->pc = 0x0137EAu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01368E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01368E */
        c->d[6] = 0x0000000Bu; m68k_set_nz32(c, 0x0000000Bu);
    }
    { /* 0x013690 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x013692 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x013696 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01369Au);
        c->pc = 0x0137D0u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_01369A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01369A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01369C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0136A0u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_0136A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0136A0 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0136A2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000136A4u, 0x5018u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0136A6 */
        c->a[2] = m68k_calc_index(c, 0x000136A8u, 0x5014u);
    }
    { /* 0x0136AA */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x0136AE */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x0136B0 */
        if (m68k_cond(c, 6)) { c->pc = 0x0136BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0136B2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0136B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0136B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0136B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x0136BAu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0136BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0136BA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01371A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01371A */
        c->d[6] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x01371C */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01371E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x013722 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x013724 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x013728u);
        c->pc = 0x0137EAu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_013728(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013728 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x01372A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001372Cu, 0x5018u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01372E */
        c->a[2] = m68k_calc_index(c, 0x00013730u, 0x5014u);
    }
    { /* 0x013732 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x013736 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x013738 */
        if (m68k_cond(c, 6)) { c->pc = 0x013742u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01373Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01373A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01373A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01373E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x013742u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_013742(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013742 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0137D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0137D0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0137D6 */
        if (m68k_cond(c, 7)) { c->pc = 0x0137DCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0137D8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0137D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0137D8 */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x000137DAu, 0x7004u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    c->pc = 0x0137DCu;
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_0137DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0137DC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0137DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0137DE */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x0137E2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = m68k_sub8(c, (u8)0x1u, _dst);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0137E6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0137EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0137EA */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x0137EE */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0137F0 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0137F2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0137F6 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0137F8 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000137FAu, 0x0034u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0137FC */
        c->a[2] = m68k_calc_index(c, 0x000137FEu, 0x0030u);
    }
    { /* 0x013800 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x013802 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013804 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x013808 */
        c->a[2] = m68k_calc_index(c, c->a[2], 0x0000u);
    }
    { /* 0x01380C */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(68)), (u8)(_v));
    }
    { /* 0x013810 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(69)), (u8)(_v));
    }
    { /* 0x013814 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(126)), (u8)(_v));
    }
    { /* 0x013818 */
        c->a[2] += 1u;
    }
    { /* 0x01381A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01381C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01381E */
        u16 _s = m68k_get_d16(c, 0);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x013820 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(66)), (u8)(_v));
    }
    { /* 0x013824 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(67)), (u8)(_v));
    }
    { /* 0x013828 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x01382C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 262; c->total_cycles += 262ull;
}

void recomp_013836(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013836 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01383A */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01383E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(46));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x013844 */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x3Cu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x013848 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst | 0x5Au); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x01384C */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(138));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x7Cu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x013852u;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_01384E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01384E */
        m68k_set_sr(c, (u16)(c->sr | 0x008Au));
        c->pc = 0x013852u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_013852(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013852 */
        u32 _a = c->a[6];
        u32 _dst = bus_read32(g, _a);
        c->a[6] += 4u;
        u32 _r = (u32)(_dst | 0x8A0000u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x013858 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xCAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01385Cu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01385C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01385C */
        u8 _v = bus_read8(g, c->a[3]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[0], (u8)(_v));
        c->a[0] += 1u;
    }
    { /* 0x01385E */
        c->a[5] -= 1u;
        u8 _v = bus_read8(g, c->a[5]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x013860 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[5], 0xFEF7u));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[0], (u8)(_v));
        c->a[0] += 1u;
    }
    { /* 0x013864 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x013868 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xD3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01386C */
        c->a[5] -= 1u;
        u8 _v = bus_read8(g, c->a[5]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x01386E */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[0], (u8)(_v));
        c->a[0] += 1u;
    }
    { /* 0x013872 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x013876 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01387A */
        u8 _v = bus_read8(g, (u32)(c->a[5] + (u32)(s32)(0)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x01387E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x013882 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xEDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x013886 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01388A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01388Eu;
    c->cycles -= 156; c->total_cycles += 156ull;
}

void recomp_0138E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0138E8 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0138EC */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0138F0 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(46));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0138F6 */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x3Cu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0138FA */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst | 0x5Au); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0138FE */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(138));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x7Cu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x013904 */
        u32 _a = c->a[6];
        u32 _dst = bus_read32(g, _a);
        c->a[6] += 4u;
        u32 _r = (u32)(_dst | 0x8A0000u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01390A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01390Eu;
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_01399A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01399A */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01399E */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0139A2 */
        c->sr |= 0x1Cu;
    }
    { /* 0x0139A6 */
        c->sr |= 0x14u;
    }
    { /* 0x0139AA */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        c->a[0] += 2u;
        u16 _r = (u16)(_dst | 0x58u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0139AE */
        u32 _a = c->a[0];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xAC00C8u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x0139B4u;
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_013AB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013AB6 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x013ABA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(32));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x013AC0 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(94));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x013AC6u;
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_013B84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013B84 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x013B86 */
        if (m68k_cond(c, 7)) { c->pc = 0x013BAAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x013B88u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_013B88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013B88 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x013B8A */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 3u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x013B8C */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00013B8Eu, 0x101Eu));
        c->a[2] = (u32)(_v);
    }
    { /* 0x013B90 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00013B92u, 0x101Eu));
        c->a[3] = (u32)(_v);
    }
    { /* 0x013B94 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x013B96 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x013B9A */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x013B9E */
        u16 _s = m68k_get_d16(c, 1);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x013BA0 */
        u16 _s = m68k_get_d16(c, 2);
        c->a[3] += (u32)(s32)(s16)_s;
    }
    { /* 0x013BA2 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(94)), (u32)(_v));
    }
    { /* 0x013BA6 */
        u32 _v = c->a[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(116)), (u32)(_v));
    }
    c->pc = 0x013BAAu;
    c->cycles -= 132; c->total_cycles += 132ull;
}

void recomp_013BAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013BAA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_013BAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013BAC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x013BB0u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_013BB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x013BB0 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x5Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x013BB4 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x013BB8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x013BBC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x013BC0 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x5Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x013BC4 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x013BC8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xE4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x013BCCu;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_014542(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014542 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x36u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014546 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x37u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01454A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x32u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01454E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x33u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014552 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x34u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014556 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x35u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x01455Au;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014560(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014560 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014564 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014568 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01456C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014570 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014574 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014578u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01457E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01457E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014582 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x4Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014586 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01458A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01458E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x48u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014592 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014596u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01459C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01459C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x58u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145A0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x5Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145A4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x50u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145A8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x52u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145AC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145B0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0145B4u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0145BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0145BA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x60u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145BE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x61u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145C2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x5Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145C6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x5Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145CA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145CE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x5Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0145D2u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0145D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0145D8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x6Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145DC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x6Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145E0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x62u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145E4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x64u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145E8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x66u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145EC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x68u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0145F0u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0145F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0145F6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x76u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145FA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0145FE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x6Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014602 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014606 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x72u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01460A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x01460Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014614(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014614 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x82u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014618 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01461C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014620 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014624 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014628 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x80u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x01462Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014632(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014632 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014636 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01463A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x86u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01463E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x87u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014642 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x88u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014646 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x89u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x01464Au;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014650(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014650 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x94u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014654 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x96u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014658 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01465C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014660 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014664 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x92u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014668u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01466E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01466E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014672 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014676 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01467A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x9Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01467E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014682 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x9Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014686u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01468C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01468C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014690 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xAEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014694 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014698 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01469C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0146A0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xAAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0146A4u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0146B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0146B6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x0146BAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0146BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0146BA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0146BE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0146C2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0146C6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x0146CAu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0146D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0146D0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0146D4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xBAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0146D8 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0146DCu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0146DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0146DC */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0146E0 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0146E4 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0146E8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0146EC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0146F0 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0146F4u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0146F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0146F4 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0146F8 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0146FC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014700 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014704 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014708 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x01470Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01472E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01472E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014732 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014736 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01473Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01473A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01473A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01473E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014742 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014746u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_014746(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014746 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01474A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01474E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014752u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_014752(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014752 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014756 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01475A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01475E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x014762u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014768(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014768 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01476C */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014770 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014774 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x014778u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01477E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01477E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xCAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014782 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014786 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xCBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01478A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x01478Eu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0147A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0147A8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xD6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0147AC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xD7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0147B0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xD8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0147B4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xD7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0147B8u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0147DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0147DE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xE9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0147E2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xEAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0147E6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xEBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0147EA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xEAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0147EEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0147F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0147F4 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0147F8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xEDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0147FC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xEEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014800 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xEFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014804 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014808 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x01480Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014812(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014812 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014816 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01481A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01481E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014822 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014826 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x01482Au;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014830(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014830 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014834 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014838 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01483C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014840 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014844 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014848u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01484E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01484E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014852 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014856 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01485A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01485E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014862 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014866u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01486C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01486C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014870 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014874 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x12u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014878 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x14u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01487C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x16u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014880 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014884u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01488A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01488A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x1Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01488E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014892 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014896 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01489A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x22u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01489E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x0148A2u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0148A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0148A8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x26u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0148AC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0148B0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0148B4 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x2Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0148B8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0148BC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x0148C0u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0148E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0148E6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0148EA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0148EE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0148F2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x45u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0148F6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x47u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0148FA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x49u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0148FE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x4Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014902 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x4Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014906 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x4Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01490A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x51u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01490E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x53u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014912 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x55u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014916 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x57u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01491A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x59u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01491E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x5Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014922 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x5Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014926 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x5Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01492A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x61u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01492E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x63u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014932 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x65u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014936 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x67u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01493A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x69u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01493E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x6Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014942 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xEBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014946 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xEDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01494A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xEFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01494E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014952 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014956 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x71u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01495A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x72u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01495E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x6Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014962 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x6Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014966 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x6Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01496A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x01496Eu;
    c->cycles -= 272; c->total_cycles += 272ull;
}

void recomp_014974(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014974 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014978 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01497C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x73u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014980 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x75u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014984 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x77u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014988 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x79u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x01498Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014992(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014992 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x87u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014996 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x89u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01499A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01499E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x81u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149A2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x83u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149A6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x85u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0149AAu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0149B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0149B0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x93u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149B4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x95u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149B8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149BC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149C0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149C4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x91u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0149C8u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0149CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0149CE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x9Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149D2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149D6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x97u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149DA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149DE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x99u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149E2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x9Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0149E6u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0149EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0149EC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149F0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149F4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x9Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149F8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x9Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0149FC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A00 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014A04u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014A0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014A0A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xB1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A0E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xB3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A12 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A16 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xABu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A1A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xADu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A1E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xAFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014A22u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014A28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014A28 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A2C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A30 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xB5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A34 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xB7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A38 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xB9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A3C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014A40u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014A46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014A46 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A4A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A4E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A52 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A56 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A5A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014A5Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014A64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014A64 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xCFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A68 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xD1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A6C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A70 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A74 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xCBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A78 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xCDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014A7Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014A82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014A82 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A86 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A8A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xD3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A8E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xD5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A92 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xD7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014A96 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xD9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014A9Au;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014AA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014AA0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xE7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014AA4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xE9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014AA8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014AAC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xE1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014AB0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xE3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014AB4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xE5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014AB8u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014ACA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014ACA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x71u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x014ACEu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_014ACE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014ACE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014AD2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014AD6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014ADA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014ADEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014AE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014AE4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014AE8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014AEC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014AF0u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_014AF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014AF0 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x014AF4 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x014AF8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014AFC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014B00 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014B04 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014B08u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014B08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014B08 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x014B0C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x014B10 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014B14 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014B18 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014B1C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014B20u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014B42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014B42 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014B46 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014B4A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014B4Eu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_014B4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014B4E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014B52 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014B56 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014B5Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_014B5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014B5A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014B5E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014B62 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014B66u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_014B66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014B66 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014B6A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014B6E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014B72 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x014B76u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014B7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014B7C */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014B80 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014B84 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014B88 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x014B8Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014B92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014B92 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014B96 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014B9A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x014B9E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x014BA2u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014BBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014BBC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x1Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014BC0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014BC4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x1Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014BC8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014BCCu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014BF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014BF2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014BF6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x43u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014BFA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014BFE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x43u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x014C02u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014C08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014C08 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C0C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x2Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C10 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C14 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x31u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C18 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x32u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C1C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x33u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014C20u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014C26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014C26 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014C2A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x73u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C2E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C32 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x71u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C36 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x72u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C3A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x73u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014C3Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014C44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014C44 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x34u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C48 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x36u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C4C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C50 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x3Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C54 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C58 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x3Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014C5Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014C62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014C62 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C66 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C6A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C6E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C72 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x48u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C76 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014C7Au;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014C80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014C80 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C84 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x4Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C88 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x50u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C8C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x52u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C90 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014C94 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014C98u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014C9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014C9E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x58u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014CA2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x5Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014CA6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x5Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014CAA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014CAE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x60u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014CB2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x63u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014CB6u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014CBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014CBC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x64u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014CC0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x66u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014CC4 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x68u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014CC8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x6Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014CCC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x6Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014CD0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x6Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014CD4u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_014CFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014CFA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014CFE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014D02 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D06 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D0A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x86u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D0E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x88u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D12 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x8Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D16 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x8Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D1A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x8Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D1E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D22 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x92u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D26 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x94u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D2A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x96u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D2E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D32 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x9Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D36 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D3A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x9Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D3E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D42 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xA2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D46 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D4A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xA6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D4E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D52 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D56 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D5A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D5E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D62 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D66 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014D6A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xB6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014D6E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xB7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014D72 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xB8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014D76 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xB7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014D7Au;
    c->cycles -= 256; c->total_cycles += 256ull;
}

void recomp_014D80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014D80 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xB9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014D84 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014D88 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014D8C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014D90u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014D96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014D96 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014D9A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014D9E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DA2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014DA6u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014DAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014DAC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DB0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DB4 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DB8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014DBCu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014DC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014DC2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xCBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DC6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xCCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DCA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xCDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DCE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xCCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014DD2u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014DD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014DD8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xCEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DDC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DE0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xD2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DE4 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014DE8u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014DEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014DEE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xD4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DF2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xD6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DF6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xD8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014DFA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xD6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014DFEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014E04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014E04 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xDAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E08 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E0C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xDEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E10 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014E14u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014E1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014E1A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E1E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E22 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E26 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014E2Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014E30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014E30 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E34 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E38 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E3C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014E40u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014E46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014E46 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E4A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xEBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E4E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xEDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E52 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xEBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014E56u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014E5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014E5C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xEFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E60 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E64 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E68 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014E6Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014E7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014E7E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E82 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014E86u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_014E86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014E86 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014E8A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x014E8Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_014E94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014E94 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014E98 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014E9Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_014E9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014E9C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x4Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014EA0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x4Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014EA4u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_014EE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014EE2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014EE6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014EEA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014EEEu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_014EEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014EEE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014EF2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014EF6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014EFAu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_014EFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014EFA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014EFE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x014F02 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x014F06u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_014F06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014F06 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x014F0A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x014F0Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_014F14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014F14 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x014F18 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x014F1Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_014F22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014F22 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x014F26 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x014F2Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_014F44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014F44 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x12u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014F48 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x13u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014F4C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x14u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x014F50 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x13u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x014F54u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014F7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014F7A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x25u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x014F7E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x26u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x014F82u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_014FA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014FA2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x29u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FA6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FAA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FAE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x014FB2u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014FBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014FBC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FC0 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FC4 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x014FC8u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_014FCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014FCE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FD2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x31u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FD6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x33u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FDA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x31u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x014FDEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014FE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014FE4 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x35u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FE8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x37u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FEC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x39u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FF0 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x37u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x014FF4u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_014FFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x014FFA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x3Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x014FFE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x3Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015002 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015006 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x3Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x01500Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_015010(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015010 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x41u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015014 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x43u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015018 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x45u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01501C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x43u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x015020u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_015026(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015026 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x47u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01502A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x49u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01502E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x4Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015032 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x49u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x015036u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01505C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01505C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x6Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015060 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x6Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015064 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x015068u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01506E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01506E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x6Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015072 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x71u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015076 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x01507Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015080(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015080 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x73u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015084 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x75u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015088 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x01508Cu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015092(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015092 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x77u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015096 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x79u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01509A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x01509Eu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0150A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0150A4 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x7Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0150A8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x7Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0150AC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x0150B0u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0150B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0150B6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x8Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0150BA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x8Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0150BE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x0150C2u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0150C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0150C8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x8Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0150CC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x91u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0150D0 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x0150D4u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0150DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0150DA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x93u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0150DE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x95u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0150E2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x0150E6u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0150EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0150EC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x97u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0150F0 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x99u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0150F4 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x0150F8u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0150FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0150FE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015102 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015106 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x01510Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015110(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015110 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015114 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015118 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x01511Cu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015122(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015122 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015126 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01512A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x01512Eu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015134(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015134 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015138 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01513C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x015140u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015146(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015146 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x7Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01514A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01514E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x6Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015152 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x6Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015156 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01515Au;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01515A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01515A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x81u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01515E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015162 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x6Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015166 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x71u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01516A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01516Eu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01516E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01516E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x83u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015172 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015176 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x73u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01517A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x75u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01517E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x015182u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_015182(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015182 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x85u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015186 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01518A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x77u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01518E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x79u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015192 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x015196u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_015196(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015196 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x87u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01519A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01519E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x7Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151A2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x7Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151A6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0151AAu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0151AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0151AA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xABu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151AE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151B2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x8Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151B6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x8Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151BA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0151BEu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0151BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0151BE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xADu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151C2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151C6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x8Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151CA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x91u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151CE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0151D2u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0151D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0151D2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xAFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151D6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151DA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x93u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151DE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x95u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151E2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0151E6u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0151E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0151E6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151EA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151EE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x97u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151F2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x99u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151F6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xCBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0151FAu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0151FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0151FA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0151FE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015202 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015206 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01520A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xCDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01520Eu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01520E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01520E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015212 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015216 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01521A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01521E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xCFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x015222u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_015222(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015222 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015226 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01522A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01522E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015232 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xD1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x015236u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_015236(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015236 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01523A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01523E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015242 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015246 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xD3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01524A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xDBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01524E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xDDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015252 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xDFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015256 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xE1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01525A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xE3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01525E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xE8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015262 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xEAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015266 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01526A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xEEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01526E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015272 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015276 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01527A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01527E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015282 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015286 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01528A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01528E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015292 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015296 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01529A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x9Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01529E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x9Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0152A2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xA1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0152A6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xA3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0152AA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xA5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0152AEu;
    c->cycles -= 240; c->total_cycles += 240ull;
}

void recomp_0152A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0152A4 */
        c->a[1] -= 4u;
        u32 _a = c->a[1];
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x4A3u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0152AA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xA5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0152AEu;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0152AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0152AE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152B2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x11u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152B6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152BA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152BE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152C2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0152C6u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0152CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0152CC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x1Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152D0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152D4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x12u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152D8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x14u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152DC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x16u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152E0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0152E4u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0152EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0152EA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x26u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152EE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152F2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152F6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152FA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x22u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0152FE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x015302u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015308(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015308 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x32u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01530C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x34u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015310 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015314 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x2Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015318 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01531C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x015320u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015326(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015326 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01532A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x41u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01532E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015332 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015336 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01533A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x01533Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015344(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015344 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015348 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01534C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015350 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015354 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015358 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x48u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x01535Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015362(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015362 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015366 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x58u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01536A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x4Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01536E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x50u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015372 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x52u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015376 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x01537Au;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015380(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015380 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x62u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015384 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x64u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015388 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x5Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01538C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x5Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015390 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015394 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x60u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x015398u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01539E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01539E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153A2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x71u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153A6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x6Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153AA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x6Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153AE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x6Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153B2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x6Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0153B6u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0153BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0153BC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153C0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153C4 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x72u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153C8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153CC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x76u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153D0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0153D4u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0153DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0153DA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x86u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153DE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x88u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153E2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153E6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x80u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153EA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x82u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153EE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0153F2u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0153F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0153F8 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x92u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0153FC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x94u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015400 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015404 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015408 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01540C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x015410u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015422(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015422 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x015426u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_015426(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015426 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01542A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01542E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015432 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x015436u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01543C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01543C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015440 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x015444u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015444(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015444 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x015448 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x01544C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015450 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015454 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015458 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01545Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01545C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01545C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x015460 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x015464 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015468 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01546C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015470 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015474 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015478 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01547C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015480 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015484 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015488 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01548C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015490 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xAAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015494 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015498 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01549C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xAFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0154A0 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0154A4 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0154A8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0154AC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0154B0 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0154B4 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154B8 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154BC */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154C0 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0154C4u;
    c->cycles -= 208; c->total_cycles += 208ull;
}

void recomp_01548E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01548E */
        u32 _a = 0x000004B7u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x104AAu, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015498 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01549C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xAFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0154A0 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0154A4 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0154A8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0154AC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0154B0 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0154B4 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154B8 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154BC */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154C0 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0154C4u;
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_0154CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0154CA */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154CE */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154D2 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154D6 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0154DAu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0154E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0154E0 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xCAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154E4 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154E8 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xCBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0154EC */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0154F0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01550A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01550A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01550E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015512 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015516 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x01551Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_015540(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015540 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x015544 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xD6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015548 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x01554C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xD6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x015550u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_015556(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015556 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01555A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01555E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015562 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015566 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01556A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x01556Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015574(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015574 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015578 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x49u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01557C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015580 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x47u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015584 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x48u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015588 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x49u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x01558Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015592(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015592 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015596 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01559A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01559E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xFEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155A2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155A6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x0155AAu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0155B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0155B0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155B4 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155B8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155BC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155C0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155C4 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x0155C8u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0155CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0155CE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155D2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x12u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155D6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x14u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155DA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x16u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155DE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155E2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x1Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x0155E6u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0155EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0155EC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155F0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155F4 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155F8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x22u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0155FC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015600 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x26u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x015604u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01560A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01560A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01560E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015612 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x2Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015616 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01561A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01561E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x32u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x015622u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015648(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015648 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x01564C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015650 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xD8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015654 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xD9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015658 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xDAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01565C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015660 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xCCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015664 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xDDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015668 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01566C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xE5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015670 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x5Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015674 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015678 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01567C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x36u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015680 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x37u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015684 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015688 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x39u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01568C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x015690 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x015694u;
    c->cycles -= 152; c->total_cycles += 152ull;
}

void recomp_0156EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0156EE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x34u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0156F2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x35u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0156F6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x36u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0156FA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x37u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0156FE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015702 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x39u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x015706u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015768(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015768 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x3Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01576C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x3Bu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015770 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015774 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x3Du); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015778 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x3Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01577C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x015780u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01576A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01576A */
        u32 _a = 0x0001576Eu;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[2] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x01576E */
        u32 _a = m68k_calc_index(c, 0x00015770u, 0x0002u);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[2] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x015772 */
        u8 _v = 0x02u;
        u8 _bit = (u8)(1u << (c->d[2] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x015776u;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_015786(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015786 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01578A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x41u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01578E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015792 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x43u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015796 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01579A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x45u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x01579Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015788(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015788 */
        u32 _bit = 1u << (c->d[2] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] ^= _bit;
    }
    { /* 0x01578A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x41u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01578E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015792 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x43u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x015796 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01579A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x45u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x01579Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0157D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0157D8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0157DC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0157DE */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000157E0u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0157E2 */
        c->pc = m68k_calc_index(c, 0x000157E4u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0157E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0157E6 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x0157EAu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0157F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0157F6 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0157F8 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xDC00u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0157FC */
        if (m68k_cond(c, 12)) { c->pc = 0x015804u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0157FEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0157FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0157FE */
        u16 _v = 0xD700u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015802 */
        c->pc = 0x015808u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_015804(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015804 */
        u16 _v = 0xD780u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x015808u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_015808(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015808 */
        u16 _v = m68k_get_d16(c, 0);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01580A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x01580E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015812 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(28)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x015816 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01581A */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x01581E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015822u);
        c->pc = 0x015B92u;
    }
    c->cycles -= 82; c->total_cycles += 82ull;
}

void recomp_015822(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015822 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015826u);
        c->pc = 0x015BBCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_015826(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015826 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01582A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01582E */
        u32 _v = 0x000861B6u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x015836 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01583Au;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01583A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01583A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01583E */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(28)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x015842 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x18u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015846 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d | m68k_get_d8(c, 0)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01584A */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x01584C */
        if (m68k_cond(c, 6)) { c->pc = 0x015858u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01584Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01584E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01584E */
        u32 _a = 0xFFFFA248u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015854 */
        if (m68k_cond(c, 7)) { c->pc = 0x015A8Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015858u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_015858(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015858 */
        u8 _v = bus_read8(g, 0xFFFFA0DFu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01585C */
        if (m68k_cond(c, 7)) { c->pc = 0x01586Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01585Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01585E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01585E */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x015864 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015868 */
        c->pc = 0x015B22u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01586C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01586C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015870u);
        c->pc = 0x015B38u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_015870(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015870 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x16u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015876 */
        if (m68k_cond(c, 7)) { c->pc = 0x0158A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015878u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015878(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015878 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01587E */
        if (m68k_cond(c, 7)) { c->pc = 0x0158A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015880u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015880(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015880 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xDu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015886 */
        if (m68k_cond(c, 7)) { c->pc = 0x0158A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015888u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015888(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015888 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xEu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01588E */
        if (m68k_cond(c, 7)) { c->pc = 0x0158A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015890u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015890(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015890 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015896 */
        if (m68k_cond(c, 7)) { c->pc = 0x0158A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015898u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015898(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015898 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01589Cu);
        c->pc = 0x015BBCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01589C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01589C */
        u32 _a = 0xFFFFA248u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0158A2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0158B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0158A4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0158A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158A4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0158A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158A6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(12));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0158AA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0158AE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0158B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158B0 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0158B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0158BA */
        u16 _v = bus_read16(g, 0xFFFFA24Au);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(60)), (u16)(_v));
    }
    { /* 0x0158C0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_0158C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158C2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0158C6u);
        c->pc = 0x015B38u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0158C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158C6 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0158CA */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x14u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0158CE */
        if (m68k_cond(c, 7)) { c->pc = 0x0158F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0158D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0158D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158D0 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x15u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0158D4 */
        if (m68k_cond(c, 7)) { c->pc = 0x0158F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0158D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0158D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0xC000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0158DE */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0158E2 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0158E4 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x0158E8 */
        if (m68k_cond(c, 13)) { c->pc = 0x0158EEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0158EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0158EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158EA */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x0158EEu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0158EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158EE */
        u32 _a = 0xFFFFA248u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0158F4 */
        if (m68k_cond(c, 7)) { c->pc = 0x015908u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0158F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0158F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158F6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0158F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0158F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(58));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0158FC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015900 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015908(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015908 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01590C */
        u16 _s = bus_read16(g, 0xFFFFA24Au);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x015910 */
        if (m68k_cond(c, 15)) { c->pc = 0x015926u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015912u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015912(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015912 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x015916 */
        if (m68k_cond(c, 6)) { c->pc = 0x01591Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015918u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015918(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015918 */
        c->pc = 0x015A8Eu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01591C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01591C */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x015922 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x015926u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_015926(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015926 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015928(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015928 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01592Cu);
        c->pc = 0x015B38u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01592C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01592C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015930u);
        c->pc = 0x015BBCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_015930(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015930 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x015934 */
        if (m68k_cond(c, 11)) { c->pc = 0x01598Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015936u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015936(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015936 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(58)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01593A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01593E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x015940 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015944 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(58));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x015948 */
        if (m68k_cond(c, 10)) { c->pc = 0x01598Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01594Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01594A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01594A */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01594E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x5u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x015952 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x015954 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(58)), (u16)(_v));
    }
    { /* 0x015958 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(28)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x01595C */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0x38u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x015960 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x015964 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x015968 */
        u32 _v = 0x00100000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x01596E */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x015970 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
    { /* 0x015976 */
        if (m68k_cond(c, 6)) { c->pc = 0x01597Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015978u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015978(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015978 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, 6u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01597A */
        u32 _v = c->d[6];
        u32 _r = m68k_neg32(c, _v);
        c->d[6] = (u32)(_r);
    }
    { /* 0x01597C */
        c->pc = 0x015980u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01597E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01597E */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 6u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x015980u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_015980(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015980 */
        c->a[2] = 0x00015CDAu;
    }
    { /* 0x015986 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01598Au);
        c->pc = 0x015BE6u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01598A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01598A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01598C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01598C */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x015992 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_015994(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015994 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x015998 */
        if (m68k_cond(c, 6)) { c->pc = 0x0159D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01599Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01599A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01599A */
        u16 _v = 0x004Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01599E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0159A4u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0159A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0159A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x0159AA */
        u32 _v = 0x00090000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0159B0 */
        u32 _v = 0xFFFA0000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0159B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x0159BC */
        if (m68k_cond(c, 7)) { c->pc = 0x0159C0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0159BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0159BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0159BE */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x0159C0u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_0159C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0159C0 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0159C4 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x0159C8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0159CC */
        c->d[7] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    { /* 0x0159CE */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0159D4u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_0159D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0159D4 */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0159D8 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0159DC */
        if (m68k_cond(c, 12)) { c->pc = 0x0159E2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0159DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0159DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0159DE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_neg32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x0159E2u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0159E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0159E2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0159E6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0159EA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0159EE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0159F2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x5000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0159FA */
        u32 _v = 0x00008000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x015A00 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 140; c->total_cycles += 140ull;
    { /* 0x015A06 */
        if (m68k_cond(c, 7)) { c->pc = 0x015A0Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015A08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015A08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A08 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x015A0Au;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_015A0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A0A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015A0E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(28)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x015A12 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0x38u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x015A16 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x015A1A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x015A1E */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015A22 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xF00u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x015A26 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x015A28 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x015A2A */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x015A30 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015A36u);
        c->pc = _tgt;
    }
    c->cycles -= 150; c->total_cycles += 150ull;
}

void recomp_015A36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A36 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x015A38 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015A3C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x015A40 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x015A42 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x015A44 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x015A46 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015A4A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xF00u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x015A4E */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x015A50 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xCu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x015A54 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 102; c->total_cycles += 102ull;
    { /* 0x015A5A */
        if (m68k_cond(c, 6)) { c->pc = 0x015A60u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015A5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015A5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A5C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x015A5E */
        c->pc = 0x015A64u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_015A60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A60 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x015A62 */
        u32 _v = c->d[6];
        u32 _r = m68k_neg32(c, _v);
        c->d[6] = (u32)(_r);
    }
    c->pc = 0x015A64u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_015A64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A64 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_d32(c, 6, m68k_add32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x015A68 */
        c->a[2] = 0x00015CECu;
    }
    { /* 0x015A6E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015A72u);
        c->pc = 0x015BE6u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_015A72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A72 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x70u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015A78 */
        if (m68k_cond(c, 13)) { c->pc = 0x015A8Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015A7Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015A7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A7A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1D0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015A80 */
        if (m68k_cond(c, 14)) { c->pc = 0x015A84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015A82u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015A82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A82 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015A84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A84 */
        u16 _v = 0x004Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015A88 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015A8Eu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_015A8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A8E */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015A94u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015A94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015A94 */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x015A9A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015A9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x015AA4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015AA8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015AAC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_015AAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015AAE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015AB2u);
        c->pc = 0x015B38u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_015AB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015AB2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015AB6u);
        c->pc = 0x015BBCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_015AB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015AB6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(60)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015ABA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x015ABE */
        if (m68k_cond(c, 6)) { c->pc = 0x015B0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015AC0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015AC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015AC0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(28)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x015AC4 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0x38u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x015AC8 */
        if (c->d[3] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[3] |= 0x00000004u;
    }
    { /* 0x015ACC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x015AD0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x015AD4 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, (u16)0x11u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x015AD8 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x015ADA */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015ADE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x015AE2 */
        u32 _v = 0x00090000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x015AE8 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x015AEA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
    { /* 0x015AF0 */
        if (m68k_cond(c, 6)) { c->pc = 0x015AFCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015AF2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015AF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015AF2 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, (u16)0x28u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x015AF6 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x015AF8 */
        u32 _v = c->d[6];
        u32 _r = m68k_neg32(c, _v);
        c->d[6] = (u32)(_r);
    }
    { /* 0x015AFA */
        c->pc = 0x015B02u;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_015AFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015AFC */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x28u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x015B00 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    c->pc = 0x015B02u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_015B02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B02 */
        c->a[2] = 0x00015CFEu;
    }
    { /* 0x015B08 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015B0Cu);
        c->pc = 0x015BE6u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_015B0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B0C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(60));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015B10 */
        if (m68k_cond(c, 10)) { c->pc = 0x015B20u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015B12u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015B12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B12 */
        u32 _a = 0xFFFFA248u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015B16 */
        u32 _a = 0xFFFFA24Au;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015B1A */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    c->pc = 0x015B20u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015B20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B20 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015B22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B22 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015B26u);
        c->pc = 0x015B6Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_015B26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B26 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015B28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B28 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015B2A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015B2E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015B32 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015B36 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_015B38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B38 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x015B3C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015B40u);
        c->pc = 0x015B92u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_015B40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B40 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015B42 */
        if (m68k_cond(c, 7)) { c->pc = 0x015B5Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015B44u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015B44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B44 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x22u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015B4A */
        if (m68k_cond(c, 12)) { c->pc = 0x015B5Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015B4Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015B4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B4C */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015B52 */
        if (m68k_cond(c, 6)) { c->pc = 0x015B62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015B54u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015B54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B54 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x015B5A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_015B5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B5C */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    c->pc = 0x015B62u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015B62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B62 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x015B68 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_015B6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B6A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x015B6E */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x015B70 */
        if (m68k_cond(c, 7)) { c->pc = 0x015B8Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015B72u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015B72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B72 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x22u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015B78 */
        if (m68k_cond(c, 12)) { c->pc = 0x015B8Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015B7Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015B7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B7A */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015B80 */
        if (m68k_cond(c, 6)) { c->pc = 0x015B8Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015B82u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015B82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B82 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x015B88 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_015B8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B8A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x015B90 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_015B92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015B92 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015B94 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x015B96 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00015B98u, 0x001Au));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015B9A */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x015BA0 */
        if (m68k_cond(c, 7)) { c->pc = 0x015BA4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015BA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015BA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015BA2 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x015BA4u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_015BA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015BA4 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x015BA8 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x015BAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(8));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015BB0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_015BBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015BBC */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x015BC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 4u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015BC6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(12));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015BCA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_015BCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015BCC */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x015BCE */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(-64));
    }
    { /* 0x015BD2 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(28)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x015BD8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x015BDC */
        if (m68k_cond(c, 6)) { c->pc = 0x015BE4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015BDEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015BDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015BDE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x015BE4u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_015BE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015BE4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015BE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015BE6 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[7]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        c->a[7] = _addr;
    }
    { /* 0x015BEA */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015BF0u);
        c->pc = _tgt;
    }
    c->cycles -= 78; c->total_cycles += 78ull;
}

void recomp_015BF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015BF0 */
        if (m68k_cond(c, 6)) { c->pc = 0x015C50u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015BF2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015BF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015BF2 */
        u32 _addr = c->a[7];
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[7] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x015BF6 */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x015BFA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015BFE */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x015C02 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x015C06 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x015C0A */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x015C0E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015C12 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(58)), (u16)(_v));
    }
    { /* 0x015C16 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(96)), (u16)(_v));
    }
    { /* 0x015C1A */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x015C1C */
        if (c->d[3] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 218; c->total_cycles += 218ull;
    { /* 0x015C20 */
        if (m68k_cond(c, 7)) { c->pc = 0x015C24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015C22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015C22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C22 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x015C24u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_015C24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C24 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(46)), (u32)(_v));
    }
    { /* 0x015C28 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x015C2A */
        if (c->d[3] & 0x00000020u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
    { /* 0x015C2E */
        if (m68k_cond(c, 7)) { c->pc = 0x015C32u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015C30u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015C30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C30 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x015C32u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_015C32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C32 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(50)), (u32)(_v));
    }
    { /* 0x015C36 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015C3A */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x015C3E */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x015C42 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x015C46 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x015C4C */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x015C4E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_015C50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C50 */
        u32 _addr = c->a[7];
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[7] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x015C54 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x015C56 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_015C58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C58 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x015C5C */
        if (m68k_cond(c, 6)) { c->pc = 0x015C84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015C5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015C5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C5E */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015C64u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015C64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C64 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(96)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x015C68 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015C6Eu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_015C6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x015C74 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015C78 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015C7Eu);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_015C7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C7E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015C82 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_015C84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C84 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015C8Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015C8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015C8A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x015C8E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015C92 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x015C96 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015C9A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(46)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x015C9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015CA2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(50)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x015CA6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015CAA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015CAE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x015CB2 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 188; c->total_cycles += 188ull;
    { /* 0x015CB6 */
        if (m68k_cond(c, 4)) { c->pc = 0x015CD2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015CB8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015CB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015CB8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015CBC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x015CC0 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x015CC4 */
        if (m68k_cond(c, 4)) { c->pc = 0x015CD2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015CC6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015CC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015CC6 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(38)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015CCA */
        if (m68k_cond(c, 7)) { c->pc = 0x015CD2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015CCCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015CCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015CCC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(58));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015CD0 */
        if (m68k_cond(c, 10)) { c->pc = 0x015CD8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015CD2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015CD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015CD2 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015CD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015CD8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015CFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015CFE */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst | 0x1Fu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015D02 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015D06 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x015D0A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x52u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x015D0E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x015D10 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->pc = 0x015D14u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_015D70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015D70 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x015D74 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(65)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x015D78 */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x015D7C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x015D80 */
        if (m68k_cond(c, 7)) { c->pc = 0x015D86u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015D82u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015D82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015D82 */
        c->a[6] = 0xFFFFD780u;
    }
    c->pc = 0x015D86u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_015D86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015D86 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015D8A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x015D8C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00015D8Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015D90 */
        c->pc = m68k_calc_index(c, 0x00015D92u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_015D9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015D9E */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015DA0 */
        if (m68k_cond(c, 7)) { c->pc = 0x015DB6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015DA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015DA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015DA2 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(83)), (u8)(_v));
    }
    { /* 0x015DA8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015DAC */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015DB0 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    c->pc = 0x015DB6u;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_015DB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015DB6 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015DBCu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015DBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015DBC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x015DC2 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x015DCA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x015DD0 */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015DD6 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    c->pc = 0x015DDAu;
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_015DDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015DDA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015DDE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_015DE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015DE0 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015DE2 */
        if (m68k_cond(c, 7)) { c->pc = 0x015EC0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015DE6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_015DE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015DE6 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015DEA */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x015DEE */
        if (m68k_cond(c, 7)) { c->pc = 0x015E30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015DF0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015DF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015DF0 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xDu, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015DF4 */
        if (m68k_cond(c, 7)) { c->pc = 0x015E30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015DF6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015DF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015DF6 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(83)), (u8)(_v));
    }
    { /* 0x015DFC */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015E00 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015E04 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x015E0A */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x7Au, _dst);
    }
    c->cycles -= 80; c->total_cycles += 80ull;
    { /* 0x015E0E */
        if (m68k_cond(c, 6)) { c->pc = 0x015E1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E10u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015E10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E10 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x160u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015E16 */
        if (m68k_cond(c, 13)) { c->pc = 0x015E1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E18u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015E18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E18 */
        c->pc = 0x015ECEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_015E1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E1C */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015E20 */
        if (m68k_cond(c, 7)) { c->pc = 0x015DDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015E22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E22 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x14u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015E26 */
        if (m68k_cond(c, 7)) { c->pc = 0x015DDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E28u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015E28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E28 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x18u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015E2C */
        if (m68k_cond(c, 7)) { c->pc = 0x015DDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E2Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015E2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E2E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015E30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E30 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x015E36 */
        u8 _v = 0x20u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(109)), (u8)(_v));
    }
    { /* 0x015E3C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_015E3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E3E */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015E40 */
        if (m68k_cond(c, 7)) { c->pc = 0x015EC0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E44u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_015E44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E44 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(83)), (u8)(_v));
    }
    { /* 0x015E4A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015E4E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x015E54 */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x7Au, _dst);
    }
    c->cycles -= 64; c->total_cycles += 64ull;
    { /* 0x015E58 */
        if (m68k_cond(c, 6)) { c->pc = 0x015E66u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E5Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015E5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E5A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x160u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015E60 */
        if (m68k_cond(c, 13)) { c->pc = 0x015E66u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E62u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015E62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E62 */
        c->pc = 0x015ECEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_015E66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E66 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015E6A */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015E6C */
        if (m68k_cond(c, 10)) { c->pc = 0x015E70u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015E6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E6E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x015E70u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_015E70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E70 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015E74 */
        if (m68k_cond(c, 14)) { c->pc = 0x015EAAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E76u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015E76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E76 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015E7A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x015E7E */
        if (m68k_cond(c, 7)) { c->pc = 0x015DDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E82u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_015E82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E82 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015E86 */
        if (m68k_cond(c, 7)) { c->pc = 0x015DDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E8Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_015E8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E8A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x14u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015E8E */
        if (m68k_cond(c, 7)) { c->pc = 0x015DDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E92u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_015E92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E92 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x15u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015E96 */
        if (m68k_cond(c, 7)) { c->pc = 0x015DDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015E9Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_015E9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015E9A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x18u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015E9E */
        if (m68k_cond(c, 7)) { c->pc = 0x015DDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015EA2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_015EA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EA2 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x19u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x015EA6 */
        if (m68k_cond(c, 7)) { c->pc = 0x015DDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015EAAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_015EAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EAA */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x015EAE */
        if (m68k_cond(c, 13)) { c->pc = 0x015EB6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015EB0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015EB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EB0 */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x015EB4 */
        c->pc = 0x015EBAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_015EB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EB6 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x015EBAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_015EBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EBA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x015EBE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_015EC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EC0 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x015EC4 */
        if (m68k_cond(c, 6)) { c->pc = 0x015ECCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015EC6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015EC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EC6 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x015ECA */
        c->pc = 0x015F2Au;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_015ECC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015ECC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015ECE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015ECE */
        u32 _a = c->a[6];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015ED0 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015ED4 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    { /* 0x015EDA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015EDE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_015EE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EE0 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x015EE6 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x015EE8 */
        if (m68k_cond(c, 6)) { c->pc = 0x015EF4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015EEAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015EEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EEA */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x015EF0 */
        c->pc = 0x015DDAu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_015EF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EF4 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x015EFA */
        c->pc = 0x015DDAu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_015EFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015EFE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015F02 */
        if (m68k_cond(c, 10)) { c->pc = 0x015F28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015F04u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015F04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F04 */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(28)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x015F08 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x10u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x015F0C */
        if (m68k_cond(c, 7)) { c->pc = 0x015F14u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015F0Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015F0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F0E */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x015F10 */
        if (m68k_cond(c, 6)) { c->pc = 0x015F1Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015F12u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015F12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F12 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015F14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F14 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x015F16 */
        if (m68k_cond(c, 7)) { c->pc = 0x015F1Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015F18u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015F18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F18 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015F1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F1A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015F1E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015F22 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x015F26 */
        c->pc = 0x015F2Au;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_015F28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F28 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015F2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F2A */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015F30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F30 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x015F36 */
        c->pc = 0x015F56u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_015F38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F38 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x015F3E */
        c->pc = 0x015F56u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_015F40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F40 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x015F46 */
        c->pc = 0x015F56u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_015F48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F48 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x015F4E */
        c->pc = 0x015F56u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_015F50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F50 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    c->pc = 0x015F56u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015F56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F56 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x015F5A */
        if (m68k_cond(c, 6)) { c->pc = 0x015FC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015F5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015F5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F5C */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015F62u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015F62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F62 */
        u16 _v = 0x012Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x015F68 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x015F6C */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x015F72 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(68)), (u32)(_v));
    }
    { /* 0x015F78 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(72)), (u32)(_v));
    }
    { /* 0x015F7E */
        u32 _v = 0x00040000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x015F86 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015F8Cu);
        c->pc = _tgt;
    }
    c->cycles -= 152; c->total_cycles += 152ull;
}

void recomp_015F8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F8C */
        u32 _a = 0xFFFFA033u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x015F92 */
        if (m68k_cond(c, 7)) { c->pc = 0x015F98u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015F94u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015F94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F94 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_neg32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x015F98u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015F98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015F98 */
        u32 _v = 0x0008112Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x015FA0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x120u, _dst);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x015FA6 */
        if (m68k_cond(c, 13)) { c->pc = 0x015FB2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015FA8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015FA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FA8 */
        u32 _v = 0xFFFE0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x015FB0 */
        c->pc = 0x015FBAu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_015FB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FB2 */
        u32 _v = 0x00030000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    c->pc = 0x015FBAu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_015FBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FBA */
        c->d[7] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x015FBC */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015FC2u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_015FC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x015FC6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_015FC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FC8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015FCCu);
        c->pc = 0x01628Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_015FCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FCC */
        if (m68k_cond(c, 5)) { c->pc = 0x015FD4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015FCEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015FCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FCE */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_015FD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FD4 */
        u32 _v = 0x00008000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x015FDA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x015FDE */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(72)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x015FE2 */
        if (m68k_cond(c, 13)) { c->pc = 0x015FE6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x015FE4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_015FE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FE4 */
        u32 _v = c->d[1];
        u32 _r = m68k_neg32(c, _v);
        c->d[1] = (u32)(_r);
    }
    c->pc = 0x015FE6u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_015FE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x015FEA */
        c->d[2] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x015FEC */
        c->d[3] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x015FEE */
        u32 _tgt = 0x00005928u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x015FF4u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_015FF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x015FF4 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x015FF8 */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x015FFA */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016000u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_016000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016000 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x016002 */
        if (m68k_cond(c, 6)) { c->pc = 0x016012u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016004u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016004(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016004 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016008u);
        c->pc = 0x016210u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_016008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016008 */
        if (m68k_cond(c, 5)) { c->pc = 0x016010u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01600Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01600A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01600A */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016010(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016010 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016012(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016012 */
        u16 _v = 0x0041u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016016 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01601Cu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01601C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01601C */
        u16 _v = 0x000Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x016020 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x016024 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x016028 */
        u32 _v = 0xFFFC0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x016030u;
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_016030(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016030 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x016034 */
        if (m68k_cond(c, 6)) { c->pc = 0x01607Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016036u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016036(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016036 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01603Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01603C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01603C */
        u16 _v = 0x000Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x016040 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x016044 */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x01604A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01604E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x016050 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x016052 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x016054 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00016056u, 0x0012u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01605A */
        c->d[7] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x01605C */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016062u);
        c->pc = _tgt;
    }
    c->cycles -= 126; c->total_cycles += 126ull;
}

void recomp_016062(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016062 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016066 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01607C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01607C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016080u);
        c->pc = 0x01628Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_016080(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016080 */
        if (m68k_cond(c, 5)) { c->pc = 0x016088u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016082u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016082(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016082 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016088(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016088 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01608C */
        if (m68k_cond(c, 10)) { c->pc = 0x0160A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01608Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01608E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01608E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xFF88u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016094 */
        if (m68k_cond(c, 13)) { c->pc = 0x016082u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016096u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016096(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016096 */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01609C */
        if (m68k_cond(c, 6)) { c->pc = 0x0160A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01609Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01609E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01609E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x0160A4 */
        c->pc = 0x0160ACu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_0160A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160A6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    c->pc = 0x0160ACu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0160AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x3000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0160B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x7u, _dst);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x0160BA */
        if (m68k_cond(c, 13)) { c->pc = 0x0160C4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0160BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0160BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160BC */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x0160C4u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0160C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160C4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0160C8 */
        if (m68k_cond(c, 10)) { c->pc = 0x0160FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0160CAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0160CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160CA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0160CE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0160D2 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0160D4 */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0160DAu);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_0160DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160DA */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x0160DE */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0160E2 */
        if (m68k_cond(c, 7)) { c->pc = 0x016134u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0160E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0160E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160E4 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x6u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0160E8 */
        if (m68k_cond(c, 7)) { c->pc = 0x016134u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0160EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0160EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160EA */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0160EE */
        if (m68k_cond(c, 7)) { c->pc = 0x016134u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0160F0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0160F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160F0 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0160F4 */
        if (m68k_cond(c, 7)) { c->pc = 0x016134u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0160F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0160F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160F6 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0160F8 */
        if (m68k_cond(c, 15)) { c->pc = 0x016134u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0160FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0160FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160FA */
        c->pc = 0x016126u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0160FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0160FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x016100 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x016104 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01610Au);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01610A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01610A */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x01610C */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x016110 */
        u8 _dst = m68k_get_d8(c, 7);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x016114 */
        if (m68k_cond(c, 7)) { c->pc = 0x016134u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016116u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016116(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016116 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01611A */
        if (m68k_cond(c, 7)) { c->pc = 0x016134u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01611Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01611C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01611C */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x6u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x016120 */
        if (m68k_cond(c, 7)) { c->pc = 0x016134u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016122u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016122(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016122 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x016124 */
        if (m68k_cond(c, 7)) { c->pc = 0x016134u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016126u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016126(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016126 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 5), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01612A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01612E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016132u);
        c->pc = 0x016166u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_016132(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016132 */
        c->pc = 0x016150u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_016134(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016134 */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016138 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01613C */
        if (m68k_cond(c, 14)) { c->pc = 0x016150u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01613Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01613E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01613E */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x016144 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016148 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(12));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01614C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016150u);
        c->pc = 0x016166u;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_016150(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016150 */
        c->a[2] = 0x00016178u;
    }
    { /* 0x016156 */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01615Cu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01615C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01615C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016160u);
        c->pc = 0x01622Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_016160(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016160 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x016162 */
        if (m68k_cond(c, 6)) { c->pc = 0x016180u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016164u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016164(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016164 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016166(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016166 */
        u32 _v = bus_read32(g, 0xFFFFA342u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01616A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01616E */
        u32 _v = bus_read32(g, 0xFFFFA346u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x016172 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x016176 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_016180(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016180 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x016182 */
        u16 _v = 0x0042u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016186 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01618Cu);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01618C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01618C */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01618E */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016192 */
        if (m68k_cond(c, 14)) { c->pc = 0x0161A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016194u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016194(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016194 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x016198 */
        c->a[3] = 0xFFFFFA00u;
    }
    { /* 0x01619C */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01619E */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x0161A2 */
        c->pc = 0x0161B2u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0161A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0161A4 */
        c->a[2] = 0xFFFFD780u;
    }
    { /* 0x0161A8 */
        c->a[3] = 0xFFFFFA20u;
    }
    { /* 0x0161AC */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x0161B0 */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x0161B2u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0161B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0161B2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0161B6 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x5u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0161BA */
        if (m68k_cond(c, 7)) { c->pc = 0x0161EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0161BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0161BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0161BC */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0161C0 */
        if (m68k_cond(c, 6)) { c->pc = 0x0161D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0161C2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0161C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0161C2 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0161C4 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[1] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x0161C8 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(14)), (u8)(_v));
    }
    { /* 0x0161CC */
        u32 _tgt = 0x0001F33Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0161D2u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0161D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0161D2 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0161D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0161D8 */
        u32 _v = 0x0000023Du;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0161DE */
        u32 _tgt = 0x0001F9C2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0161E4u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0161E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0161E4 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0161EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0161EA */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x20u));
    }
    { /* 0x0161F0 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(17)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x0161F4 */
        u8 _v = m68k_get_d8(c, 6);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x0161F6 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x64u, _dst);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x0161FA */
        if (m68k_cond(c, 5)) { c->pc = 0x0161FEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0161FCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0161FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0161FC */
        c->d[6] = 0x00000063u; m68k_set_nz32(c, 0x00000063u);
    }
    c->pc = 0x0161FEu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0161FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0161FE */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(17)), (u8)(_v));
    }
    { /* 0x016202 */
        c->d[7] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x016204 */
        u32 _tgt = 0x0001F1E8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01620Au);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01620A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01620A */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016210(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016210 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016214 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x016218 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x1C0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01621C */
        if (m68k_cond(c, 4)) { c->pc = 0x01622Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01621Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01621E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01621E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016222 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x016226 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x160u, _dst);
    }
    c->pc = 0x01622Au;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01622A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01622A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01622C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01622C */
        u32 _tgt = 0x0000CA06u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016232u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_016232(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016232 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x016236 */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x01623A */
        if (m68k_cond(c, 7)) { c->pc = 0x016244u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01623Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01623C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01623C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01623Eu);
        c->pc = 0x01625Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01623E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01623E */
        if (m68k_cond(c, 7)) { c->pc = 0x016244u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016240u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016240(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016240 */
        c->d[0] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x016242 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_016244(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016244 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x016248 */
        if (m68k_cond(c, 7)) { c->pc = 0x016256u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01624Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01624A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01624A */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(128));
    }
    { /* 0x01624E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016250u);
        c->pc = 0x01625Au;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_016250(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016250 */
        if (m68k_cond(c, 7)) { c->pc = 0x016256u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016252u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016252(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016252 */
        c->d[0] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x016254 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_016256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016256 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x016258 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01625A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01625A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(48)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01625E */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 1));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x016262 */
        if (m68k_cond(c, 14)) { c->pc = 0x016286u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016264u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016264(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016264 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(52)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x016268 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 1));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01626C */
        if (m68k_cond(c, 14)) { c->pc = 0x016286u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01626Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01626E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01626E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(46)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x016272 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 1));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x016276 */
        if (m68k_cond(c, 13)) { c->pc = 0x016286u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016278u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016278(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016278 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(50)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01627C */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 1));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x016280 */
        if (m68k_cond(c, 13)) { c->pc = 0x016286u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016282u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016282(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016282 */
        c->d[1] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x016284 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_016286(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016286 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x016288 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01628A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01628A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01628E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x016292 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x016296 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01629A */
        u16 _v = bus_read16(g, 0xFFFFA160u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01629E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0162A2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(68));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0162A6 */
        u16 _v = bus_read16(g, 0xFFFFA162u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0162AA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0162AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(72));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0162B2 */
        c->pc = 0x016210u;
    }
    c->cycles -= 178; c->total_cycles += 178ull;
}

void recomp_0165B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0165B6 */
        u32 _d = c->d[2];
        u32 _r = (u32)(_d ^ m68k_get_d32(c, 4)); m68k_set_nz32(c, _r);
        c->d[2] = (u32)(_r);
    }
    { /* 0x0165B8 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0165BA */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0165C0u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0165C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0165C0 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0165C2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_016618(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016618 */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 4), 5u);
        m68k_set_d8(c, 4, _r);
    }
    { /* 0x01661A */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01661E */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x016620 */
        u16 _v = 0xBA92u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x016624 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x016626 */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01662Cu);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01662C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01662C */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01662E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_016682(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016682 */
        c->d[4] = 0x00000026u; m68k_set_nz32(c, 0x00000026u);
    }
    { /* 0x016684 */
        u16 _v = bus_read16(g, 0xFFFFEA04u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x016688 */
        u16 _v = 0x0024u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01668C */
        u16 _v = 0xB9E2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x016690 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x016692 */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016698u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_016698(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016698 */
        u16 _v = bus_read16(g, 0xFFFFEA0Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01669C */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0166A0 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0166A2 */
        u16 _v = 0xBA92u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0166A6 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0166A8 */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0166AEu);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_0166AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0166AE */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0166B0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0166E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0166E4 */
        u16 _v = 0xB8A0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0166E8 */
        u16 _v = 0x00B8u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0166EC */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0166F2u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0166F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0166F2 */
        u16 _v = bus_read16(g, 0xFFFFEA0Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0166F6 */
        u16 _dst = m68k_get_d16(c, 1);
        m68k_cmp16(c, (u16)0x7Cu, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0166FA */
        if (m68k_cond(c, 12)) { c->pc = 0x016712u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0166FCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0166FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0166FC */
        u16 _v = 0x00A4u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x016700 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x016702 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x016704 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x016706 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0xB802u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x01670A */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01670E */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x016710 */
        c->pc = 0x01671Au;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_016712(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016712 */
        u16 _v = 0xB8A2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x016716 */
        u16 _v = 0x00B8u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    c->pc = 0x01671Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01671A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01671A */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016720u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_016720(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016720 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016722 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_016736(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016736 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016798(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016798 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x01679A */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x01679E */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0167A2u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0167A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0167A2 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x0167A4 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0167A8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0167DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0167DA */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0167DC */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0167E0 */
        if (m68k_cond(c, 7)) { c->pc = 0x01682Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0167E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0167E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0167E2 */
        if (m68k_cond(c, 14)) { c->pc = 0x0167F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0167E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0167E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0167E4 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0167E8 */
        u16 _v = 0x8B03u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    c->pc = 0x0167ECu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0167EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0167EC */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x0167EEu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0167EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0167EE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0167F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0167F0 */
        u16 _v = 0x8F04u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0167F4 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0167F6 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x0167FE */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x016800 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x016802 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016804 */
        u32 _v = bus_read32(g, c->a[2]);
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x016806 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016808 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x01680Au;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_0167F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0167F2 */
        m68k_set_d8(c, 7, m68k_sbcd(c, m68k_get_d8(c, 4), m68k_get_d8(c, 7)));
    }
    { /* 0x0167F4 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0167F6 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x0167FE */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x016800 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x016802 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016804 */
        u32 _v = bus_read32(g, c->a[2]);
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x016806 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016808 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x01680Au;
    c->cycles -= 122; c->total_cycles += 122ull;
}

void recomp_01680A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01680A */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x016812 */
        if (m68k_cond(c, 6)) { c->pc = 0x01680Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016814u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016814(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016814 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016816 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x01681E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016820 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x016824 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        c->a[3] = (u32)(_v);
    }
    { /* 0x016826 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x016828 */
        u16 _v = bus_read16(g, c->a[3]);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01682C */
        c->pc = 0x0167DAu;
    }
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_01682E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01682E */
        u16 _v = 0x8F04u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016832 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016834 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x016836 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x016838 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01683A */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01683C */
        u16 _v = 0x9780u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016840 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x016842 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u8)(_v));
    }
    c->pc = 0x016846u;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_016846(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016846 */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016848 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x01684C */
        if (m68k_cond(c, 6)) { c->pc = 0x016846u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01684Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01684E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01684E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016850 */
        u32 _dst = c->d[2];
        u32 _r = m68k_add32(c, (u32)0x10000u, _dst);
        c->d[2] = (u32)(_r);
    }
    { /* 0x016856 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x016858 */
        u16 _r = (u16)m68k_shift_op(c, 3, 0, 16, m68k_get_d16(c, 5), 8u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x01685A */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01685C */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01685E */
        u16 _v = 0x9780u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016862 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x016864 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u8)(_v));
    }
    c->pc = 0x016868u;
    c->cycles -= 106; c->total_cycles += 106ull;
}

void recomp_016868(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016868 */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01686A */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x01686E */
        if (m68k_cond(c, 6)) { c->pc = 0x016868u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016870u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016870(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016870 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x016872 */
        u32 _dst = c->d[2];
        u32 _r = m68k_sub32(c, (u32)0x10000u, _dst);
        c->d[2] = (u32)(_r);
    }
    { /* 0x016878 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x01687C */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01687E */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x016882 */
        c->pc = 0x0167DAu;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_016B28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016B28 */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016B2Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_016B2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016B2E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x016B32 */
        if (m68k_cond(c, 6)) { c->pc = 0x016B72u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016B34u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016B34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016B34 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x016B38 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x016B3C */
        u32 _v = 0x000899E2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x016B44 */
        u16 _v = 0x6000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x016B4A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x016B4E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016B52 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(54)), (u16)(_v));
    }
    { /* 0x016B58 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016B5C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x016B62 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x016B68 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(57)), (u8)(_v));
    }
    { /* 0x016B6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x016B72u;
    c->cycles -= 224; c->total_cycles += 224ull;
}

void recomp_016B72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016B72 */
        c->a[2] = 0x00016C66u;
    }
    { /* 0x016B78 */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016B7Eu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_016B7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016B7E */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x016B82 */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016B88u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_016B88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016B88 */
        u32 _tgt = 0x0000716Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016B8Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_016B8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016B8E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x016B92 */
        if (m68k_cond(c, 7)) { c->pc = 0x016BA0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016B94u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016B94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016B94 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016B98 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x016B9E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_016BA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016BA0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x016BA4 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x016BA6 */
        if (m68k_cond(c, 7)) { c->pc = 0x016BBEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016BA8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016BA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016BA8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016BAC */
        if (m68k_cond(c, 11)) { c->pc = 0x016BC0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016BAEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016BAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016BAE */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x016BB4 */
        u16 _v = 0x00B1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016BB8 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016BBEu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_016BBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016BBE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016BC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016BC0 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016BC4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x016BC8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x016BCC */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x016BD0 */
        c->a[2] = (u32)(c->a[1] + (u32)(s32)(128));
    }
    { /* 0x016BD4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016BD8u);
        c->pc = 0x01704Au;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_016BD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016BD8 */
        u16 _v = 0x0049u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016BDC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016BE2u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_016BE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016BE2 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x016BE8 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x016BEE */
        c->pc = 0x00005866u;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_016BF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016BF4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016BFA */
        if (m68k_cond(c, 7)) { c->pc = 0x016C2Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016BFCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016BFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016BFC */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x016C02 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x016C08 */
        u16 _v = 0x0BC0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA178u, (u16)(_v));
    }
    { /* 0x016C0E */
        u16 _v = 0x01FFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA17Au, (u16)(_v));
    }
    { /* 0x016C14 */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA17Cu, (u32)(_v));
    }
    { /* 0x016C1C */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA180u, (u32)(_v));
    }
    { /* 0x016C24 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016C28 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 144; c->total_cycles += 144ull;
}

void recomp_016C2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016C2A */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016C30 */
        if (m68k_cond(c, 6)) { c->pc = 0x016C44u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016C32u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016C32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016C32 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x016C38 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Fu, (u8)(_v));
    }
    { /* 0x016C3E */
        u32 _tgt = 0x00005866u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016C44u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_016C44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016C44 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016C46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016C46 */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016C4Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_016C4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016C4A */
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 4u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x016C4Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_016C4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016C4C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016C50 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x016C52 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00016C54u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016C56 */
        c->pc = m68k_calc_index(c, 0x00016C58u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_016C5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016C5A */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x016C5E */
        u32 _a = c->a[2];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    c->pc = 0x016C60u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_016C6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016C6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x016C72 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x016C76 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x016C7A */
        u32 _v = 0x000899E2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x016C82 */
        u16 _v = 0x6000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x016C88 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x016C8C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016C90 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(54)), (u16)(_v));
    }
    { /* 0x016C96 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016C9A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x016CA0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x016CA6 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(57)), (u8)(_v));
    }
    { /* 0x016CAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x016CB0u;
    c->cycles -= 248; c->total_cycles += 248ull;
}

void recomp_016CB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016CB0 */
        c->a[2] = 0x00016C66u;
    }
    { /* 0x016CB6 */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016CBCu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_016CBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016CBC */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x016CC0 */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016CC6u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_016CC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016CC6 */
        u32 _tgt = 0x0000716Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016CCCu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_016CCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016CCC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x016CD0 */
        if (m68k_cond(c, 7)) { c->pc = 0x016CDEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016CD2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016CD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016CD2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016CD6 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x016CDC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_016CDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016CDE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x016CE2 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x016CE4 */
        if (m68k_cond(c, 7)) { c->pc = 0x016CF2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016CE6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016CE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016CE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016CEA */
        if (m68k_cond(c, 11)) { c->pc = 0x016CF4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016CECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016CEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016CEC */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    c->pc = 0x016CF2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016CF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016CF2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016CF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016CF4 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016CF8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x016CFC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x016D00 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x016D04 */
        c->a[2] = (u32)(c->a[1] + (u32)(s32)(128));
    }
    { /* 0x016D08 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016D0Cu);
        c->pc = 0x01704Au;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_016D0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016D0C */
        u16 _v = 0x0049u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016D10 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016D16u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_016D16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016D16 */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016D1Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_016D1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016D1C */
        if (m68k_cond(c, 6)) { c->pc = 0x016CF2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016D1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016D1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016D1E */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x016D22 */
        u16 _v = 0x0027u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x016D26 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016D2A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x016D30 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x016D36 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Fu, (u8)(_v));
    }
    { /* 0x016D3C */
        u16 _v = 0x0E9Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA172u, (u16)(_v));
    }
    { /* 0x016D42 */
        u16 _v = 0x01FFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA176u, (u16)(_v));
    }
    { /* 0x016D48 */
        u16 _v = 0x0E9Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA178u, (u16)(_v));
    }
    { /* 0x016D4E */
        u16 _v = 0x01FFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA17Au, (u16)(_v));
    }
    { /* 0x016D54 */
        u32 _v = 0x00060000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA17Cu, (u32)(_v));
    }
    { /* 0x016D5C */
        u32 _v = 0x00060000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA180u, (u32)(_v));
    }
    { /* 0x016D64 */
        u16 _v = 0x00F9u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016D68 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016D6Eu);
        c->pc = _tgt;
    }
    c->cycles -= 236; c->total_cycles += 236ull;
}

void recomp_016D6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016D6E */
        u16 _v = 0x1029u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016D72 */
        u16 _v = 0x0340u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x016D76 */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x016D7A */
        u16 _s = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_d16(c, 1, m68k_sub16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x016D7E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x016D82 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x016D86 */
        u32 _v = 0x00088E82u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x016D8E */
        u8 _v = 0x12u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x016D94 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016D98 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x016D9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016DA2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016DA6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016DAA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 200; c->total_cycles += 200ull;
}

void recomp_016DAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016DAC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016DB0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x60u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x016DB4 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x160u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x016DB8 */
        if (m68k_cond(c, 4)) { c->pc = 0x016DC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016DBAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016DBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016DBA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x016DC0 */
        c->pc = 0x016DC8u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_016DC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016DC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x016DC8u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_016DC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016DC8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016DCCu);
        c->pc = 0x017022u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_016DCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016DCC */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016DD2 */
        if (m68k_cond(c, 6)) { c->pc = 0x016DE8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016DD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016DD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016DD4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x016DD8 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x016DDA */
        if (m68k_cond(c, 6)) { c->pc = 0x016DE8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016DDCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016DDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016DDC */
        u32 _v = 0x00016DEAu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    { /* 0x016DE4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x016DE8u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_016DE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016DE8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016E18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E18 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(70)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x016E1C */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016E1E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x016E20 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00016E22u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016E24 */
        c->pc = m68k_calc_index(c, 0x00016E26u, 0x0002u);
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_016E3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E3C */
        u32 _v = 0x000FB8C6u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x016E44 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x016E48 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x016E4E */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    { /* 0x016E52 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_016E54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E54 */
        u32 _a = 0xFFFFA0DAu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016E5A */
        if (m68k_cond(c, 6)) { c->pc = 0x016E64u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016E5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016E5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E5C */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x016E60 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    c->pc = 0x016E64u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_016E64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E64 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016E66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E66 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016E6Au);
        c->pc = 0x017022u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_016E6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E6A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(68));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016E6E */
        if (m68k_cond(c, 10)) { c->pc = 0x016E74u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016E70u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016E70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E70 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    c->pc = 0x016E74u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016E74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E74 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016E76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E76 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016E7Au);
        c->pc = 0x017022u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_016E7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E7A */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x016E7E */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    { /* 0x016E82 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_016E84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E84 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016E88u);
        c->pc = 0x017022u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_016E88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E88 */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFD76Cu, (u8)(_v));
    }
    { /* 0x016E8E */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFD7ECu, (u8)(_v));
    }
    { /* 0x016E94 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    { /* 0x016E98 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_016E9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016E9A */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x016E9E */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    { /* 0x016EA2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_016EA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016EA4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016EA8u);
        c->pc = 0x017022u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_016EA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016EA8 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x016EAA */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x016EAE */
        u16 _v = 0x0F33u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x016EB2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016EB6u);
        c->pc = 0x017006u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_016EB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016EB6 */
        c->a[2] = 0xFFFFD780u;
    }
    { /* 0x016EBA */
        u16 _v = 0x0F0Du;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x016EBE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016EC2u);
        c->pc = 0x017006u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_016EC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016EC2 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x016EC6 */
        if (m68k_cond(c, 6)) { c->pc = 0x016ED6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016EC8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016EC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016EC8 */
        u16 _v = 0x0021u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016ECC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016ED2u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_016ED2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016ED2 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    c->pc = 0x016ED6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016ED6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016ED6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016ED8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016ED8 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x016EDC */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x016EE0 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    { /* 0x016EE4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_016EE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016EE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(68));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016EEA */
        if (m68k_cond(c, 10)) { c->pc = 0x016EF0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016EECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016EEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016EEC */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    c->pc = 0x016EF0u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016EF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016EF0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016EF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016EF2 */
        c->a[2] = (u32)(c->a[1] + (u32)(s32)(-128));
    }
    { /* 0x016EF6 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x016EFA */
        c->a[3] = (u32)(c->a[1] + (u32)(s32)(6));
    }
    { /* 0x016EFE */
        c->a[2] += 6u;
    }
    { /* 0x016F00 */
        c->d[0] = 0x00000039u; m68k_set_nz32(c, 0x00000039u);
    }
    c->pc = 0x016F02u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_016F02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016F02 */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x016F04 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x016F02u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x016F08u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x016F08u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_016F08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016F08 */
        u16 _v = 0x0104u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(74)), (u16)(_v));
    }
    { /* 0x016F0E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(74)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x016F14 */
        u16 _v = 0x0141u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x016F1A */
        u32 _v = 0x00088EB8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x016F22 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x016F26 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016F2A */
        u32 _v = 0x00016FB2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x016F32 */
        u16 _v = 0x005Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x016F38 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x016F3E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016F42 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016F46 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 216; c->total_cycles += 216ull;
}

void recomp_016F48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016F48 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x016F4C */
        if (m68k_cond(c, 6)) { c->pc = 0x016F9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016F4Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016F4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016F4E */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016F52 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x016F56 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x016F58 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x016F5A */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x016F5C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x016F5E */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00016F60u, 0x006Cu));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x016F64 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016F68 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 86; c->total_cycles += 86ull;
    { /* 0x016F6C */
        if (m68k_cond(c, 6)) { c->pc = 0x016F78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016F6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016F6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016F6E */
        u16 _v = 0x006Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016F72 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016F78u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_016F78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016F78 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016F7C */
        if (m68k_cond(c, 10)) { c->pc = 0x016FB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016F7Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016F7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016F7E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(74)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x016F84 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x016F8A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x016F8E */
        u16 _v = 0x0072u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x016F92 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016F98u);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_016F98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016F98 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016F9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016F9A */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x016FA0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_016FA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016FA0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x016FA4 */
        if (m68k_cond(c, 10)) { c->pc = 0x016FB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x016FA6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_016FA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016FA6 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x016FAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x016FB0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_016FB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016FB0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_016FB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x016FB2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x016FB6 */
        u32 _s = bus_read32(g, 0x00000001u);
        u32 _r = (u32)(m68k_get_d32(c, 7) | _s); m68k_set_d32(c, 7, _r); m68k_set_nz32(c, _r);
    }
    c->pc = 0x016FBAu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_017006(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017006 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x017008 */
        if (m68k_cond(c, 7)) { c->pc = 0x01701Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01700Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01700A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01700A */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01700E */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x017012 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x017016 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x017018 */
        if (m68k_cond(c, 13)) { c->pc = 0x017020u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01701Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01701A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01701A */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01701E */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->pc = 0x017020u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_017020(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017020 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017022(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017022 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x017026 */
        if (m68k_cond(c, 10)) { c->pc = 0x017048u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x017028u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_017028(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017028 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01702E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst ^ 0x1u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x017034 */
        if (m68k_cond(c, 6)) { c->pc = 0x017040u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x017036u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_017036(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017036 */
        u32 _v = 0x00088E82u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01703E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_017040(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017040 */
        u32 _v = 0x00088E94u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    c->pc = 0x017048u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_017048(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017048 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01704A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01704A */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01704C */
        u32 _v = 0xFFFFD680u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x017052 */
        c->a[3] = 0x00007CC0u;
    }
    { /* 0x017058 */
        c->d[5] = 0x00000048u; m68k_set_nz32(c, 0x00000048u);
    }
    { /* 0x01705A */
        c->d[4] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    c->pc = 0x01705Cu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01705C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01705C */
        u32 _tgt = 0x000058ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017062u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_017062(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017062 */
        if (m68k_cond(c, 6)) { c->pc = 0x017096u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x017064u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_017064(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017064 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x017066 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01706A */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01706E */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x017072 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x017074 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x017076 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x017078 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x01707A */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x3000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01707E */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x3080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x017082 */
        u32 _r = (u32)(s32)(s16)(c->d[2] & 0xFFFFu);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x017084 */
        u32 _r = (u32)(s32)(s16)(c->d[1] & 0xFFFFu);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x017086 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 2), 8u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x017088 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 1), 6u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x01708A */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01708E */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x017092 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x017094 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x017096u;
    c->cycles -= 208; c->total_cycles += 208ull;
}

void recomp_017096(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017096 */
        u32 _s = c->d[7];
        m68k_cmp32(c, _s, c->a[6]);
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x017098 */
        if (m68k_cond(c, 12)) { c->pc = 0x0170A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01709Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01709A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01709A */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x01709C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 4) - 1u);
            m68k_set_d16(c, 4, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01705Cu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0170A0u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0170A0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0170A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0170A0 */
        u32 _v = 0x00040000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0170A6 */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0170AC */
        c->d[2] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x0170AE */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0170B4u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_0170B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0170B4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0170B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0170B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0170BC */
        if (m68k_cond(c, 7)) { c->pc = 0x0170D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0170BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0170BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0170BE */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0170C4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0170C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0170C4 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x0170CA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0170CE */
        u8 _v = 0x88u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x0170D4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0170D8u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0170D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0170D8 */
        u32 _tgt = 0x00005906u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0170DEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0170DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0170DE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0170E2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0170E6 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0170EA */
        if (m68k_cond(c, 4)) { c->pc = 0x017124u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0170ECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0170EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0170EC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0170F0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0170F4 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0170F8 */
        if (m68k_cond(c, 4)) { c->pc = 0x017124u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0170FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0170FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0170FA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0170FE */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x017100 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x017104 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017108 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 2u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01710A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01710E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x017112 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFFEu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x017116 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x017118 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0001711Au, 0x0018u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01711E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 178; c->total_cycles += 178ull;
    { /* 0x017122 */
        if (m68k_cond(c, 10)) { c->pc = 0x017130u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x017124u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_017124(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017124 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x017126 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01712A */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017130u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_017130(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017130 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017156(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017156 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01715A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01715C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001715Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x017160 */
        c->pc = m68k_calc_index(c, 0x00017162u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_017164(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017164 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x3Eu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x017168 */
        m68k_set_sr(c, (u16)(c->sr | 0x0088u));
        c->pc = 0x01716Cu;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01716C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01716C */
        u32 _a = c->a[6];
        u32 _dst = bus_read32(g, _a);
        c->a[6] += 4u;
        u32 _r = (u32)(_dst | 0xAA00B4u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x017172u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01717A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01717A */
        u16 _v = 0x0160u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x017180 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x017186 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01718C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x017192 */
        u32 _v = 0x00088E68u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01719A */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01719E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0171A2u;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_0171A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0171A2 */
        u32 _tgt = 0x00059898u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0171A8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0171A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0171A8 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0171AC */
        if (m68k_cond(c, 15)) { c->pc = 0x0171DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0171AEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0171AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0171AE */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0171B4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0171B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0171B4 */
        u16 _v = 0x0045u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0171B8 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x0171BE */
        u16 _v = 0x013Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x0171C4 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0171CAu);
        c->pc = _tgt;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_0171CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0171CA */
        u16 _v = 0x0045u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0171CE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x0171D4 */
        u16 _v = 0x011Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x0171DA */
        c->pc = 0x017260u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_0171DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0171DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0171E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0171E0 */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0171E6 */
        if (m68k_cond(c, 7)) { c->pc = 0x017260u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0171EAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0171EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0171EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0171EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0171EC */
        u32 _v = 0x000FB836u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x0171F4 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0171F8 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x0171FE */
        c->pc = 0x017260u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_017202(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017202 */
        u32 _a = 0xFFFFA0DAu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x017208 */
        if (m68k_cond(c, 7)) { c->pc = 0x017260u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01720Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01720C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01720C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01720E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01720E */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x017214 */
        c->pc = 0x017260u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_017218(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017218 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01721C */
        if (m68k_cond(c, 11)) { c->pc = 0x017260u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x017220u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_017220(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017220 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017222(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017222 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x017226 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01722C */
        u8 _v = bus_read8(g, 0xFFFFA0DBu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x017230 */
        if (m68k_cond(c, 6)) { c->pc = 0x017244u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x017232u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_017232(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017232 */
        u32 _v = 0x000FB892u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01723A */
        u8 _v = 0x2Cu;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x017240 */
        c->pc = 0x017260u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_017244(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017244 */
        u32 _v = 0x000FB8A8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01724C */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x017252 */
        c->pc = 0x017260u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_017256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017256 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01725C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01725E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01725E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017260(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017260 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x017264 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_017266(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017266 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01726A */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x01726E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x017272 */
        if (m68k_cond(c, 7)) { c->pc = 0x017278u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x017274u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_017274(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017274 */
        c->a[6] = 0xFFFFD780u;
    }
    c->pc = 0x017278u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_017278(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017278 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01727C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01727E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00017280u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x017282 */
        c->pc = m68k_calc_index(c, 0x00017284u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_017290(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017290 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017296u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_017296(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017296 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01729C */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x0172A4 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x0172AA */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0172B0 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    c->pc = 0x0172B4u;
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_0172B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0172B8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0172B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172B8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0172BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172BA */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0172BC */
        if (m68k_cond(c, 7)) { c->pc = 0x0172D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0172BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0172BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172BE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(83)), (u8)(_v));
    }
    c->pc = 0x0172C4u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0172C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172C4 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0172C8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x0172CE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x0172D4 */
        c->pc = 0x0172B4u;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_0172D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172D6 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0172DA */
        if (m68k_cond(c, 6)) { c->pc = 0x0172B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0172DCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0172DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172DC */
        u8 _v = bus_read8(g, 0xFFFFA0D9u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0172E0 */
        if (m68k_cond(c, 7)) { c->pc = 0x0172B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0172E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0172E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172E2 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x0172E6 */
        c->pc = 0x01732Au;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0172E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172E8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0172EE */
        if (m68k_cond(c, 7)) { c->pc = 0x017300u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0172F2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0172F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172F2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xBu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0172F8 */
        if (m68k_cond(c, 7)) { c->pc = 0x017300u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0172FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0172FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0172FA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0172FE */
        c->pc = 0x0172B4u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_017300(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017300 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017302(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017302 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x017308 */
        if (m68k_cond(c, 6)) { c->pc = 0x017312u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01730Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01730A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01730A */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x017310 */
        c->pc = 0x0172B4u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_017312(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017312 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017314(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017314 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x017318 */
        if (m68k_cond(c, 14)) { c->pc = 0x017328u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01731Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01731A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01731A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01731E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x017322 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x017326 */
        c->pc = 0x01732Au;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_017328(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017328 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01732A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01732A */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017330(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017330 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x017334 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x017336 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00017338u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01733A */
        c->pc = m68k_calc_index(c, 0x0001733Cu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01733E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01733E */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x017342 */
        c->a[2] -= 2u;
        u32 _a = c->a[2];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x4EB9u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x017346 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x01734Au;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_017344(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017344 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01734Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01734A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01734A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x017350 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x017358 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01735C */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017362u);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_017362(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017362 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x80u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x017368 */
        if (m68k_cond(c, 13)) { c->pc = 0x0173B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01736Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01736A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01736A */
        c->a[2] = 0x00017398u;
    }
    { /* 0x017370 */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017376u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_017376(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017376 */
        u32 _tgt = 0x0001622Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01737Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01737C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01737C */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x01737E */
        if (m68k_cond(c, 7)) { c->pc = 0x017396u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x017380u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_017380(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017380 */
        u8 _v = 0x2Du;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x017386 */
        c->a[2] = 0x000A582Au;
    }
    { /* 0x01738C */
        u32 _tgt = 0x00005D38u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017392u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_017392(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017392 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x017396u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017396(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017396 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0173A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0173A0 */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0173A4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0173AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0173A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0173A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0173A6 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA020u, (u16)(_v));
    }
    { /* 0x0173AC */
        c->pc = 0x0173B0u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0173AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0173AE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0173B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0173B0 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017A7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017A7E */
        u32 _v = bus_read32(g, 0xFFFFA0F0u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017A82 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 3u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x017A84 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA100u, (u32)(_v));
    }
    { /* 0x017A88 */
        u32 _v = bus_read32(g, 0xFFFFA0F8u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017A8C */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x017A8E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x017A90 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x017A92 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFE80Au, (u16)(_v));
    }
    { /* 0x017A96 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 2u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x017A98 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x017A9A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFE808u, (u16)(_v));
    }
    { /* 0x017A9E */
        u16 _v = bus_read16(g, 0xFFFFE80Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x017AA2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x017AA4 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFE80Cu, (u16)(_v));
    }
    { /* 0x017AA8 */
        c->a[2] = 0xFFFFE810u;
    }
    { /* 0x017AAC */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1EEu, (u32)(_v));
    }
    { /* 0x017AB0 */
        u16 _v = bus_read16(g, 0xFFFFE802u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x017AB4 */
        c->d[5] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x017AB6 */
        u16 _v = 0xB8A0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x017ABA */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017AC0u);
        c->pc = _tgt;
    }
    c->cycles -= 216; c->total_cycles += 216ull;
}

void recomp_017AC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017AC0 */
        u16 _v = bus_read16(g, 0xFFFFE800u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x017AC4 */
        c->d[5] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    { /* 0x017AC6 */
        u16 _v = 0xB9A0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x017ACA */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017AD0u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_017AD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017AD0 */
        u16 _v = bus_read16(g, 0xFFFFE808u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x017AD4 */
        c->d[5] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x017AD6 */
        u16 _v = 0xB8A2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x017ADA */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017AE0u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_017AE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017AE0 */
        u16 _v = bus_read16(g, 0xFFFFE80Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x017AE4 */
        c->d[5] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    { /* 0x017AE6 */
        u16 _v = 0xB9A2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x017AEA */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017AF0u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_017AF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017AF0 */
        u16 _v = bus_read16(g, 0xFFFFE80Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x017AF4 */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x017AF6 */
        u16 _v = 0xBB62u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x017AFA */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017B00u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_017B00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B00 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x017B02 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_017B10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B10 */
        u16 _v = 0x003Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x017B14 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017B18u);
        c->pc = 0x017B90u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_017B18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B18 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017B1A */
        u16 _v = 0x006Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x017B1E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017B22u);
        c->pc = 0x017B90u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_017B22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B22 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017B24 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017B26 */
        u16 _v = 0x00C7u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x017B2A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017B2Eu);
        c->pc = 0x017B90u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_017B2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B2E */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017B30 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017B32 */
        u32 _s = c->d[3];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017B34 */
        c->d[1] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x017B36 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017B3Au);
        c->pc = 0x017B90u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_017B3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B3A */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017B3C */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017B3E */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017B40 */
        c->d[1] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x017B42 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017B46u);
        c->pc = 0x017B90u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_017B46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B46 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017B48 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017B4A */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017B4C */
        u32 _s = c->d[3];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017B4E */
        u16 _v = 0x002Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x017B52 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017B56u);
        c->pc = 0x017B90u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_017B56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B56 */
        c->a[2] = 0xFFFFE810u;
    }
    { /* 0x017B5A */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1EEu, (u32)(_v));
    }
    { /* 0x017B5E */
        u16 _v = bus_read16(g, 0xFFFFE800u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x017B62 */
        u16 _v = 0x00B8u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x017B66 */
        u16 _v = 0xB8A0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x017B6A */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017B70u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_017B70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B70 */
        u16 _v = bus_read16(g, 0xFFFFF628u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x017B74 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x017B76 */
        u32 _v = 0xFFFFEC50u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x017B7C */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x017B7E */
        u16 _v = 0x00B8u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x017B82 */
        u16 _v = 0xB8A2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x017B86 */
        u32 _tgt = 0x000077D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017B8Cu);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_017B8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B8C */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x017B8E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_017B90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B90 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x017B92 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x017B94u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_017B94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B94 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x017B96 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x017B94u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x017B9Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x017B9Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_017B9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B9A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017B9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017B9C */
        c->a[2] = 0xFFFFEC50u;
    }
    { /* 0x017BA0 */
        u32 _v = bus_read32(g, 0xFFFFA0F8u);
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x017BA4 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017BA6 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017BA8 */
        u16 _v = 0x0077u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x017BAC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017BB0u);
        c->pc = 0x017C0Au;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_017BB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017BB0 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017BB2 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017BB4 */
        u32 _s = c->d[3];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017BB6 */
        c->d[1] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x017BB8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017BBCu);
        c->pc = 0x017C0Au;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_017BBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017BBC */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017BBE */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017BC0 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017BC2 */
        c->d[1] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x017BC4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017BC8u);
        c->pc = 0x017C0Au;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_017BC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017BC8 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x017BCA */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017BCC */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017BCE */
        u32 _s = c->d[3];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x017BD0 */
        u16 _v = 0x002Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x017BD4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017BD8u);
        c->pc = 0x017C0Au;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_017BD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017BD8 */
        c->a[2] = 0xFFFFE810u;
    }
    { /* 0x017BDC */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1EEu, (u32)(_v));
    }
    { /* 0x017BE0 */
        u16 _v = bus_read16(g, 0xFFFFE800u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x017BE4 */
        u16 _v = 0x00B8u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x017BE8 */
        u16 _v = 0xB8A0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x017BEC */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017BF2u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_017BF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017BF2 */
        u32 _v = 0xFFFFEC50u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x017BF8 */
        u16 _v = 0x00B8u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x017BFC */
        u16 _v = 0xB8A2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x017C00 */
        u32 _tgt = 0x000077D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x017C06u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_017C06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017C06 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x017C08 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_017C0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017C0A */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x017C0C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x017C0Eu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_017C0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017C0E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x017C10 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x017C0Eu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x017C14u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x017C14u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_017C14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017C14 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_017F24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017F24 */
        m68k_set_d16(c, 1, m68k_subx16(c, m68k_get_d16(c, 0), m68k_get_d16(c, 1)));
    }
    { /* 0x017F26 */
        u32 _s = bus_read32(g, c->a[0]);
        m68k_set_d32(c, 3, m68k_sub32(c, _s, m68k_get_d32(c, 3)));
    }
    { /* 0x017F28 */
        m68k_set_d16(c, 2, m68k_subx16(c, m68k_get_d16(c, 0), m68k_get_d16(c, 2)));
    }
    c->pc = 0x017F2Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_017FDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x017FDC */
        u32 _v = c->a[0];
        c->a[1] = (u32)(_v);
    }
    { /* 0x017FDE */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x017FE0 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x017FE4 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 5u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x017FE6 */
        u32 _v = c->a[3];
        c->a[6] = (u32)(_v);
    }
    { /* 0x017FE8 */
        u32 _s = c->d[1];
        c->a[6] += _s;
    }
    { /* 0x017FEA */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x017FEC */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x017FF0 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x017FF4 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(22)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x017FF8 */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x017FFA */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x017FFC */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    c->pc = 0x018000u;
    c->cycles -= 144; c->total_cycles += 144ull;
}

void recomp_018000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018000 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x018004 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(22)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x018008 */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x01800A */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x01800C */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x018010 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x018014 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(22)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x018018 */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x01801A */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x01801C */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x018020 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x018024 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(22)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x018028 */
        c->a[0] += 8u;
    }
    { /* 0x01802A */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x01802C */
        u16 _s = m68k_get_d16(c, 4);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    c->cycles -= 184; c->total_cycles += 184ull;
    { /* 0x01802E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x017FDCu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x018032u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x018032u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_018032(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018032 */
        u16 _v = bus_read16(g, 0xFFFFA10Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x018036 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x1E0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01803A */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 1), 1u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x01803C */
        c->a[1] = 0xFFFFA12Cu;
    }
    { /* 0x018040 */
        c->a[0] = 0x00008392u;
    }
    { /* 0x018046 */
        u16 _s = m68k_get_d16(c, 1);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x018048 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x01804A */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x01804C */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x01804E */
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x018050 */
        u32 _a = 0xFFFFA128u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018054 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 168; c->total_cycles += 168ull;
}

void recomp_01892E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01892E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x018932 */
        if (m68k_cond(c, 6)) { c->pc = 0x01896Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018934u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018934(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018934 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01893Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01893A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01893A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x018940 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x018948 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x01894E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x018954 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(57));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018958 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01895Cu);
        c->pc = 0x0189C6u;
    }
    c->cycles -= 118; c->total_cycles += 118ull;
}

void recomp_01895C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01895C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x018962 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x018968 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01896C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_01896E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01896E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018972u);
        c->pc = 0x0189C6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018972(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018972 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018976 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01897A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01897E */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x018980 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(14)), (u16)(_v));
    }
    { /* 0x018984 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(16));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018988 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01898C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x018990 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x018994 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x018996 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(18)), (u16)(_v));
    }
    { /* 0x01899A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(20));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01899E */
        c->a[2] = 0x000189BEu;
    }
    { /* 0x0189A4 */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0189AAu);
        c->pc = _tgt;
    }
    c->cycles -= 172; c->total_cycles += 172ull;
}

void recomp_0189AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0189AA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(46));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x80u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0189B0 */
        if (m68k_cond(c, 13)) { c->pc = 0x0189B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0189B2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0189B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0189B2 */
        c->pc = 0x0000716Au;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0189B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0189B8 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0189C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0189C6 */
        u16 _v = bus_read16(g, 0xFFFFE800u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0189CA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x104u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0189CE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0189D2 */
        u16 _v = bus_read16(g, 0xFFFFF600u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0189D6 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0189D8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x130u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0189DC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0189E0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_0189E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0189E2 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x0189E6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0189EA */
        if (m68k_cond(c, 7)) { c->pc = 0x0189F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0189ECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0189EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0189EC */
        c->a[2] = 0xFFFFD780u;
    }
    c->pc = 0x0189F0u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0189F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0189F0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0189F4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0189F6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000189F8u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0189FA */
        c->pc = m68k_calc_index(c, 0x000189FCu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0189FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0189FE */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018A02 */
        u32 _a = c->a[4];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xC800FCu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018A08 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[2] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[2] ^= _bit;
    }
    { /* 0x018A0A */
        u32 _a = m68k_calc_index(c, c->a[4], 0x01A2u);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    c->cycles -= 70; c->total_cycles += 70ull;
    c->pc = 0x018A0Eu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_018A12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A12 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018A18u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_018A18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A18 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018A1E */
        u32 _v = 0x0008D3E4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x018A26 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x018A2C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x018A32 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(57));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018A36 */
        u32 _v = 0x00800000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x018A3E */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x018A44 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(12));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018A48 */
        u32 _v = 0x00080000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x018A50 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018A54 */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018A5A */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x018A5E */
        u32 _a = 0xFFFFA35Bu;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018A64 */
        u32 _a = 0xFFFFA35Bu;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x018A68 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 288; c->total_cycles += 288ull;
    { /* 0x018A6A */
        if (m68k_cond(c, 6)) { c->pc = 0x018A72u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018A6Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018A6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A6C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x018A72u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_018A72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A72 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018A76 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_018A78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A78 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018A7Cu);
        c->pc = 0x018CB4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018A7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A7C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018A80u);
        c->pc = 0x018C82u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018A80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A80 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018A84u);
        c->pc = 0x018CE8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018A84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A84 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x180u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x018A8A */
        if (m68k_cond(c, 13)) { c->pc = 0x018A90u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018A8Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018A8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A8C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x018A90u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018A90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A90 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018A92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A92 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018A96u);
        c->pc = 0x018CB4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018A96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018A96 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x8000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x018A9E */
        if (m68k_cond(c, 10)) { c->pc = 0x018ABEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018AA0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018AA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018AA0 */
        u16 _v = bus_read16(g, 0xFFFFE800u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018AA4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x190u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x018AA8 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x018AAC */
        if (m68k_cond(c, 13)) { c->pc = 0x018ABEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018AAEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018AAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018AAE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x018AB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(8));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018AB6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018ABA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x018ABEu;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_018ABE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018ABE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018AC2u);
        c->pc = 0x018C82u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018AC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018AC2 */
        c->pc = 0x018CE8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_018AC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018AC6 */
        u16 _v = bus_read16(g, 0xFFFFE800u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018ACA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x178u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x018ACE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x018AD2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(8));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018AD6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018ADA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018ADEu);
        c->pc = 0x018CB4u;
    }
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_018ADE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018ADE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018AE2u);
        c->pc = 0x018CE8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018AE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018AE2 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018AE6 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x018AE8 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x018AEC */
        if (m68k_cond(c, 13)) { c->pc = 0x018AF2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018AEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018AEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018AEE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x018AF2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018AF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018AF2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018AF6u);
        c->pc = 0x018C82u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018AF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018AF6 */
        c->pc = 0x018CE8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_018AFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018AFA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018AFEu);
        c->pc = 0x018CC6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018AFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018AFE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018B02u);
        c->pc = 0x018CB4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018B02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B02 */
        u8 _v = bus_read8(g, 0xFFFFA35Au);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x018B06 */
        if (m68k_cond(c, 7)) { c->pc = 0x018B38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018B08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018B08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B08 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x018B0E */
        u32 _tgt = 0x0000C996u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018B14u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_018B14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B14 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x018B1A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(83)), (u8)(_v));
    }
    { /* 0x018B20 */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x018B26 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018B2A */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018B30 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x018B34 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x018B38u;
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_018B38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B38 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018B3Cu);
        c->pc = 0x018C82u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018B3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B3C */
        c->pc = 0x018CE8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_018B40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B40 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018B44u);
        c->pc = 0x018CC6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018B44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B44 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018B48u);
        c->pc = 0x018CB4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018B48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B48 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x018B4C */
        if (m68k_cond(c, 7)) { c->pc = 0x018B62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018B4Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018B4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B4E */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x018B54 */
        if (m68k_cond(c, 6)) { c->pc = 0x018B6Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018B56u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018B56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B56 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x018B5C */
        if (m68k_cond(c, 6)) { c->pc = 0x018B6Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018B5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018B5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B5E */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x018B62u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018B62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B62 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018B66 */
        u32 _a = 0xFFFFA35Bu;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    c->pc = 0x018B6Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_018B6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B6A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018B6Eu);
        c->pc = 0x018C82u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018B6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B6E */
        c->pc = 0x018CE8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_018B72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B72 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018B76u);
        c->pc = 0x018CC6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018B76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B76 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018B7Au);
        c->pc = 0x018CB4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018B7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B7A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018B7E */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x018B82 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x018B86 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x680u, _dst);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x018B8A */
        if (m68k_cond(c, 15)) { c->pc = 0x018B98u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018B8Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018B8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B8C */
        u32 _v = 0xFFF90000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x018B94 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x018B98u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_018B98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B98 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018B9Cu);
        c->pc = 0x018C82u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018B9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018B9C */
        c->pc = 0x018CE8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_018BA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018BA0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018BA4u);
        c->pc = 0x018CC6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018BA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018BA4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018BA8u);
        c->pc = 0x018CB4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018BA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018BA8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x3000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x018BB0 */
        if (m68k_cond(c, 11)) { c->pc = 0x018BC4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018BB2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018BB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018BB2 */
        u32 _v = 0x0008D3FEu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x018BBA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018BBE */
        u16 _v = 0x0148u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4FAu, (u16)(_v));
    }
    c->pc = 0x018BC4u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_018BC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018BC4 */
        c->pc = 0x018C82u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_018BC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018BC8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018BCCu);
        c->pc = 0x018CC6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018BCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018BCC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018BD0u);
        c->pc = 0x018CB4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_018BD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018BD0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x3000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018BD8 */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018BDC */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x018BE0 */
        if (m68k_cond(c, 14)) { c->pc = 0x018C6Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018BE4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_018BE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018BE4 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x018BE6 */
        if (m68k_cond(c, 6)) { c->pc = 0x018C00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018BE8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018BE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018BE8 */
        c->a[3] = 0xFFFFDB80u;
    }
    { /* 0x018BEC */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
    }
    { /* 0x018BF0 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018BF4 */
        c->a[3] = 0xFFFFD700u;
    }
    { /* 0x018BF8 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x018BFE */
        c->pc = 0x018C16u;
    }
    c->cycles -= 82; c->total_cycles += 82ull;
}

void recomp_018C00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C00 */
        c->a[3] = 0xFFFFDF80u;
    }
    { /* 0x018C04 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
    }
    { /* 0x018C08 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018C0C */
        c->a[3] = 0xFFFFD780u;
    }
    { /* 0x018C10 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    c->pc = 0x018C16u;
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_018C16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C16 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x018C1A */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x018C1E */
        if (m68k_cond(c, 7)) { c->pc = 0x018C60u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018C20u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018C20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C20 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x018C22 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x018C24 */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x018C2A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(12));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018C2E */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018C32 */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x018C3A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018C3E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018C42 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x018C46 */
        u32 _tgt = 0x0000E2D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018C4Cu);
        c->pc = _tgt;
    }
    c->cycles -= 160; c->total_cycles += 160ull;
}

void recomp_018C4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C4C */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x018C4E */
        u16 _v = 0x0092u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018C52 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018C58u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_018C58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C58 */
        u32 _v = 0x0007BB40u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA234u, (u32)(_v));
    }
    c->pc = 0x018C60u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_018C60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C60 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x018C66 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018C6A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_018C6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C6C */
        c->pc = 0x018C82u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_018C70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C70 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x018C74 */
        if (m68k_cond(c, 10)) { c->pc = 0x018C80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018C76u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018C76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C76 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(83));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018C7A */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_018C80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C80 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018C82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C82 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x018C84 */
        if (m68k_cond(c, 6)) { c->pc = 0x018C8Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018C86u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018C86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C86 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x018C8C */
        c->pc = 0x018C94u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_018C8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C8E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    c->pc = 0x018C94u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_018C94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018C94 */
        c->a[2] = 0x00018CACu;
    }
    { /* 0x018C9A */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018CA0u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_018CA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018CA0 */
        u32 _tgt = 0x0000716Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018CA6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_018CA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018CA6 */
        c->pc = 0x000006ACu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018CB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018CB4 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x018CB8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018CBC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x018CC0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018CC4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_018CC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018CC6 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x018CCC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018CD0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(8));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018CD4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018CD8 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018CDC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x018CE0 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x018CE2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018CE6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 132; c->total_cycles += 132ull;
}

void recomp_018CE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018CE8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x018CEE */
        if (m68k_cond(c, 6)) { c->pc = 0x018D26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018CF0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018CF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018CF0 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018CF4 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x018CF8 */
        if (m68k_cond(c, 7)) { c->pc = 0x018CFCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018CFAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018CFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018CFA */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x018CFCu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_018CFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018CFC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x018D00 */
        if (m68k_cond(c, 6)) { c->pc = 0x018D26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018D02u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018D02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018D02 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x018D06 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x018D0A */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x018D0C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x018D10 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x018D12 */
        u32 _v = 0xFFFA0000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x018D18 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x018D1A */
        c->a[2] = 0x00018D28u;
    }
    { /* 0x018D20 */
        u32 _tgt = 0x00015BE6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018D26u);
        c->pc = _tgt;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_018D26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018D26 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018D70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018D70 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018D76u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_018D76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018D76 */
        u32 _v = 0xFFFFD680u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x018D7C */
        c->a[3] = 0x00007C40u;
    }
    { /* 0x018D82 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x018D86 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    c->pc = 0x018D8Au;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_018D8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018D8A */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018D90u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_018D90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018D90 */
        if (m68k_cond(c, 6)) { c->pc = 0x018DD6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018D92u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018D92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018D92 */
        u16 _v = 0x0056u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x018D96 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x018D9C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x018DA2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(74)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x018DA8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(76)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x018DAE */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x018DB0 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x018DB4 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x018DB6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x3000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x018DBA */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x3080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x018DBE */
        u32 _r = (u32)(s32)(s16)(c->d[1] & 0xFFFFu);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x018DC0 */
        u32 _r = (u32)(s32)(s16)(c->d[2] & 0xFFFFu);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x018DC2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018DC6 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 1), (c->d[0] & 63u));
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x018DC8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(72)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018DCC */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 2), (c->d[0] & 63u));
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x018DCE */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x018DD2 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x018DD6u;
    c->cycles -= 220; c->total_cycles += 220ull;
}

void recomp_018DD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018DD6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(68)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018DDA */
        u16 _s = m68k_get_d16(c, 0);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x018DDC */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 5) - 1u);
            m68k_set_d16(c, 5, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x018D8Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x018DE0u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x018DE0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_018DE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018DE0 */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x018DE6 */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x018DEC */
        c->d[2] = 0x00000014u; m68k_set_nz32(c, 0x00000014u);
    }
    { /* 0x018DEE */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018DF4u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_018DF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018DF4 */
        u16 _v = 0x0049u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018DF8 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018DFEu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_018DFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018DFE */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018E04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018E04 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x018E08 */
        if (m68k_cond(c, 6)) { c->pc = 0x018E24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018E0Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018E0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018E0A */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018E10u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_018E10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018E10 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x018E16 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x018E1A */
        u8 _v = 0x88u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x018E20 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x018E24u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_018E24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018E24 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x018E28 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 7), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018E2C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x018E30 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 7), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018E34 */
        u16 _v = bus_read16(g, 0xFFFFA160u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x018E38 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 7), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018E3C */
        u16 _v = bus_read16(g, 0xFFFFA162u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x018E40 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 7), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018E44 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018E48 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x018E4C */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 164; c->total_cycles += 164ull;
    { /* 0x018E50 */
        if (m68k_cond(c, 4)) { c->pc = 0x018E92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018E52u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018E52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018E52 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018E56 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x018E5A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x018E5E */
        if (m68k_cond(c, 4)) { c->pc = 0x018E92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018E60u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018E60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018E60 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x018E64 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x018E68 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), (c->d[1] & 63u));
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x018E6A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018E6E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x018E72 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x018E76 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), (c->d[1] & 63u));
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x018E78 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018E7C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018E80 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFFEu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x018E84 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x018E86 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00018E88u, 0x0012u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x018E8C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 194; c->total_cycles += 194ull;
    { /* 0x018E90 */
        if (m68k_cond(c, 10)) { c->pc = 0x018E98u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018E92u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018E92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018E92 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018E98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018E98 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018EBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018EBE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x018EC4 */
        if (m68k_cond(c, 7)) { c->pc = 0x018EF6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018EC6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018EC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018EC6 */
        if (m68k_cond(c, 14)) { c->pc = 0x018F84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018ECAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_018ECA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018ECA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x018ED0 */
        u32 _v = 0xFFFF0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(64)), (u32)(_v));
    }
    { /* 0x018ED8 */
        u16 _v = 0x0017u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x018EDE */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x018EE4 */
        u16 _v = 0xC200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x018EEA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018EEE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Cu, (u8)(_v));
    }
    { /* 0x018EF4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 140; c->total_cycles += 140ull;
}

void recomp_018EF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018EF6 */
        c->a[5] = 0xFFFF8000u;
    }
    { /* 0x018EFA */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x018EFC */
        c->d[6] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x018EFE */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x018F04 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(72)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x018F08 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(72));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x200u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018F0E */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 72; c->total_cycles += 72ull;
    { /* 0x018F12 */
        if (m68k_cond(c, 6)) { c->pc = 0x018F18u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018F14u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018F14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F14 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x1000u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x018F18u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_018F18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F18 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x018F1C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x10u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x018F24 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018F2Au);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_018F2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F2A */
        u16 _v = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF628u, (u16)(_v));
    }
    { /* 0x018F30 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(70));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x018F34 */
        if (m68k_cond(c, 11)) { c->pc = 0x018F38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018F36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018F36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F36 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018F38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F38 */
        u32 _a = 0xFFFFA0ECu;
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x100u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018F3E */
        u32 _a = 0xFFFFA0ECu;
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst & 0x100u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018F44 */
        u16 _v = 0x007Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018F48 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018F4Eu);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_018F4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F4E */
        u32 _v = 0x00060000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x018F54 */
        u32 _v = 0x00002000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x018F5A */
        c->d[2] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x018F5C */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018F62u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_018F62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F62 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x018F68 */
        u16 _v = 0xC200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x018F6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(68));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x018F72 */
        if (m68k_cond(c, 10)) { c->pc = 0x018F82u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018F74u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018F74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F74 */
        u16 _v = 0x007Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018F78 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018F7Eu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_018F7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F7E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x018F82u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018F82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F82 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018F84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F84 */
        u16 _v = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF628u, (u16)(_v));
    }
    { /* 0x018F8A */
        u8 _v = bus_read8(g, 0xFFFFA0D6u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x018F8E */
        if (m68k_cond(c, 7)) { c->pc = 0x018F92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018F90u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018F90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F90 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_018F92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F92 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x018F98 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_018F9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018F9E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018FA2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x018FA4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00018FA6u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x018FA8 */
        c->pc = m68k_calc_index(c, 0x00018FAAu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_018FB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018FB8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x018FBE */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x018FC4 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA178u, (u16)(_v));
    }
    { /* 0x018FCA */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA17Au, (u16)(_v));
    }
    { /* 0x018FD0 */
        u32 _v = 0x00030000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA17Cu, (u32)(_v));
    }
    { /* 0x018FD8 */
        u32 _v = 0x00030000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA180u, (u32)(_v));
    }
    { /* 0x018FE0 */
        c->d[5] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x018FE2 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x018FE4 */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x018FEAu);
        c->pc = _tgt;
    }
    c->cycles -= 148; c->total_cycles += 148ull;
}

void recomp_018FEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018FEA */
        u32 _a = 0xFFFFA240u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018FEE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x018FF2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_018FF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018FF4 */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x018FFA */
        if (m68k_cond(c, 6)) { c->pc = 0x019004u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x018FFCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_018FFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x018FFC */
        u32 _a = 0xFFFFA09Eu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019000 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x019004u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019004(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019004 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019006(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019006 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x019008 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x01900C */
        u16 _v = 0x02B4u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x019010 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019014u);
        c->pc = 0x017006u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_019014(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019014 */
        c->a[2] = 0xFFFFD780u;
    }
    { /* 0x019018 */
        u16 _v = 0x028Eu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01901C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019020u);
        c->pc = 0x017006u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_019020(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019020 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x019024 */
        if (m68k_cond(c, 6)) { c->pc = 0x01902Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019026u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019026(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019026 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01902Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01902A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01902A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01902C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01902C */
        c->a[2] = 0x0001908Cu;
    }
    { /* 0x019032 */
        c->a[6] = (u32)(c->a[1] + (u32)(s32)(128));
    }
    c->pc = 0x019036u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_019036(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019036 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x019038 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01903A */
        if (m68k_cond(c, 11)) { c->pc = 0x019074u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01903Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01903C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01903C */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x01903E */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    c->pc = 0x019040u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_019040(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019040 */
        u16 _v = 0x0018u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x019044 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019048 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01904A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01904C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019050 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x019054 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x019058 */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01905C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019060 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 116; c->total_cycles += 116ull;
    { /* 0x019062 */
        if (m68k_cond(c, 10)) { c->pc = 0x01906Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019064u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019064(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019064 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    c->pc = 0x01906Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01906A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01906A */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01906E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x019040u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x019072u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x019072u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_019072(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019072 */
        c->pc = 0x019036u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_019074(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019074 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(-128));
    }
    { /* 0x019078 */
        u16 _v = 0x0017u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01907C */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019080 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019086u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_019086(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019086 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01908A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0190CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0190CE */
        u32 _v = 0x000FBD46u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x0190D6 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0190DA */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x0190E0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0190E4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_0190E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0190E6 */
        u32 _a = 0xFFFFA0DAu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0190EC */
        if (m68k_cond(c, 6)) { c->pc = 0x0190FAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0190EEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0190EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0190EE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x0190F4 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0190FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0190FA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0190FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0190FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019100 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x019102 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00019104u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019106 */
        c->pc = m68k_calc_index(c, 0x00019108u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01910A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01910A */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01910E */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst | 0x56u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x019112 */
        u32 _a = m68k_calc_index(c, c->a[6], 0x0044u);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x82u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019118 */
        u32 _a = c->a[0];
        u32 _dst = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = (u32)(_dst | 0xE20044u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x01911Eu;
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_019120(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019120 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019126u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019126(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019126 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01912C */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x019134 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x019138u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_019138(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019138 */
        u32 _v = 0x000FBD64u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x019140 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019144 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01914A */
        c->pc = 0x019206u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_01914E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01914E */
        u32 _a = 0xFFFFA0DAu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019154 */
        if (m68k_cond(c, 6)) { c->pc = 0x01915Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019156u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019156(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019156 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01915A */
        c->pc = 0x019206u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01915E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01915E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019160(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019160 */
        c->a[2] = 0xFFFFAF80u;
    }
    { /* 0x019164 */
        u16 _v = 0x0017u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019168 */
        c->d[7] = 0x0000004Du; m68k_set_nz32(c, 0x0000004Du);
    }
    c->pc = 0x01916Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01916A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01916A */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(128));
    }
    { /* 0x01916E */
        u16 _s = bus_read16(g, c->a[2]);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019170 */
        if (!m68k_cond(c, 7)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01916Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x019174u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x019174u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_019174(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019174 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019178 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01917C */
        c->pc = 0x019206u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_019180(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019180 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x019184 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x019186 */
        if (m68k_cond(c, 7)) { c->pc = 0x019206u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01918Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01918A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01918A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01918C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01918C */
        u32 _v = 0x000FBF5Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x019194 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019198 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01919E */
        c->pc = 0x019206u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_0191A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0191A2 */
        u8 _v = bus_read8(g, 0xFFFFA0DBu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0191A6 */
        if (m68k_cond(c, 7)) { c->pc = 0x0191DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0191A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0191A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0191A8 */
        u32 _v = 0x0007E1BCu;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x0191B0 */
        u32 _v = 0x000FBFC8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x0191B8 */
        u32 _a = 0xFFFFA088u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x0191BE */
        u32 _a = 0xFFFFA088u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
    { /* 0x0191C4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0191D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0191C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0191C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0191C6 */
        u8 _v = 0x26u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x0191CC */
        c->pc = 0x019206u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0191D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0191D0 */
        u8 _v = 0x15u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x0191D6 */
        c->pc = 0x019206u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0191DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0191DA */
        u32 _v = 0x000FBFE4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x0191E2 */
        u32 _a = 0xFFFFA088u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x0191E8 */
        c->pc = 0x019206u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_0191EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0191EC */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0191F0 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x0191F6 */
        c->pc = 0x019206u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_0191FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0191FA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x019200 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019206(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019206 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01920A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01920C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01920C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01920Eu);
        c->pc = 0x01921Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01920E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01920E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xA0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019214 */
        if (m68k_cond(c, 14)) { c->pc = 0x01921Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019216u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019216(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019216 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01921C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01921C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01921E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01921E */
        u16 _v = bus_read16(g, 0xFFFFA240u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019222 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019226 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_019228(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019228 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01922Au);
        c->pc = 0x01921Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01922A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01922A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019230 */
        if (m68k_cond(c, 13)) { c->pc = 0x019252u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019232u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019232(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019232 */
        if (m68k_cond(c, 7)) { c->pc = 0x019254u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019234u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019234(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019234 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x10000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01923C */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019242u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_019242(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019242 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x80u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019248 */
        if (m68k_cond(c, 13)) { c->pc = 0x019266u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01924Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01924A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01924A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1C0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019250 */
        if (m68k_cond(c, 12)) { c->pc = 0x019266u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019252u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019252(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019252 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019254(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019254 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019258 */
        u32 _v = 0x0001926Cu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x019260 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019264 */
        c->pc = 0x019234u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_019266(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019266 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019296(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019296 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01929A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01929C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001929Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0192A0 */
        c->pc = m68k_calc_index(c, 0x000192A2u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0192AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0192AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x0192B2 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x0192B8 */
        u16 _v = bus_read16(g, 0xFFFFA0FCu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x0192BE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0192C2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_0192B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0192B6 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(-24324));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0192BC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x5269u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0192C0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x75u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x0192C4u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0192C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0192C4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0192C8 */
        if (m68k_cond(c, 10)) { c->pc = 0x0192D2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0192CAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0192CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0192CA */
        u32 _a = 0xFFFFA104u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0192CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0192D2u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0192D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0192D2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0192D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0192D4 */
        u16 _v = bus_read16(g, 0xFFFFA0FCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0192D8 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0192DC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA240u, (u16)(_v));
    }
    { /* 0x0192E0 */
        u16 _v = bus_read16(g, 0xFFFFA0FCu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x0192E6 */
        u32 _a = 0xFFFFA104u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0192EE */
        u32 _v = bus_read32(g, 0xFFFFA0FCu);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0192F2 */
        u32 _s = bus_read32(g, 0xFFFFA104u);
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0192F6 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0192F8 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x100u, _dst);
    }
    c->cycles -= 136; c->total_cycles += 136ull;
    { /* 0x0192FC */
        if (m68k_cond(c, 13)) { c->pc = 0x01932Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0192FEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0192FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0192FE */
        u32 _v = 0x01000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0FCu, (u32)(_v));
    }
    { /* 0x019306 */
        u32 _a = 0xFFFFA104u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01930A */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x019310 */
        u32 _v = 0x00002000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x019316 */
        c->d[2] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x019318 */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01931Eu);
        c->pc = _tgt;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_01931E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01931E */
        u16 _v = 0x004Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019322 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019328u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019328(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019328 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01932Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01932C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01932C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01932E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01932E */
        u16 _v = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019332 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x019334 */
        u32 _a = 0xFFFFF628u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019338 */
        u8 _v = bus_read8(g, 0xFFFFA0D6u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x01933C */
        if (m68k_cond(c, 6)) { c->pc = 0x019354u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01933Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01933E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01933E */
        u32 _tgt = 0x0000CAB6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019344u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019344(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019344 */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019348 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01934E */
        c->pc = 0x00005866u;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_019354(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019354 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019356(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019356 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01935A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01935C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001935Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019360 */
        c->pc = m68k_calc_index(c, 0x00019362u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01936C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01936C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x019372 */
        u32 _v = 0x0000771Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA18Cu, (u32)(_v));
    }
    { /* 0x01937A */
        u32 _v = 0x00007B6Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA190u, (u32)(_v));
    }
    { /* 0x019382 */
        u32 _v = 0x01100000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFF9806u, (u32)(_v));
    }
    { /* 0x01938A */
        u32 _v = 0x00400000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFF980Au, (u32)(_v));
    }
    { /* 0x019392 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFF9804u, (u16)(_v));
    }
    { /* 0x019398 */
        u32 _v = 0x00700000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F8u, (u32)(_v));
    }
    { /* 0x0193A0 */
        u32 _v = 0x00E80000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0FCu, (u32)(_v));
    }
    { /* 0x0193A8 */
        u32 _v = 0xFFFF0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA104u, (u32)(_v));
    }
    { /* 0x0193B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0193B4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 236; c->total_cycles += 236ull;
}

void recomp_0193B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0193B6 */
        u32 _v = 0x00E80000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0193BC */
        u32 _s = bus_read32(g, 0xFFFFA0FCu);
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0193C0 */
        u32 _v = 0x00400000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0193C6 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x0193C8 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFF980Au, (u32)(_v));
    }
    { /* 0x0193CC */
        u32 _a = 0xFFFFA104u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x4000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0193D4 */
        u32 _a = 0xFFFFA0FCu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xFFF0u, _dst);
    }
    c->cycles -= 116; c->total_cycles += 116ull;
    { /* 0x0193DA */
        if (m68k_cond(c, 14)) { c->pc = 0x019414u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0193DCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0193DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0193DC */
        u32 _v = 0xFFF00000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0FCu, (u32)(_v));
    }
    { /* 0x0193E4 */
        u32 _a = 0xFFFFA104u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0193E8 */
        u32 _v = 0x01400000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFF980Au, (u32)(_v));
    }
    { /* 0x0193F0 */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0193F6 */
        u32 _v = 0x00002000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0193FC */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x019400 */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019406u);
        c->pc = _tgt;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_019406(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019406 */
        u16 _v = 0x0081u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01940A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019410u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019410(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019410 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x019414u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019414(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019414 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019416(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019416 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01941Au);
        c->pc = 0x019462u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01941A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01941A */
        u32 _a = 0xFFFF9804u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01941E */
        if (m68k_cond(c, 12)) { c->pc = 0x01942Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019420u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019420(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019420 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x019426 */
        u32 _a = 0xFFFF9804u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01942A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01942Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01942E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01942E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019430(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019430 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019434u);
        c->pc = 0x019462u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019434(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019434 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019438 */
        if (m68k_cond(c, 10)) { c->pc = 0x019460u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01943Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01943A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01943A */
        u32 _tgt = 0x00005866u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019440u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019440(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019440 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x019446 */
        u32 _v = 0x00080FD2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01944E */
        u32 _v = 0x00007706u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA18Cu, (u32)(_v));
    }
    { /* 0x019456 */
        u32 _a = 0xFFFFA190u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01945A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    c->pc = 0x019460u;
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_019460(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019460 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019462(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019462 */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019468u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019468(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019468 */
        if (m68k_cond(c, 6)) { c->pc = 0x0194BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01946Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01946A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01946A */
        u16 _v = 0x0029u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01946E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019472 */
        u32 _v = 0x00030000u;
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x019478 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01947C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01947E */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 1), 3u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x019480 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x019484 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019488 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x1Fu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 100; c->total_cycles += 100ull;
    { /* 0x01948C */
        if (m68k_cond(c, 10)) { c->pc = 0x019490u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01948Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01948E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01948E */
        u32 _v = c->d[2];
        u32 _r = m68k_neg32(c, _v);
        c->d[2] = (u32)(_r);
    }
    c->pc = 0x019490u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_019490(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019490 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x019492 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 3), 5u);
        m68k_set_d32(c, 3, _r);
    }
    { /* 0x019494 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(64)), (u32)(_v));
    }
    { /* 0x019498 */
        u32 _v = 0xFFFFF000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(68)), (u32)(_v));
    }
    { /* 0x0194A0 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0194A4 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0194A8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x110u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0194AC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0194B0 */
        u16 _v = 0x0148u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0194B6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 1), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0194BAu;
    c->cycles -= 154; c->total_cycles += 154ull;
}

void recomp_0194BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0194BA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0194BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0194BC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0194C0 */
        if (m68k_cond(c, 6)) { c->pc = 0x0194ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0194C2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0194C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0194C2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0194C6 */
        u32 _v = 0x0001951Cu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x0194CE */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x0194D4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0194D8 */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x0194DE */
        u32 _v = 0x00081200u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x0194E6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0194EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 144; c->total_cycles += 144ull;
}

void recomp_0194EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0194EC */
        u32 _tgt = 0x00005906u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0194F2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0194F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0194F2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0194F6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0194FA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0194FE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019502 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(72));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 96; c->total_cycles += 96ull;
    { /* 0x019506 */
        if (m68k_cond(c, 11)) { c->pc = 0x019516u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019508u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019508(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019508 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01950Cu);
        c->pc = 0x019534u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01950C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01950C */
        if (m68k_cond(c, 4)) { c->pc = 0x019516u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01950Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01950E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01950E */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019514u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019514(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019514 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019516(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019516 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01951C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01951C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x019520 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x019522 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x019526u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_019534(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019534 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019538 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x60u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01953C */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x180u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x019540 */
        if (m68k_cond(c, 4)) { c->pc = 0x01954Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019542u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019542(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019542 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019546 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x60u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01954A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x120u, _dst);
    }
    c->pc = 0x01954Eu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01954E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01954E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019550(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019550 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019554 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x019556 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00019558u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01955A */
        c->pc = m68k_calc_index(c, 0x0001955Cu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_019568(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019568 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01956E */
        u16 _v = 0x0E00u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x019574 */
        u16 _v = 0xD000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01957A */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x019580 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019584 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_019586(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019586 */
        u32 _a = 0xFFFFA0E8u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xEC0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01958C */
        if (m68k_cond(c, 6)) { c->pc = 0x0195A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01958Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01958E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01958E */
        u32 _a = 0xFFFFA0ECu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1FFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019594 */
        if (m68k_cond(c, 6)) { c->pc = 0x0195A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019596u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019596(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019596 */
        u32 _a = 0xFFFFA09Eu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01959A */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01959E */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0195A2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0195A6u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_0195A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0195A6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0195A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0195A8 */
        c->a[5] = 0xFFFF0000u;
    }
    { /* 0x0195AE */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0195B0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0195B4 */
        u32 _dst = c->d[0];
        u32 _r = m68k_add32(c, (u32)0xFFFF3000u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x0195BA */
        u32 _v = c->d[0];
        c->a[6] = (u32)(_v);
    }
    { /* 0x0195BC */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0195BE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0195C2 */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x0195C8 */
        c->d[6] = 0x0000000Bu; m68k_set_nz32(c, 0x0000000Bu);
    }
    { /* 0x0195CA */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0195CC */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0195D2u);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_0195D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0195D2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x40u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0195D8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x200u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0195DE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(68));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x0195E2 */
        if (m68k_cond(c, 10)) { c->pc = 0x0195E8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0195E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0195E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0195E4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0195E8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0195E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0195E8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0195EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0195EA */
        u32 _v = 0xFFFF3000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA140u, (u32)(_v));
    }
    { /* 0x0195F2 */
        u32 _a = 0xFFFFA0E8u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0195F6 */
        u32 _v = 0x06FF0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0ECu, (u32)(_v));
    }
    { /* 0x0195FE */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Cu, (u8)(_v));
    }
    { /* 0x019604 */
        u32 _tgt = 0x00008492u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01960Au);
        c->pc = _tgt;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01960A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01960A */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01960E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFC0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019612 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA108u, (u16)(_v));
    }
    { /* 0x019616 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01961A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFC0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01961E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA10Au, (u16)(_v));
    }
    { /* 0x019622 */
        u32 _tgt = 0x0000804Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019628u);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_019628(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019628 */
        u32 _a = 0xFFFFA170u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01962C */
        u32 _a = 0xFFFFA174u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019630 */
        u32 _v = bus_read32(g, 0xFFFFA114u);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA172u, (u32)(_v));
    }
    { /* 0x019636 */
        u32 _v = bus_read32(g, 0xFFFFA116u);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA176u, (u32)(_v));
    }
    { /* 0x01963C */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019640 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019642 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFE800u, (u16)(_v));
    }
    { /* 0x019646 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF600u, (u16)(_v));
    }
    { /* 0x01964C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019650 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 168; c->total_cycles += 168ull;
}

void recomp_019652(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019652 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x019658 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01965E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01965E */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019664u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019664(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019664 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x019668 */
        if (m68k_cond(c, 6)) { c->pc = 0x0196A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01966Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01966A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01966A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01966E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019672 */
        u32 _v = 0x00089FA8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01967A */
        u16 _v = 0x6000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x019680 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019684 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019688 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(54)), (u16)(_v));
    }
    { /* 0x01968E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(72));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019692 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x019698 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x01969E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(57)), (u8)(_v));
    }
    { /* 0x0196A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0196A8u;
    c->cycles -= 224; c->total_cycles += 224ull;
}

void recomp_0196A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0196A8 */
        c->a[2] = 0x0001972Cu;
    }
    { /* 0x0196AE */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0196B4u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

