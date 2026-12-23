#include "../genesis.h"
#include "../m68k_ops.h"

#ifdef _MSC_VER
#pragma warning(disable: 4100 4189 4244 4146)
#endif

void recomp_01D45C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D45C */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D462u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D462(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D462 */
        if (m68k_cond(c, 6)) { c->pc = 0x01D4A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D464u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D464(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D464 */
        u16 _v = 0x0055u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01D468 */
        u16 _v = 0x0090u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01D46E */
        u16 _v = 0x012Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01D474 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01D47A */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01D480 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01D486 */
        u16 _v = 0x0008u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x01D48C */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x01D492 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(74)), (u16)(_v));
    }
    { /* 0x01D498 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x01D49E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA400u, (u8)(_v));
    }
    { /* 0x01D4A4 */
        c->pc = 0x01D566u;
    }
    c->cycles -= 182; c->total_cycles += 182ull;
}

void recomp_01D4A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4A8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D4AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4AA */
        u8 _v = bus_read8(g, 0xFFFFA401u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D4AE */
        if (m68k_cond(c, 6)) { c->pc = 0x01D566u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D4B2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01D4B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4B2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D4B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4B4 */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D4BA */
        if (m68k_cond(c, 6)) { c->pc = 0x01D4C4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D4BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D4BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4BC */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D4C0 */
        c->pc = 0x01D566u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01D4C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4C4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D4C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4C6 */
        u32 _v = 0x000FC6A2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01D4CE */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D4D2 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01D4D8 */
        c->pc = 0x01D566u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_01D4DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4DC */
        u32 _a = 0xFFFFA0DAu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D4E2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01D4ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D4E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D4E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4E4 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D4E8 */
        c->pc = 0x01D566u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01D4EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4EC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D4EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4EE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA403u, (u8)(_v));
    }
    { /* 0x01D4F4 */
        c->pc = 0x01D566u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01D4F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D4F8 */
        u8 _v = bus_read8(g, 0xFFFFA402u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D4FC */
        if (m68k_cond(c, 6)) { c->pc = 0x01D566u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D500u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01D500(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D500 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D502(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D502 */
        u32 _tgt = 0x00059898u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D508u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D508(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D508 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01D50C */
        if (m68k_cond(c, 13)) { c->pc = 0x01D54Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D50Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D50E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D50E */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D514u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D514(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D514 */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01D518 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01D51E */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01D524 */
        u16 _v = 0x01F0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01D52A */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D530u);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01D530(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D530 */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01D534 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01D53A */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01D540 */
        u16 _v = 0x01F0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01D546 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D54A */
        c->pc = 0x01D566u;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_01D54E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D54E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D550(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D550 */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D556 */
        if (m68k_cond(c, 6)) { c->pc = 0x01D564u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D558u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D558(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D558 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01D55E */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01D564(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D564 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D566(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D566 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D56A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01D56C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D56C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D570 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D572 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001D574u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D576 */
        c->pc = m68k_calc_index(c, 0x0001D578u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01D57A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D57A */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01D57Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D598(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D598 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D59Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D59E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D59E */
        c->d[7] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x01D5A0 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D5A6u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01D5A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D5A6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D5AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x01D5B2 */
        u32 _v = 0x00092746u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D5BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D5BEu;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01D5BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D5BE */
        u8 _v = bus_read8(g, 0xFFFFA400u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D5C2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01D754u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D5C6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01D5C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D5C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D5C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D5C8 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D5CEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D5CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D5CE */
        if (m68k_cond(c, 6)) { c->pc = 0x01D5F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D5D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D5D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D5D0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x01D5D6 */
        u16 _v = 0x0063u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01D5DA */
        u32 _v = 0x00092734u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D5E2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01D5E8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01D5EE */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x38u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D5F4 */
        c->pc = 0x01D754u;
    }
    c->cycles -= 126; c->total_cycles += 126ull;
}

void recomp_01D5F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D5F8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D5FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D5FA */
        u8 _v = bus_read8(g, 0xFFFFA403u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D5FE */
        if (m68k_cond(c, 7)) { c->pc = 0x01D604u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D600u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D600(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D600 */
        c->pc = 0x01D754u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01D604(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D604 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D606(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D606 */
        u32 _v = 0x000FC6D2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01D60E */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D612 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01D618 */
        u32 _v = 0x0001D62Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01D620 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D624 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D62Au);
        c->pc = _tgt;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_01D62A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D62A */
        c->pc = 0x01D754u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01D62E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D62E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01D632 */
        c->a[0] -= 4u;
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(5)), (u32)(_v));
    }
    c->pc = 0x01D636u;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01D640(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D640 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D646u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D646(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D646 */
        u32 _a = 0xFFFFA0DAu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D64C */
        if (m68k_cond(c, 6)) { c->pc = 0x01D656u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D64Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D64E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D64E */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D652 */
        c->pc = 0x01D754u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01D656(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D656 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D658(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D658 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA404u, (u8)(_v));
    }
    { /* 0x01D65E */
        c->pc = 0x01D754u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01D662(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D662 */
        u8 _v = bus_read8(g, 0xFFFFA405u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D666 */
        if (m68k_cond(c, 7)) { c->pc = 0x01D68Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D668u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D668(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D668 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D66Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D66E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D66E */
        if (m68k_cond(c, 6)) { c->pc = 0x01D68Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D670u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D670(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D670 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01D674 */
        u16 _v = 0x0060u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01D678 */
        u16 _v = 0x01F0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01D67E */
        u16 _v = 0x0148u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01D684 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01D68A */
        c->pc = 0x01D754u;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_01D68E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D68E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D690(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D690 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01D694 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D698 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D69C */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x01D6A0 */
        if (m68k_cond(c, 13)) { c->pc = 0x01D6ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D6A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D6A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D6A2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x01D6A8 */
        c->pc = 0x01D754u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01D6AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D6AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D6AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D6AE */
        u32 _a = 0xFFFFA0DAu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D6B4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01D754u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D6B8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01D6B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D6B8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D6BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D6BA */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D6C0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D6C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D6C0 */
        if (m68k_cond(c, 6)) { c->pc = 0x01D6E4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D6C2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D6C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D6C2 */
        u16 _v = 0x0063u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01D6C6 */
        u32 _v = 0x00092722u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D6CE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01D6D4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01D6DA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x38u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D6E0 */
        c->pc = 0x01D754u;
    }
    c->cycles -= 106; c->total_cycles += 106ull;
}

void recomp_01D6E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D6E4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D6E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D6E6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x01D6EC */
        u32 _v = 0x0001D708u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01D6F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D6F8 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D6FEu);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01D6FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D6FE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA406u, (u8)(_v));
    }
    { /* 0x01D704 */
        c->pc = 0x01D754u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01D708(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D708 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01D70C */
        c->a[6] -= 4u;
        u32 _v = bus_read32(g, c->a[6]);
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x01D70E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01D712 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[4] = (u32)(_v);
    }
    { /* 0x01D714 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01D718 */
        u32 _v = bus_read32(g, 0x0001D71Fu);
        c->a[4] = (u32)(_v);
    }
    c->pc = 0x01D71Cu;
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_01D726(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D726 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x30000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D72E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01D732 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01D738 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D73Eu);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01D73E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D73E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1F0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D744 */
        if (m68k_cond(c, 12)) { c->pc = 0x01D754u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D746u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D746(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D746 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D748(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D748 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA402u, (u8)(_v));
    }
    { /* 0x01D74E */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01D754(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D754 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D758 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01D75A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D75A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D75E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D760 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001D762u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D764 */
        c->pc = m68k_calc_index(c, 0x0001D766u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01D774(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D774 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D77Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D77A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D77A */
        c->d[7] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    { /* 0x01D77C */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D782u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01D782(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D782 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D788 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x01D78E */
        u16 _v = 0x01F0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01D794 */
        u16 _v = 0x0148u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01D79A */
        u32 _v = 0x0001D7B0u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01D7A2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D7A6 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D7ACu);
        c->pc = _tgt;
    }
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_01D7AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D7AC */
        c->pc = 0x01D8CEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01D7B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D7B0 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01D7B4 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
        c->a[4] += 4u;
    }
    { /* 0x01D7B6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01D7BA */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x0004u));
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
        c->a[4] += 4u;
    }
    c->pc = 0x01D7BEu;
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_01D7CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D7CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x20000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D7D6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D7DA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x28u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D7DE */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 64; c->total_cycles += 64ull;
    { /* 0x01D7E2 */
        if (m68k_cond(c, 13)) { c->pc = 0x01D7FAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D7E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D7E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D7E4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x01D7EA */
        u32 _v = 0x0001D802u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01D7F2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D7F6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D7FAu;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01D7FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D7FA */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D800u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D800(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D800 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D802(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D802 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(10414));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D808 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D80C */
        u32 _v = bus_read32(g, c->a[4]);
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x01D80E */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(10414));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D814 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01D818 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(20153)));
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x01D81C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01D820u;
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_01D81A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D81A */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D820u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D820(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D820 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(38)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D824 */
        if (m68k_cond(c, 7)) { c->pc = 0x01D8CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D828u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01D828(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D828 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D82A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D82A */
        u32 _v = 0x000FC716u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01D832 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D836 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01D83C */
        u32 _v = 0x0001D852u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01D844 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D848 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D84Eu);
        c->pc = _tgt;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_01D84E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D84E */
        c->pc = 0x01D8CEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01D870(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D870 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D874 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01D878 */
        if (m68k_cond(c, 13)) { c->pc = 0x01D8A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D87Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D87A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D87A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x01D880 */
        u32 _v = 0x000928AEu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D888 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D88C */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x20u, _dst);
    }
    c->cycles -= 64; c->total_cycles += 64ull;
    { /* 0x01D890 */
        if (m68k_cond(c, 13)) { c->pc = 0x01D8AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D892u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D892(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D892 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x01D898 */
        u32 _v = 0x0001D7B0u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01D8A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D8A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D8A8u;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01D8A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8A8 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D8AEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D8AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8AE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D8B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x18000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D8B8 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D8BEu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01D8BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8BE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1F0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D8C4 */
        if (m68k_cond(c, 12)) { c->pc = 0x01D8C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D8C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D8C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D8C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8C8 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D8CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D8D2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01D8D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8D4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D8D8 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D8DA */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001D8DCu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D8DE */
        c->pc = m68k_calc_index(c, 0x0001D8E0u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01D8EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8EA */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D8F0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D8F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8F0 */
        c->d[7] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x01D8F2 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D8F8u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01D8F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D8F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D8FE */
        u32 _v = 0x000928AEu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D906 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D90Au;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01D90A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D90A */
        u8 _v = bus_read8(g, 0xFFFFA406u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D90E */
        if (m68k_cond(c, 7)) { c->pc = 0x01D928u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D910u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D910(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D910 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D916u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D916(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D916 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D91A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D91E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 3u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D920 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01D924 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D928u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01D928(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D928 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D92A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D92A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D92E */
        if (m68k_cond(c, 10)) { c->pc = 0x01D946u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D930u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D930(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D930 */
        u32 _v = 0x0001D7B0u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01D938 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D93C */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D942u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01D942(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D942 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D946u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D946(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D946 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D948(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D948 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D94Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D94E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D94E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x28000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D956 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1F0u, _dst);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x01D95C */
        if (m68k_cond(c, 13)) { c->pc = 0x01D964u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D95Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D95E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D95E */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D964(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D964 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D966(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D966 */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x01D96A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01D96E */
        if (m68k_cond(c, 7)) { c->pc = 0x01D974u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D970u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D970(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D970 */
        c->a[6] = 0xFFFFD780u;
    }
    c->pc = 0x01D974u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01D974(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D974 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D978 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D97A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001D97Cu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D97E */
        c->pc = m68k_calc_index(c, 0x0001D980u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01D982(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D982 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D986 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0098u);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x8Eu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D98Cu;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_01D992(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D992 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D998u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D998(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D998 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01D99E */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D9A6 */
        c->pc = 0x01DA50u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_01D9AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D9AA */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D9B0 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01D9B4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01DA46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D9B8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01D9B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D9B8 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x01D9BC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(83)), (u8)(_v));
    }
    { /* 0x01D9C2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D9C6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D9CA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01D9D0 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 92; c->total_cycles += 92ull;
    { /* 0x01D9D2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01D9F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D9D4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D9D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D9D4 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01D9DA */
        u16 _v = 0x0068u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01D9E0 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x01D9E2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01DA50u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D9E6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01D9E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D9E6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D9EC */
        c->pc = 0x01DA50u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01D9F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D9F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D9F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D9F2 */
        u8 _v = bus_read8(g, 0xFFFFA401u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D9F6 */
        if (m68k_cond(c, 7)) { c->pc = 0x01DA0Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D9F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D9F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D9F8 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01D9FE */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01DA00 */
        if (m68k_cond(c, 7)) { c->pc = 0x01DA50u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DA04u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01DA04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA04 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x14u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DA0A */
        c->pc = 0x01DA50u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01DA0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA0E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DA10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA10 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DA14 */
        if (m68k_cond(c, 11)) { c->pc = 0x01DA50u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DA18u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01DA18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA18 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DA1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA1A */
        u8 _v = 0x0Au;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x01DA20 */
        u8 _v = 0x20u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(109)), (u8)(_v));
    }
    { /* 0x01DA26 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01DA2C */
        c->pc = 0x01DA50u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_01DA30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA30 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01DA34 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01DA38 */
        c->pc = 0x01DA50u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01DA3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA3C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DA42 */
        if (m68k_cond(c, 7)) { c->pc = 0x01DA46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DA44u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DA44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA44 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DA46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA46 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x01DA4A */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DA50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA50 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DA54 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DA56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA56 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DA5C */
        if (m68k_cond(c, 7)) { c->pc = 0x01DA86u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DA5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DA5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA5E */
        if (m68k_cond(c, 14)) { c->pc = 0x01DAA2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DA60u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DA60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA60 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DA66u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01DA66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA66 */
        c->d[7] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x01DA68 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DA6Eu);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01DA6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01DA74 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x01DA7A */
        u32 _v = 0x00092710u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01DA82 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01DA86u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01DA86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA86 */
        u8 _v = bus_read8(g, 0xFFFFA400u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01DA8A */
        if (m68k_cond(c, 7)) { c->pc = 0x01DAA0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DA8Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DA8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DA8C */
        u32 _v = 0x00100000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01DA94 */
        u32 _v = 0xFFFC0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x01DA9C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01DAA0u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01DAA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DAA0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DAA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DAA2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01DAA6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01DAAA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01DAAE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01DAB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01DABA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x148u, _dst);
    }
    c->cycles -= 128; c->total_cycles += 128ull;
    { /* 0x01DAC0 */
        if (m68k_cond(c, 15)) { c->pc = 0x01DAD4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DAC2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DAC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DAC2 */
        u16 _v = 0x0148u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01DAC8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DACC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(12));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DAD0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_neg32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x01DAD4u;
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_01DAD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DAD4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x8000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01DADC */
        if (m68k_cond(c, 15)) { c->pc = 0x01DAEEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DADEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DADE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DADE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1D0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DAE4 */
        if (m68k_cond(c, 14)) { c->pc = 0x01DAEEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DAE6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DAE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DAE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x02u));
    }
    { /* 0x01DAEC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01DAEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DAEE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA401u, (u8)(_v));
    }
    { /* 0x01DAF4 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DAFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DAFA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DB00 */
        if (m68k_cond(c, 7)) { c->pc = 0x01DB24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DB02u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DB02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB02 */
        if (m68k_cond(c, 14)) { c->pc = 0x01DB58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DB04u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DB04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB04 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DB0Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01DB0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB0A */
        c->d[7] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x01DB0C */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DB12u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01DB12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB12 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01DB18 */
        u32 _v = 0x00092710u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01DB20 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01DB24u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01DB24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB24 */
        u8 _v = bus_read8(g, 0xFFFFA404u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01DB28 */
        if (m68k_cond(c, 7)) { c->pc = 0x01DB56u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DB2Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DB2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB2A */
        u16 _v = 0x0075u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DB2E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DB34u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DB34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB34 */
        u32 _v = 0xFFF40000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x01DB3C */
        u32 _v = 0x00040000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01DB42 */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01DB48 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01DB4C */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DB52u);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01DB52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB52 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01DB56u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DB56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB56 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DB58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB58 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01DB5C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01DB60 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x8000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 72; c->total_cycles += 72ull;
    { /* 0x01DB68 */
        if (m68k_cond(c, 10)) { c->pc = 0x01DB74u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DB6Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DB6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB6A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xF0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DB70 */
        if (m68k_cond(c, 13)) { c->pc = 0x01DB74u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DB72u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DB72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB72 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DB74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB74 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA405u, (u8)(_v));
    }
    { /* 0x01DB7A */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DB80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB80 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01DB84 */
        if (m68k_cond(c, 6)) { c->pc = 0x01DB9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DB86u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DB86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB86 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DB8Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01DB8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB8C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01DB92 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01DB98 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DB9C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_01DB94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB94 */
        c->sr |= 0x0Au;
    }
    { /* 0x01DB98 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DB9C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01DB9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DB9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DBA2 */
        if (m68k_cond(c, 10)) { c->pc = 0x01DBAAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DBA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DBA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DBA4 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DBAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DBAA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DBAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DBAC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DBB0 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01DBB2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001DBB4u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DBB6 */
        c->pc = m68k_calc_index(c, 0x0001DBB8u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01DBC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DBC4 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DBCAu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01DBCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DBCA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01DBD0 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01DBD8 */
        u32 _a = 0xFFFFA400u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01DBDC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x01DBE2 */
        c->a[2] = 0x0001DC10u;
    }
    c->pc = 0x01DBE8u;
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_01DBE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DBE8 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01DBEA */
        if (m68k_cond(c, 11)) { c->pc = 0x01DC06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DBECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DBEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DBEC */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DBF2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01DBF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DBF2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01DC06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DBF4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DBF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DBF4 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01DBF6 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01DBFA */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01DBFE */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DC00 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01DC04 */
        c->pc = 0x01DBE8u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_01DC06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC06 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01DC0C */
        c->pc = 0x01DCAAu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01DC10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC10 */
        c->a[7] -= 2u;
        u32 _a = c->a[7];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x8Cu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    c->pc = 0x01DC14u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01DC18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC18 */
        c->a[1] -= 2u;
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x90u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    c->pc = 0x01DC1Cu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01DC20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC20 */
        c->a[1] -= 2u;
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x90u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    c->pc = 0x01DC24u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01DC2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC2A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DC2E */
        if (m68k_cond(c, 11)) { c->pc = 0x01DCAAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DC32u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01DC32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC32 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DC34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC34 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DC3Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01DC3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC3A */
        if (m68k_cond(c, 6)) { c->pc = 0x01DC80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DC3Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DC3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC3C */
        u16 _v = 0x0055u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01DC40 */
        u16 _v = 0x0090u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01DC46 */
        u16 _v = 0x012Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01DC4C */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01DC52 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01DC58 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01DC5E */
        u16 _v = 0x0008u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x01DC64 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x01DC6A */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(74)), (u16)(_v));
    }
    { /* 0x01DC70 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x01DC76 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA400u, (u8)(_v));
    }
    { /* 0x01DC7C */
        c->pc = 0x01DCAAu;
    }
    c->cycles -= 182; c->total_cycles += 182ull;
}

void recomp_01DC80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC80 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DC82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC82 */
        u8 _v = bus_read8(g, 0xFFFFA401u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01DC86 */
        if (m68k_cond(c, 6)) { c->pc = 0x01DCAAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DC8Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01DC8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC8A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DC8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC8C */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DC92 */
        if (m68k_cond(c, 6)) { c->pc = 0x01DCA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DC94u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DC94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DC94 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01DC98 */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01DC9C */
        u32 _tgt = 0x0000CAB6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DCA2u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01DCA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCA2 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DCA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCA8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DCAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCAA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DCAE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DCB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCB0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DCB6 */
        if (m68k_cond(c, 7)) { c->pc = 0x01DCDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DCB8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DCB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCB8 */
        if (m68k_cond(c, 14)) { c->pc = 0x01DCEEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DCBAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DCBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCBA */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DCC0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01DCC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCC0 */
        c->d[7] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x01DCC2 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DCC8u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01DCC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCC8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01DCCE */
        u32 _v = 0x0008FDA2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01DCD6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01DCDAu;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01DCDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCDA */
        u8 _v = bus_read8(g, 0xFFFFA400u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01DCDE */
        if (m68k_cond(c, 7)) { c->pc = 0x01DCECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DCE0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DCE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCE0 */
        u32 _v = 0x00100000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01DCE8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01DCECu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01DCEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCEC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DCEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCEE */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01DCF2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01DCF6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1D0u, _dst);
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x01DCFC */
        if (m68k_cond(c, 14)) { c->pc = 0x01DD06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DCFEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DCFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DCFE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x02u));
    }
    { /* 0x01DD04 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01DD06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DD06 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA401u, (u8)(_v));
    }
    { /* 0x01DD0C */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DD12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DD12 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01DD16 */
        if (m68k_cond(c, 6)) { c->pc = 0x01DD32u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DD18u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DD18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DD18 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DD1Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01DD1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DD1E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01DD24 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DD28 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x01DD2E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01DD32u;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_01DD32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DD32 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DD36 */
        if (m68k_cond(c, 10)) { c->pc = 0x01DDCAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DD3Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01DD3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DD3A */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01DD40 */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x41u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01DD44 */
        if (m68k_cond(c, 6)) { c->pc = 0x01DD60u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DD46u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DD46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DD46 */
        c->a[5] = 0xFFFF3000u;
    }
    { /* 0x01DD4C */
        u16 _v = 0xC240u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01DD50 */
        c->a[6] = 0x0001DDE8u;
    }
    { /* 0x01DD56 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01DD5A */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01DD5E */
        c->pc = 0x01DD78u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_01DD60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DD60 */
        c->a[5] = 0xFFFF3160u;
    }
    { /* 0x01DD66 */
        u16 _v = 0xC208u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01DD6A */
        c->a[6] = 0x0001DE00u;
    }
    { /* 0x01DD70 */
        u16 _v = 0x0220u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01DD74 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    c->pc = 0x01DD78u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01DD78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DD78 */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01DD7E */
        c->d[6] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x01DD80 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01DD82 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DD86 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01DD88 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01DD8A */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01DD8C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01DD8E */
        u16 _s = m68k_get_d16(c, 0);
        c->a[6] += (u32)(s32)(s16)_s;
    }
    { /* 0x01DD90 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        c->a[7] = _addr;
    }
    { /* 0x01DD94 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DD9Au);
        c->pc = _tgt;
    }
    c->cycles -= 126; c->total_cycles += 126ull;
}

void recomp_01DD9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DD9A */
        u32 _addr = c->a[7];
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x01DD9E */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x01DDA0 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 3), 5u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x01DDA2 */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 3), 7u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x01DDA4 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x01DDA6 */
        c->a[4] = 0xFFFF7000u;
    }
    { /* 0x01DDAC */
        u16 _s = m68k_get_d16(c, 3);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    { /* 0x01DDAE */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    c->pc = 0x01DDB0u;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_01DDB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DDB0 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
    }
    { /* 0x01DDB2 */
        u16 _s = 0x0080u;
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01DDB6 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01DDB0u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01DDBAu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01DDBAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01DDBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DDBA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DDBE */
        if (m68k_cond(c, 11)) { c->pc = 0x01DDCCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DDC0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DDC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DDC0 */
        u16 _v = 0x007Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DDC4 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DDCAu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DDCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DDCA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DDCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DDCC */
        u16 _v = 0x007Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DDD0 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DDD6u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DDD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DDD6 */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x42u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01DDDA */
        if (m68k_cond(c, 7)) { c->pc = 0x01DDE2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DDDCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DDDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DDDC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    c->pc = 0x01DDE2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DDE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DDE2 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DE00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DE00 */
        c->a[5] -= 4u;
        u32 _v = bus_read32(g, c->a[5]);
        m68k_set_nz32(c, _v);
        c->a[0] -= 4u;
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01DE02 */
        u32 _v = bus_read32(g, (u32)(c->a[5] + (u32)(s32)(14592)));
        m68k_set_nz32(c, _v);
        c->a[4] -= 4u;
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x01DE06 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[6], 0x3A3Eu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01DE0A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01DE0C */
        c->a[7] -= 4u;
        u32 _v = bus_read32(g, c->a[7]);
        m68k_set_nz32(c, _v);
        c->a[1] -= 4u;
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x01DE0E */
        u32 _v = bus_read32(g, (u32)(c->a[7] + (u32)(s32)(12544)));
        m68k_set_nz32(c, _v);
        c->a[5] -= 4u;
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x01DE12 */
        c->a[6] -= 4u;
        u32 _v = bus_read32(g, c->a[6]);
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01DE14 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(12288)));
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    c->pc = 0x01DE18u;
    c->cycles -= 140; c->total_cycles += 140ull;
}

void recomp_01DE18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DE18 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01DE1C */
        if (m68k_cond(c, 6)) { c->pc = 0x01DE36u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DE1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DE1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DE1E */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DE24u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01DE24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DE24 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01DE2A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DE2E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DE32 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01DE36u;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_01DE36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DE36 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DE3A */
        if (m68k_cond(c, 10)) { c->pc = 0x01DEB2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DE3Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DE3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DE3C */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01DE42 */
        c->a[5] = 0xFFFF3160u;
    }
    { /* 0x01DE48 */
        u16 _v = 0xC208u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01DE4C */
        c->a[6] = 0x0001DE00u;
    }
    { /* 0x01DE52 */
        u16 _v = 0x0220u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01DE56 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01DE5A */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01DE60 */
        c->d[6] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x01DE62 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01DE64 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DE68 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01DE6A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01DE6C */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01DE6E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01DE70 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[6] += (u32)(s32)(s16)_s;
    }
    { /* 0x01DE72 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        c->a[7] = _addr;
    }
    { /* 0x01DE76 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DE7Cu);
        c->pc = _tgt;
    }
    c->cycles -= 190; c->total_cycles += 190ull;
}

void recomp_01DE7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DE7C */
        u32 _addr = c->a[7];
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x01DE80 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x01DE82 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 3), 5u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x01DE84 */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 3), 7u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x01DE86 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x01DE88 */
        c->a[4] = 0xFFFF7000u;
    }
    { /* 0x01DE8E */
        u16 _s = m68k_get_d16(c, 3);
        c->a[4] += (u32)(s32)(s16)_s;
    }
    { /* 0x01DE90 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    c->pc = 0x01DE92u;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_01DE92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DE92 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
    }
    { /* 0x01DE94 */
        u16 _s = 0x0080u;
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01DE98 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01DE92u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01DE9Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01DE9Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01DE9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DE9C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DEA0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01DEA6 */
        if (m68k_cond(c, 12)) { c->pc = 0x01DEB4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DEA8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DEA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DEA8 */
        u16 _v = 0x007Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DEAC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DEB2u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DEB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DEB2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DEB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DEB4 */
        u16 _v = 0x007Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DEB8 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DEBEu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DEBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DEBE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01DEC4 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01DF64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DF64 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DF68 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01DF6A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001DF6Cu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01DF6E */
        c->pc = m68k_calc_index(c, 0x0001DF70u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01DF72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DF72 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x01DF76 */
        c->a[4] -= 2u;
        u32 _a = c->a[4];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x4EB9u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DF7A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x01DF7Eu;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01DF78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DF78 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01DF7Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01DF7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DF7E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01DF84 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01DF8C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DF90 */
        u32 _a = 0xFFFFA0ECu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x2E0u, _dst);
    }
    c->cycles -= 76; c->total_cycles += 76ull;
    { /* 0x01DF96 */
        if (m68k_cond(c, 6)) { c->pc = 0x01DFD4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DF98u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DF98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DF98 */
        u32 _a = 0xFFFFA0EAu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DF9C */
        u32 _a = 0xFFFFA0EEu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01DFA0 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x01DFA6 */
        u8 _v = 0x05u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Fu, (u8)(_v));
    }
    { /* 0x01DFAC */
        u16 _v = 0x0140u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA170u, (u16)(_v));
    }
    { /* 0x01DFB2 */
        u16 _v = 0x02E0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA174u, (u16)(_v));
    }
    { /* 0x01DFB8 */
        u16 _v = 0x0140u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA178u, (u16)(_v));
    }
    { /* 0x01DFBE */
        u16 _v = 0x02E0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA17Au, (u16)(_v));
    }
    { /* 0x01DFC4 */
        u32 _v = 0x00010000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA17Cu, (u32)(_v));
    }
    { /* 0x01DFCC */
        u32 _a = 0xFFFFA180u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01DFD0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01DFD4u;
    c->cycles -= 192; c->total_cycles += 192ull;
}

void recomp_01DFD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DFD4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DFD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DFD6 */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01DFDC */
        if (m68k_cond(c, 6)) { c->pc = 0x01DFF6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DFDEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DFDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DFDE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x01DFE4 */
        u8 _v = 0x07u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Fu, (u8)(_v));
    }
    { /* 0x01DFEA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01DFF0 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01DFF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DFF6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01DFF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DFF8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01DFFC */
        if (m68k_cond(c, 6)) { c->pc = 0x01E016u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01DFFEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01DFFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01DFFE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01E004 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E00C */
        u16 _v = 0x00E0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01E012 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E016u;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01E016(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E016 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E01A */
        u16 _s = bus_read16(g, 0xFFFFA0FCu);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01E01E */
        if (m68k_cond(c, 13)) { c->pc = 0x01E054u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E020u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E020(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E020 */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01E022 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01E024 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x100u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E028 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01E02A */
        c->d[2] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x01E02C */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 0), (c->d[2] & 63u));
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01E02E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xE000u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E032 */
        u16 _v = m68k_get_d16(c, 0);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01E034 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 1), 3u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x01E036 */
        c->d[2] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x01E038 */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 1), (c->d[2] & 63u));
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x01E03A */
        c->a[5] = 0xFFFF3000u;
    }
    { /* 0x01E040 */
        u16 _s = m68k_get_d16(c, 1);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x01E042 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01E046 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E04Cu);
        c->pc = _tgt;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_01E04C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E04C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01E052 */
        if (m68k_cond(c, 11)) { c->pc = 0x01E056u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E054u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E054(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E054 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E056(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E056 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E090(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E090 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E094 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E096 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001E098u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E09A */
        c->pc = m68k_calc_index(c, 0x0001E09Cu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01E0A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E0A8 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E0AEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E0AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E0AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01E0B4 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E0BC */
        u32 _a = 0xFFFFA400u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01E0C0 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x01E0C6 */
        c->a[2] = 0x0001E0F4u;
    }
    c->pc = 0x01E0CCu;
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_01E0CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E0CC */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01E0CE */
        if (m68k_cond(c, 11)) { c->pc = 0x01E0EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E0D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E0D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E0D0 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E0D6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E0D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E0D6 */
        if (m68k_cond(c, 6)) { c->pc = 0x01E0EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E0D8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E0D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E0D8 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01E0DA */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01E0DE */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01E0E2 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E0E4 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01E0E8 */
        c->pc = 0x01E0CCu;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_01E0EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E0EA */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E0F0 */
        c->pc = 0x01E18Eu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01E0F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E0F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(320));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x98u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E0FA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x61u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01E0FE */
        u32 _a = c->a[0];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x1400000u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01E104 */
        c->a[1] -= 2u;
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x90u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E108 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] ^= _bit;
    }
    { /* 0x01E10A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x01E10Eu;
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_01E10E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E10E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E112 */
        if (m68k_cond(c, 11)) { c->pc = 0x01E18Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E116u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01E116(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E116 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E118(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E118 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E11Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E11E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E11E */
        if (m68k_cond(c, 6)) { c->pc = 0x01E164u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E120u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E120(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E120 */
        u16 _v = 0x0055u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01E124 */
        u16 _v = 0x0090u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01E12A */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01E130 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01E136 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01E13C */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01E142 */
        u16 _v = 0x0008u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x01E148 */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x01E14E */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(74)), (u16)(_v));
    }
    { /* 0x01E154 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x01E15A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA400u, (u8)(_v));
    }
    { /* 0x01E160 */
        c->pc = 0x01E18Eu;
    }
    c->cycles -= 182; c->total_cycles += 182ull;
}

void recomp_01E164(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E164 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E166(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E166 */
        u8 _v = bus_read8(g, 0xFFFFA401u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E16A */
        if (m68k_cond(c, 6)) { c->pc = 0x01E18Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E16Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01E16E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E16E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E170(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E170 */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E176 */
        if (m68k_cond(c, 6)) { c->pc = 0x01E18Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E178u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E178(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E178 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E17C */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E180 */
        u32 _tgt = 0x0000CAB6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E186u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01E186(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E186 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E18C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E18C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E18E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E18E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E192 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01E194(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E194 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E19A */
        if (m68k_cond(c, 7)) { c->pc = 0x01E1C4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E19Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E19C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E19C */
        if (m68k_cond(c, 14)) { c->pc = 0x01E1D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E19Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E19E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E19E */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E1A4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E1A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E1A4 */
        c->d[7] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x01E1A6 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E1ACu);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01E1AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E1AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E1B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x01E1B8 */
        u32 _v = 0x0009144Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E1C0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E1C4u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01E1C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E1C4 */
        u8 _v = bus_read8(g, 0xFFFFA400u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E1C8 */
        if (m68k_cond(c, 7)) { c->pc = 0x01E1D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E1CAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E1CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E1CA */
        u32 _v = 0x00100000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01E1D2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E1D6u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01E1D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E1D6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E1D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E1D8 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01E1DC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01E1E0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1D0u, _dst);
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x01E1E6 */
        if (m68k_cond(c, 14)) { c->pc = 0x01E1F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E1E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E1E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E1E8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x02u));
    }
    { /* 0x01E1EE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01E1F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E1F0 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA401u, (u8)(_v));
    }
    { /* 0x01E1F6 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01E1FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E1FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E200 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E202 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001E204u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E206 */
        c->pc = m68k_calc_index(c, 0x0001E208u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01E20A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E20A */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x36u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E20E */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        c->a[6] += 2u;
        u16 _r = (u16)(_dst | 0x84u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E212u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01E21A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E21A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01E220 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E228 */
        c->a[2] = 0x000A5940u;
    }
    { /* 0x01E22E */
        c->a[3] = 0xFFFFF0F0u;
    }
    { /* 0x01E232 */
        u32 _tgt = 0x00005D46u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E238u);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01E238(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E238 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E23Cu);
        c->pc = 0x01E362u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01E23C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E23C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E240u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E240(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E240 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E246u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E246(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E246 */
        if (m68k_cond(c, 6)) { c->pc = 0x01E266u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E248u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E248(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E248 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01E24C */
        u16 _v = 0x043Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01E250 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01E256 */
        u16 _v = 0x0070u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01E25C */
        u8 _v = 0xC0u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(111)), (u8)(_v));
    }
    { /* 0x01E262 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E266u;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01E266(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E266 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E268(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E268 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01E26C */
        c->d[0] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x01E26E */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(111)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01E272 */
        if (m68k_cond(c, 11)) { c->pc = 0x01E27Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E274u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E274(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E274 */
        c->d[0] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x01E276 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(111));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01E27Cu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E27C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E27C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(111));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, m68k_get_d8(c, 0), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E280 */
        if (m68k_cond(c, 6)) { c->pc = 0x01E266u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E282u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E282(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E282 */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x01E288 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E28C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01E28E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E28E */
        c->a[2] = 0x0001E2ACu;
    }
    c->pc = 0x01E294u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01E294(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E294 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01E296 */
        if (m68k_cond(c, 11)) { c->pc = 0x01E2A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E298u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E298(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E298 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E29A */
        u16 _s = bus_read16(g, c->a[1]);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E29C */
        if (m68k_cond(c, 7)) { c->pc = 0x01E2A2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E29Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E29E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E29E */
        c->a[2] += 4u;
    }
    { /* 0x01E2A0 */
        c->pc = 0x01E294u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01E2A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E2A2 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] = (u32)(_v);
    }
    { /* 0x01E2A4 */
        u32 _tgt = c->a[2];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E2A6u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01E2A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E2A6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E2AA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01E2AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E2AC */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(-7258));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x1u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E2B2 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(-7170));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x1u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E2B8 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(-7154));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x1u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E2BE */
        u32 _a = (u32)(c->a[5] + (u32)(s32)(-7136));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x1u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E2C4u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01E2C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E2C6 */
        c->a[2] = 0x0001E2F4u;
    }
    c->pc = 0x01E2CCu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01E2CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E2CC */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01E2CE */
        if (m68k_cond(c, 11)) { c->pc = 0x01E2DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E2D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E2D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E2D0 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E2D2 */
        u16 _s = bus_read16(g, c->a[1]);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E2D4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01E2DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E2D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E2D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E2D6 */
        c->a[2] += 4u;
    }
    { /* 0x01E2D8 */
        c->pc = 0x01E2CCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01E2DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E2DA */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    c->pc = 0x01E2DEu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E2DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E2DE */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E2E2 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01E2E8 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA240u, (u16)(_v));
    }
    { /* 0x01E2EE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E2F2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01E2F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E2F4 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(-20480));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0xFu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E2FA */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(-18766));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0xFu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E300 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(-17604));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0xFu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E306 */
        u32 _a = (u32)(c->a[5] + (u32)(s32)(-16052));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0xFu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E30Cu;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01E30E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E30E */
        u16 _v = bus_read16(g, 0xFFFFA246u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E312 */
        if (m68k_cond(c, 7)) { c->pc = 0x01E334u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E314u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E314(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E314 */
        u32 _a = 0xFFFFA246u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E318 */
        u32 _a = 0xFFFFA0DAu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01E31E */
        if (m68k_cond(c, 7)) { c->pc = 0x01E336u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E320u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E320(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E320 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E326u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E326(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E326 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E32A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E32E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E330 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA240u, (u16)(_v));
    }
    c->pc = 0x01E334u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01E334(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E334 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E336(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E336 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E33A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01E33C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E33C */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA242u, (u16)(_v));
    }
    { /* 0x01E342 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E348 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E34C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01E34E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E34E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E352 */
        if (m68k_cond(c, 10)) { c->pc = 0x01E360u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E354u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E354(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E354 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01E35A */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01E360(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E360 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E362(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E362 */
        c->a[2] = 0x0001E36Cu;
    }
    { /* 0x01E368 */
        c->pc = 0x01E38Cu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01E36C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E36C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(182));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x150u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E372 */
        u32 _a = (u32)(c->a[7] + (u32)(s32)(240));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x19Cu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E378 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0120u);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x18Cu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E37E */
        u32 _a = m68k_calc_index(c, c->a[4], 0x0128u);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0xB0u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E384 */
        u32 _a = m68k_calc_index(c, c->a[5], 0x0128u);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0xB0u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E38Au;
    c->cycles -= 106; c->total_cycles += 106ull;
}

void recomp_01E38C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E38C */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01E38E */
        if (m68k_cond(c, 11)) { c->pc = 0x01E3A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E390u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E390(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E390 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E396u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E396(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E396 */
        if (m68k_cond(c, 6)) { c->pc = 0x01E3A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E398u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E398(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E398 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01E39A */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01E39E */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01E3A2 */
        c->pc = 0x01E38Cu;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_01E3A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E3A4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E44A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E44A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E44E */
        if (m68k_cond(c, 6)) { c->pc = 0x01E474u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E450u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E450(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E450 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E456 */
        u32 _v = 0x0008208Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E45E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01E464 */
        u16 _v = 0x00B0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01E46A */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E470 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E474u;
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01E474(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E474 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E478 */
        if (m68k_cond(c, 10)) { c->pc = 0x01E49Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E47Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E47A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E47A */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E480 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E484 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E488 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E48C */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x01E490 */
        if (m68k_cond(c, 13)) { c->pc = 0x01E49Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E492u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E492(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E492 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01E498 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    c->pc = 0x01E49Eu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01E49E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E49E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E4A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E4A0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E4A4 */
        if (m68k_cond(c, 6)) { c->pc = 0x01E4BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E4A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E4A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E4A6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E4AC */
        u32 _v = 0x0001E4C2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01E4B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E4B8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E4BCu;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01E4BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E4BC */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E4EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E4EC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E4F0 */
        if (m68k_cond(c, 6)) { c->pc = 0x01E508u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E4F2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E4F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E4F2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E4F8 */
        u32 _v = 0x0001E50Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01E500 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E504 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E508u;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01E508(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E508 */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E538(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E538 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E53C */
        if (m68k_cond(c, 6)) { c->pc = 0x01E554u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E53Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E53E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E53E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E544 */
        u32 _v = 0x0001E55Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01E54C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E550 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E554u;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01E554(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E554 */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E55A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E55A */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x01E55E */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[5] + (u32)(s32)(7)), (u8)(_v));
    }
    c->pc = 0x01E562u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E584(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E584 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E588 */
        if (m68k_cond(c, 6)) { c->pc = 0x01E5A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E58Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E58A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E58A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E590 */
        u32 _v = 0x00081B94u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E598 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E59C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E5A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E5A4u;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_01E5A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E5A4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E5A8 */
        c->a[2] = 0x0001E5ECu;
    }
    { /* 0x01E5AE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01E5B0 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E5B2 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E5B4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E5B6 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x01E5B8 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x01E5BA */
        if (m68k_cond(c, 6)) { c->pc = 0x01E5C4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E5BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E5BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E5BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x01E5C2 */
        c->pc = 0x01E5CAu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01E5C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E5C4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    c->pc = 0x01E5CAu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01E5CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E5CA */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E5CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x01E5D2 */
        if (m68k_cond(c, 10)) { c->pc = 0x01E5E6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E5D4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E5D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E5D4 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E5DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E5DE */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x01E5E0 */
        if (m68k_cond(c, 10)) { c->pc = 0x01E5E6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E5E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E5E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E5E2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E5E6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E5E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E5E6 */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E60C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E60C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E610 */
        if (m68k_cond(c, 6)) { c->pc = 0x01E644u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E612u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E612(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E612 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E618 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01E61E */
        u32 _v = 0x00081C02u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E626 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01E62C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01E632 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E636 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E63A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 6u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E63C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E640 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E644u;
    c->cycles -= 156; c->total_cycles += 156ull;
}

void recomp_01E644(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E644 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E648 */
        if (m68k_cond(c, 10)) { c->pc = 0x01E69Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E64Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E64A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E64A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x02u));
    }
    { /* 0x01E650 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E656u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01E656(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E656 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E65A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E65E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 6u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E660 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E664 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E66Au);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01E66A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E66A */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E66E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E672 */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01E674 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E678 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01E67C */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E682u);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01E682(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E682 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E686 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E68A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x5u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01E68E */
        if (m68k_cond(c, 15)) { c->pc = 0x01E692u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E690u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E690(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E690 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 5u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x01E692u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01E692(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E692 */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01E694 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E698 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x01E69Cu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01E69C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E69C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E69E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E69E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E6A4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01E6C6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E6A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E6A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E6A6 */
        if (m68k_cond(c, 14)) { c->pc = 0x01E6E6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E6A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E6A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E6A8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E6AE */
        u32 _v = 0x00081E8Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E6B6 */
        u32 _v = 0x0001E6ECu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01E6BE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E6C2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E6C6u;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_01E6C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E6C6 */
        u16 _v = bus_read16(g, 0xFFFFA242u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E6CA */
        if (m68k_cond(c, 7)) { c->pc = 0x01E6E6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E6CCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E6CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E6CC */
        u32 _v = 0x0001E710u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01E6D4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E6D8 */
        u16 _v = 0x00AEu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E6DC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E6E2u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_01E6E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E6E2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E6E6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E6E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E6E6 */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E71C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E71C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E720 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E722 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001E724u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E726 */
        c->pc = m68k_calc_index(c, 0x0001E728u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01E732(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E732 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01E738 */
        u32 _v = 0x00081CE8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E740 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(38));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01E744 */
        u32 _a = 0xFFFFA246u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E748 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E74Cu;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_01E74C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E74C */
        u32 _a = 0xFFFFA242u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E752 */
        if (m68k_cond(c, 7)) { c->pc = 0x01E872u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E756u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01E756(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E756 */
        u16 _v = bus_read16(g, 0xFFFFA240u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E75A */
        if (m68k_cond(c, 7)) { c->pc = 0x01E778u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E75Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E75C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E75C */
        u16 _v = bus_read16(g, 0xFFFFA240u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E760 */
        u32 _a = 0xFFFFA240u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E764 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E766 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E768 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0001E76Au, 0x0010u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01E76E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E772 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    c->pc = 0x01E778u;
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_01E778(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E778 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E872(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E872 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    c->pc = 0x01E878u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E878(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E878 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01E87E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01E880(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E880 */
        u32 _a = 0xFFFFA242u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E886 */
        if (m68k_cond(c, 7)) { c->pc = 0x01E8A2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E888u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E888(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E888 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E88Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E88E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E88E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(38)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E892 */
        if (m68k_cond(c, 6)) { c->pc = 0x01E8A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E894u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E894(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E894 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA246u, (u16)(_v));
    }
    { /* 0x01E89A */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    c->pc = 0x01E8A0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01E8A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E8A0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E8A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E8A2 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x01E8A8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01E8AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E8AA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E8AE */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E8B0 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001E8B2u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E8B4 */
        c->pc = m68k_calc_index(c, 0x0001E8B6u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01E8C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E8C6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01E8CC */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E8D4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E8D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01E8DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E8DA */
        c->a[2] = 0xFFFF8000u;
    }
    { /* 0x01E8DE */
        u16 _v = 0x61C2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01E8E2 */
        u16 _v = 0x007Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x01E8E6u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E8E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E8E6 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01E8E8 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01E8E6u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01E8ECu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01E8ECu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01E8EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E8EC */
        c->a[5] = 0xFFFF8000u;
    }
    { /* 0x01E8F0 */
        c->a[6] = 0x0000EA00u;
    }
    { /* 0x01E8F6 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01E8FA */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01E8FC */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E902u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01E902(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E902 */
        u16 _v = 0x000Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E908 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E90C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01E90E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E90E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E912 */
        if (m68k_cond(c, 10)) { c->pc = 0x01E918u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E914u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E914(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E914 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E918u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E918(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E918 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E91A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E91A */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E920u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01E920(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E920 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E924 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E928 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E92A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01E92E */
        u16 _v = 0x000Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01E934 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01E93A */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E940 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E944 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_01E946(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E946 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01E94A */
        if (m68k_cond(c, 10)) { c->pc = 0x01E9D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E94Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01E94E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E94E */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E954 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E958 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01E95C */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, (u16)0x14u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01E960 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E962 */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 1), 7u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x01E964 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01E966 */
        c->a[2] = 0xFFFF8000u;
    }
    { /* 0x01E96A */
        u16 _s = m68k_get_d16(c, 0);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x01E96C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(68));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 108; c->total_cycles += 108ull;
    { /* 0x01E970 */
        if (m68k_cond(c, 10)) { c->pc = 0x01E986u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E972u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E972(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E972 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E976 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E97A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E97C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01E980 */
        u16 _v = 0x61C2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E984 */
        c->pc = 0x01E992u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_01E986(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E986 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01E98A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01E98E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x63BAu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x01E992u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01E992(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E992 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x01E994 */
        c->a[5] = 0xFFFF8000u;
    }
    { /* 0x01E998 */
        c->a[6] = 0x0000EA00u;
    }
    { /* 0x01E99E */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01E9A2 */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01E9A4 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01E9AAu);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01E9AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E9AA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E9AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1Cu, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01E9B4 */
        if (m68k_cond(c, 15)) { c->pc = 0x01E9D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E9B6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E9B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E9B6 */
        u16 _v = 0x000Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01E9BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01E9C0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x15u, _dst);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x01E9C6 */
        if (m68k_cond(c, 15)) { c->pc = 0x01E9D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E9C8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E9C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E9C8 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01E9CE */
        u16 _v = 0x0046u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01E9D4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01E9D8u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01E9D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E9D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01E9DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E9DA */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x01E9E0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01E9E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E9E2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01E9E6 */
        if (m68k_cond(c, 6)) { c->pc = 0x01EA42u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01E9E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01E9E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01E9E8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01E9EE */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01E9F6 */
        c->a[2] = 0xFFFF8800u;
    }
    { /* 0x01E9FA */
        c->d[0] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    { /* 0x01E9FC */
        u16 _v = 0x61C2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x01EA00u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01EA00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EA00 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01EA02 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01EA00u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01EA06u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01EA06u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01EA06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EA06 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(70));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EA0A */
        u32 _a = 0xFFFFFA48u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x30u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01EA10 */
        if (m68k_cond(c, 6)) { c->pc = 0x01EA26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EA12u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EA12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EA12 */
        u16 _v = 0x000Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01EA18 */
        u16 _v = 0x000Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01EA1E */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01EA24 */
        c->pc = 0x01EA38u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_01EA26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EA26 */
        u16 _v = 0x001Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01EA2C */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01EA32 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    c->pc = 0x01EA38u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01EA38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EA38 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01EA3E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01EA42u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01EA42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EA42 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01EA46 */
        if (m68k_cond(c, 10)) { c->pc = 0x01EAA4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EA48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EA48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EA48 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01EA4E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EA52 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EA54 */
        c->a[2] = 0xFFFF8800u;
    }
    { /* 0x01EA58 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x01EA5A */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EA5E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01EA62 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x63BAu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01EA66 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x01EA68 */
        c->a[6] = 0x0000E000u;
    }
    { /* 0x01EA6E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EA72 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01EA76 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EA78 */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 1), 7u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x01EA7A */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EA7C */
        u16 _s = m68k_get_d16(c, 0);
        c->a[6] += (u32)(s32)(s16)_s;
    }
    { /* 0x01EA7E */
        c->a[5] = 0xFFFF8800u;
    }
    { /* 0x01EA82 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(68)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01EA86 */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01EA88 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EA8Eu);
        c->pc = _tgt;
    }
    c->cycles -= 204; c->total_cycles += 204ull;
}

void recomp_01EA8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EA8E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(70));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EA92 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EA96 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01EA98 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(68)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x01EA9C */
        if (m68k_cond(c, 13)) { c->pc = 0x01EAA4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EA9Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EA9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EA9E */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EAA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EAA4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EAA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EAA6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01EAAA */
        if (m68k_cond(c, 6)) { c->pc = 0x01EAC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EAACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EAAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EAAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01EAB2 */
        u32 _v = 0x0001EAC8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01EABA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EABE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01EAC2u;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01EAC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EAC2 */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EAE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EAE6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EAEA */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EAEC */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001EAEEu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EAF0 */
        c->pc = m68k_calc_index(c, 0x0001EAF2u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01EAFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EAFE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01EB04 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01EB0A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01EB10 */
        u16 _v = 0x0118u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01EB16 */
        u16 _v = 0x00ECu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x01EB1C */
        u32 _v = 0x0001EBC6u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01EB24 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EB28 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01EB2Cu;
    c->cycles -= 148; c->total_cycles += 148ull;
}

void recomp_01EB2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB2C */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EB32u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01EB32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB32 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(38)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01EB36 */
        if (m68k_cond(c, 6)) { c->pc = 0x01EB56u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EB38u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EB38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB38 */
        u32 _v = 0x00081C0Cu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01EB40 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(68)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01EB46 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01EB4C */
        u16 _v = 0x007Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x01EB52 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01EB56u;
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_01EB56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB56 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EB58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB58 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01EB5E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(72));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x01EB62 */
        if (m68k_cond(c, 10)) { c->pc = 0x01EB76u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EB64u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EB64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB64 */
        u32 _v = 0x0001EC26u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01EB6C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EB70 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EB74 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_01EB76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB76 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(73));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01EB7C */
        if (m68k_cond(c, 6)) { c->pc = 0x01EB84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EB7Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EB7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB7E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x01EB84u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01EB84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB84 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EB86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB86 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EB8Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01EB8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB8C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(38)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01EB90 */
        if (m68k_cond(c, 6)) { c->pc = 0x01EB9Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EB92u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EB92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB92 */
        u16 _v = 0x0028u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x01EB98 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01EB9Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01EB9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB9C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EB9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EB9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(72));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01EBA2 */
        if (m68k_cond(c, 10)) { c->pc = 0x01EBC4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EBA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EBA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EBA4 */
        u32 _v = 0x0001EBC6u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01EBAC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01EBB2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01EBB8 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EBBEu);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01EBBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EBBE */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    c->pc = 0x01EBC4u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EBC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EBC4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EC38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EC38 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01EC3C */
        if (m68k_cond(c, 6)) { c->pc = 0x01EC5Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EC3Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EC3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EC3E */
        u16 _v = 0x0090u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01EC44 */
        u16 _v = 0x0090u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01EC4A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01EC50 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EC54 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EC58 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01EC5Cu;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_01EC5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EC5C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EC60 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EC64 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x01EC6A */
        if (m68k_cond(c, 13)) { c->pc = 0x01EC7Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EC6Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EC6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EC6C */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x34u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01EC70 */
        if (m68k_cond(c, 7)) { c->pc = 0x01EC78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EC72u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EC72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EC72 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    c->pc = 0x01EC78u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EC78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EC78 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EC7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EC7E */
        c->d[6] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x01EC80 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01EC84 */
        c->a[5] = (u32)(c->a[1] + (u32)(s32)(64));
    }
    { /* 0x01EC88 */
        c->a[6] = 0x0000E000u;
    }
    { /* 0x01EC8E */
        c->d[1] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x01EC90 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), (c->d[1] & 63u));
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01EC92 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[6] += (u32)(s32)(s16)_s;
    }
    { /* 0x01EC94 */
        c->pc = 0x00001056u;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_01EC9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EC9A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01EC9E */
        if (m68k_cond(c, 6)) { c->pc = 0x01ECBEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ECA0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ECA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ECA0 */
        u16 _v = 0x0090u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01ECA6 */
        u16 _v = 0x0090u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01ECAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01ECB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ECB6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ECBA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01ECBEu;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_01ECBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ECBE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01ECC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ECC6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x01ECCC */
        if (m68k_cond(c, 13)) { c->pc = 0x01ECE0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ECCEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ECCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ECCE */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x35u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01ECD2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01ECDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ECD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ECD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ECD4 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    c->pc = 0x01ECDAu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01ECDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ECDA */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01ECE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ECE0 */
        c->d[6] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x01ECE2 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01ECE6 */
        c->a[5] = (u32)(c->a[1] + (u32)(s32)(64));
    }
    { /* 0x01ECEA */
        c->a[6] = 0x0000C000u;
    }
    { /* 0x01ECF0 */
        c->d[1] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x01ECF2 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), (c->d[1] & 63u));
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01ECF4 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[6] += (u32)(s32)(s16)_s;
    }
    { /* 0x01ECF6 */
        c->pc = 0x00001056u;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_01ECFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ECFC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01ED00 */
        if (m68k_cond(c, 6)) { c->pc = 0x01ED2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ED02u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ED02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED02 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01ED08 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x01ED0C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01ED0Eu);
        c->pc = 0x01ED1Au;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_01ED0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED0E */
        c->a[2] = 0xFFFFD780u;
    }
    { /* 0x01ED12 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01ED14u);
        c->pc = 0x01ED1Au;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01ED14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED14 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ED18 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01ED1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED1A */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01ED1C */
        if (m68k_cond(c, 7)) { c->pc = 0x01ED2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ED1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ED1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED1E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(83)), (u8)(_v));
    }
    { /* 0x01ED24 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01ED28 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01ED2Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01ED2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED2C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01ED2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED2E */
        c->d[7] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01ED30 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x01ED34 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01ED36u);
        c->pc = 0x01ED48u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01ED36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED36 */
        c->a[2] = 0xFFFFD780u;
    }
    { /* 0x01ED3A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01ED3Cu);
        c->pc = 0x01ED48u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01ED3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED3C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x01ED3E */
        if (m68k_cond(c, 6)) { c->pc = 0x01ED46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ED40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ED40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED40 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01ED46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED46 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01ED48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED48 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01ED4A */
        if (m68k_cond(c, 7)) { c->pc = 0x01ED72u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ED4Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ED4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED4C */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01ED52 */
        if (m68k_cond(c, 7)) { c->pc = 0x01ED6Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ED54u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ED54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED54 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01ED5A */
        if (m68k_cond(c, 7)) { c->pc = 0x01ED6Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ED5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ED5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED5C */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x01ED62 */
        u8 _v = 0x20u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(109)), (u8)(_v));
    }
    { /* 0x01ED68 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01ED6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED6A */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01ED6E */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01ED72u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01ED72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED72 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x01ED74 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01ED8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ED8C */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x01ED8E */
        u32 _v = c->a[1];
        c->a[2] = (u32)(_v);
    }
    { /* 0x01ED90 */
        u32 _a = c->a[2];
        u32 _v = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ED92 */
        u32 _a = c->a[2];
        u32 _v = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ED94 */
        u32 _a = c->a[2];
        u32 _v = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ED96 */
        u32 _a = c->a[2];
        u32 _v = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ED98 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x01ED9A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_01EDBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EDBE */
        u8 _v = bus_read8(g, 0xFFFFA0E2u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01EDC2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01EDCAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EDC4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EDC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EDC4 */
        u16 _v = bus_read16(g, 0xFFFFA34Au);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01EDC8 */
        if (m68k_cond(c, 14)) { c->pc = 0x01EDCCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EDCAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EDCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EDCA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EDCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EDCC */
        u32 _a = 0xFFFFA34Au;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EDD0 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01EDD6 */
        if (m68k_cond(c, 6)) { c->pc = 0x01EDF8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EDD8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EDD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EDD8 */
        c->a[2] = 0xFFFFF6C0u;
    }
    { /* 0x01EDDC */
        u32 _v = 0xC0400000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EDE2 */
        u32 _tgt = 0x0001EE18u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EDE8u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01EDE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EDE8 */
        c->a[2] = 0xFFFFF6E0u;
    }
    { /* 0x01EDEC */
        u32 _v = 0xC0600000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EDF2 */
        c->pc = 0x0001EE18u;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01EDF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EDF8 */
        c->a[2] = 0xFFFFF300u;
    }
    { /* 0x01EDFC */
        u32 _v = 0xC0400000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EE02 */
        u32 _tgt = 0x0001EE18u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EE08u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01EE08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EE08 */
        c->a[2] = 0xFFFFF320u;
    }
    { /* 0x01EE0C */
        u32 _v = 0xC0600000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EE12 */
        c->pc = 0x0001EE18u;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01EE18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EE18 */
        c->a[1] = 0x00C00000u;
    }
    { /* 0x01EE1E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x01EE22 */
        u16 _v = bus_read16(g, 0xFFFFA34Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EE26 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01EE2A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EE2C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01EE2E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EE30 */
        c->a[0] = m68k_calc_index(c, c->a[2], 0x0000u);
    }
    { /* 0x01EE34 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001EE36u, 0x1010u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EE38 */
        u32 _tgt = m68k_calc_index(c, 0x0001EE3Au, 0x000Cu);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EE3Cu);
        c->pc = _tgt;
    }
    c->cycles -= 106; c->total_cycles += 106ull;
}

void recomp_01EE3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EE3C */
        u32 _v = c->a[2];
        c->a[0] = (u32)(_v);
    }
    { /* 0x01EE3E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001EE40u, 0x1016u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EE42 */
        c->pc = m68k_calc_index(c, 0x0001EE44u, 0x0012u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01EE46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EE46 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x32u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01EE4Au;
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01EE56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EE56 */
        u32 _a = m68k_calc_index(c, c->a[6], 0x005Eu);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x6Au); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EE5C */
        u32 _a = c->a[2];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x46u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01EE60u;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_01EE66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EE66 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x01EE68 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x01EE6A */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x01EE6C */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x01EE6E */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x01EE70 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x01EE72 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x01EE74 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x01EE76 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 176; c->total_cycles += 176ull;
}

void recomp_01EE78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EE78 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EE7A */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01EE7C */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xEEE0EEEu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01EE82 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    c->pc = 0x01EE84u;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01EE84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EE84 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EE86 */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01EE88 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xEEE0EEEu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01EE8E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    c->pc = 0x01EE90u;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01EE90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EE90 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EE92 */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01EE94 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xEEE0EEEu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01EE9A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    c->pc = 0x01EE9Cu;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01EE9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EE9C */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EE9E */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01EEA0 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xEEE0EEEu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01EEA6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    c->pc = 0x01EEA8u;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01EEA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EEA8 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EEAA */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01EEAC */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xEEE0EEEu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01EEB2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    c->pc = 0x01EEB4u;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01EEB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EEB4 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EEB6 */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01EEB8 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xEEE0EEEu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01EEBE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    c->pc = 0x01EEC0u;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01EEC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EEC0 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01EEC2 */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01EEC4 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xEEE0EEEu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01EECA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    c->pc = 0x01EECCu;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01EECC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EECC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EECE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EECE */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01EED0 */
        u8 _v = bus_read8(g, 0xFFFFA086u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01EED4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EED6 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EED8 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0001EEDAu, 0x0004u));
        c->a[0] = (u32)(_v);
    }
    { /* 0x01EEDC */
        c->pc = c->a[0];
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01EEFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EEFA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01EEFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EEFC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EF00u);
        c->pc = 0x01F21Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01EF00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EF00 */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01EF06 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01EF08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EF08 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01EF0A */
        u8 _v = bus_read8(g, 0xFFFFA086u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01EF0E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EF10 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EF12 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0001EF14u, 0x0004u));
        c->a[0] = (u32)(_v);
    }
    { /* 0x01EF16 */
        c->pc = c->a[0];
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01EF34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EF34 */
        u16 _v = 0x9200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x01EF3C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01EF3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EF3E */
        u32 _v = 0x0000B000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01EF44 */
        u32 _v = 0x000A673Au;
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x01EF4A */
        u16 _v = 0x0280u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EF4E */
        u32 _tgt = 0x000065DCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EF54u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01EF54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EF54 */
        u16 _v = 0x9205u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x01EF5C */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01EF62 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01EF64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EF64 */
        u32 _v = 0x0000B000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01EF6A */
        u32 _v = 0x000A673Au;
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x01EF70 */
        u16 _v = 0x0280u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EF74 */
        u32 _tgt = 0x000065DCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EF7Au);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01EF7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EF7A */
        u16 _v = 0x9205u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x01EF82 */
        u8 _v = 0x06u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01EF88 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01EF8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EF8A */
        c->a[6] = 0xFFFFA1F4u;
    }
    { /* 0x01EF8E */
        c->a[5] = 0x00C00004u;
    }
    c->pc = 0x01EF94u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01EF94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EF94 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01EF96 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01EF98 */
        if (m68k_cond(c, 7)) { c->pc = 0x01EFBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EF9Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EF9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EF9A */
        u16 _v = 0xB000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01EF9E */
        if (c->d[0] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] &= ~0x00000080u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01EFA2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01EFA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01EFA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01EFA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EFA4 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x28u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->pc = 0x01EFA8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01EFA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EFA8 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01EFAA */
        u16 _s = bus_read16(g, m68k_calc_index(c, 0x0001EFACu, 0x0036u));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x01EFAE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EFB2u);
        c->pc = 0x01F1D2u;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01EFB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EFB2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001EFB4u, 0x0012u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01EFB6 */
        u32 _tgt = m68k_calc_index(c, 0x0001EFB8u, 0x000Eu);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01EFBAu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01EFBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EFBA */
        c->pc = 0x01EF94u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01EFBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EFBC */
        u32 _a = 0xFFFFA1F4u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01EFC0 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x01EFC4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01EFFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01EFFE */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01F000 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F004 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F010u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F006u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F006(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F006 */
        if (m68k_cond(c, 14)) { c->pc = 0x01F050u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F008u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F008 */
        u16 _v = 0x8006u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F00C */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F00E */
        c->pc = 0x01F024u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F010(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F010 */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(-2)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F014 */
        if (m68k_cond(c, 11)) { c->pc = 0x01F01Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F016u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F016(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F016 */
        u16 _v = 0xA050u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F01A */
        c->d[1] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F01C */
        c->pc = 0x01F022u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F01E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F01E */
        u16 _v = 0xA070u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x01F022u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01F022(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F022 */
        c->d[1] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x01F024u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01F024(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F024 */
        c->d[6] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x01F026 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    c->pc = 0x01F02Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F02A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F02A */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x01F02C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F030 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01F032 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F036 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01F038 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F03C */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01F03E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F042 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01F044 */
        u32 _dst = c->d[7];
        u32 _r = m68k_add32(c, (u32)0x800000u, _dst);
        c->d[7] = (u32)(_r);
    }
    c->cycles -= 92; c->total_cycles += 92ull;
    { /* 0x01F04A */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01F02Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01F04Eu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01F04Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F04E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F04E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F050(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F050 */
        c->a[2] = 0x0001F384u;
    }
    { /* 0x01F056 */
        c->d[6] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x01F058 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    c->pc = 0x01F05Cu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01F05C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F05C */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x01F05E */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F062 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F066 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F06A */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F06E */
        u32 _dst = c->d[7];
        u32 _r = m68k_add32(c, (u32)0x800000u, _dst);
        c->d[7] = (u32)(_r);
    }
    c->cycles -= 92; c->total_cycles += 92ull;
    { /* 0x01F074 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01F05Cu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01F078u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01F078u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F078(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F078 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F07A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F07A */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F07C */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01F07E */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x63u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F082 */
        if (m68k_cond(c, 15)) { c->pc = 0x01F086u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F084u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F084(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F084 */
        c->d[0] = 0x00000063u; m68k_set_nz32(c, 0x00000063u);
    }
    c->pc = 0x01F086u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01F086(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F086 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x01F088u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01F088(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F088 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0xAu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F08C */
        if (m68k_cond(c, 11)) { c->pc = 0x01F092u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F08Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F08E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F08E */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01F090 */
        c->pc = 0x01F088u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01F092(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F092 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xAu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F096 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, (u16)0x8090u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01F09A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x8090u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F09E */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x01F0A2 */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x01F0A4 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F0A8 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F0AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01F0AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0AE */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x01F0B0 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F0B2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01F0BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F0B4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F0B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0B4 */
        u16 _v = 0x8003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F0BA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01F0BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0BC */
        u16 _v = 0x8004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F0C2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01F0C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0C4 */
        c->pc = 0x001FBF40u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F0CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0CE */
        c->pc = 0x001FBF00u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01F0D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F0DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0DA */
        c->d[1] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x01F0DC */
        c->pc = 0x01F0E8u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01F0DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0DE */
        c->d[1] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x01F0E0 */
        c->pc = 0x01F0E8u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01F0E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0E2 */
        c->d[1] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    { /* 0x01F0E4 */
        c->pc = 0x01F0E8u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01F0E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0E6 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x01F0E8u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01F0E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0E8 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F0EA */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F0EC */
        if (m68k_cond(c, 7)) { c->pc = 0x01F132u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F0EEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F0EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0EE */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F0F0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x8000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F0F4 */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(-2)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01F0F8 */
        if (m68k_cond(c, 11)) { c->pc = 0x01F100u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F0FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F0FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F0FA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x60u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F0FE */
        c->pc = 0x01F104u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01F100(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F100 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x01F104u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01F104(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F104 */
        c->d[1] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F106 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    c->pc = 0x01F10Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F10A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F10A */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x01F10C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F110 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F112 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F116 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F118 */
        u32 _dst = c->d[7];
        u32 _r = m68k_add32(c, (u32)0x800000u, _dst);
        c->d[7] = (u32)(_r);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x01F11E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01F10Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01F122u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01F122u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F122(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F122 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F124(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F124 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F126 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F128 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F132u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F12Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F12A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F12A */
        c->a[2] = 0x0001F3B4u;
    }
    { /* 0x01F130 */
        c->pc = 0x01F138u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F132(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F132 */
        c->a[2] = 0x0001F3A4u;
    }
    c->pc = 0x01F138u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01F138(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F138 */
        c->d[1] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F13A */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    c->pc = 0x01F13Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F13E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F13E */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x01F140 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F144 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F148 */
        u32 _dst = c->d[7];
        u32 _r = m68k_add32(c, (u32)0x800000u, _dst);
        c->d[7] = (u32)(_r);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x01F14E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01F13Eu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01F152u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01F152u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F152(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F152 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F154(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F154 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F156 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F158 */
        if (m68k_cond(c, 6)) { c->pc = 0x01F160u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F15Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F15A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F15A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F15Cu);
        c->pc = 0x01F132u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01F15C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F15C */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F15E */
        c->pc = 0x01F168u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01F160(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F160 */
        c->a[2] = 0x0001F3ACu;
    }
    { /* 0x01F166 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F168u);
        c->pc = 0x01F138u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01F168(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F168 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x01F16Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01F16A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F16A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0xAu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F16E */
        if (m68k_cond(c, 11)) { c->pc = 0x01F174u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F170u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F170(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F170 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01F172 */
        c->pc = 0x01F16Au;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01F174(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F174 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xAu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F178 */
        u16 _dst = m68k_get_d16(c, 1);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F17C */
        if (m68k_cond(c, 15)) { c->pc = 0x01F180u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F17Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F17E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F17E */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    c->pc = 0x01F180u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01F180(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F180 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, (u16)0x8090u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01F184 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x8090u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F188 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x01F18C */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x01F18E */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F192 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F196 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01F198(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F198 */
        c->a[2] = 0x0001F3BCu;
    }
    { /* 0x01F19E */
        c->pc = 0x01F1A6u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F1A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1A0 */
        c->a[2] = 0x0001F3DAu;
    }
    c->pc = 0x01F1A6u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01F1A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1A6 */
        c->a[6] += 1u;
    }
    { /* 0x01F1A8 */
        c->d[1] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    { /* 0x01F1AA */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x01F1AE */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    c->pc = 0x01F1B0u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01F1B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1B0 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F1B4 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01F1B0u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01F1B8u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01F1B8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F1B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1B8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F1BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1BA */
        c->a[6] += 1u;
    }
    { /* 0x01F1BC */
        u16 _v = 0x8006u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F1C0 */
        c->d[1] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    { /* 0x01F1C2 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x01F1C6 */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    c->pc = 0x01F1C8u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01F1C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1C8 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F1CC */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01F1C8u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01F1D0u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01F1D0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F1D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1D0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F1D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1D2 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01F1D4 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3FFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x01F1D8 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst | 0x4000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x01F1DC */
        u32 _r = (c->d[7] >> 16) | (c->d[7] << 16);
        c->d[7] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01F1DE */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 1), 2u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x01F1E0 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01F1E4 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01F1E6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_01F1E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1E8 */
        u32 _a = 0xFFFFA086u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F1EE */
        if (m68k_cond(c, 7)) { c->pc = 0x01F21Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F1F0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F1F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1F0 */
        u32 _a = 0xFFFFA086u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F1F6 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F21Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F1F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F1F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1F8 */
        c->a[0] = 0xFFFFA1F2u;
    }
    { /* 0x01F1FC */
        c->d[0] = 0x0000001Eu; m68k_set_nz32(c, 0x0000001Eu);
    }
    c->pc = 0x01F1FEu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01F1FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F1FE */
        c->a[0] += 2u;
    }
    { /* 0x01F200 */
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F202 */
        if (!m68k_cond(c, 7)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01F1FEu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01F206u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01F206u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F206(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F206 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F20Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F208u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F208(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F208 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F20A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F20A */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[0], (u8)(_v));
        c->a[0] += 1u;
    }
    { /* 0x01F20C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[0], (u8)(_v));
        c->a[0] += 1u;
    }
    { /* 0x01F20E */
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F210 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01F212 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F21Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F214u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F214(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F214 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(-2));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x80u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01F21Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01F21A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F21A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F21C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F21C */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F21E */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F224 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F26Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F226u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F226(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F226 */
        u8 _v = bus_read8(g, 0xFFFFFA0Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F22A */
        if (m68k_cond(c, 7)) { c->pc = 0x01F27Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F22Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F22C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F22C */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01F22E */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01F232 */
        c->a[6] = 0x00000A00u;
    }
    { /* 0x01F236 */
        u8 _v = bus_read8(g, 0xFFFFFA15u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x01F23A */
        c->a[5] = 0x00124000u;
    }
    { /* 0x01F240 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x01F244 */
        c->d[1] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x01F246 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), (c->d[1] & 63u));
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x01F248 */
        u16 _s = m68k_get_d16(c, 2);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x01F24A */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F250u);
        c->pc = _tgt;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_01F250(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F250 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F252 */
        c->pc = 0x01F264u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01F254(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F254 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F256 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F25C */
        if (m68k_cond(c, 7)) { c->pc = 0x01F26Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F25Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F25E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F25E */
        u8 _v = bus_read8(g, 0xFFFFFA0Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F262 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F27Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F264u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F264(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F264 */
        c->a[3] = 0xFFFFFA00u;
    }
    { /* 0x01F268 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F26Cu);
        c->pc = 0x01F2B8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F26C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F26C */
        c->pc = 0x01F288u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01F26E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F26E */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F270 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F272 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F276u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F276(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F276 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F27Au);
        c->pc = 0x01F310u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01F27A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F27A */
        c->pc = 0x01F288u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01F27C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F27C */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F27E */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01F280 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F284u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F284(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F284 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F288u);
        c->pc = 0x01F310u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01F288(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F288 */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F28A */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F290 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F2A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F292u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F292(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F292 */
        u8 _v = bus_read8(g, 0xFFFFFA2Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F296 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F2ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F298u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F298(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F298 */
        c->a[3] = 0xFFFFFA20u;
    }
    { /* 0x01F29C */
        c->pc = 0x01F2B8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01F2A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2A0 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F2A2 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F2A4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F2A8u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F2A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2A8 */
        c->pc = 0x01F310u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01F2AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2AC */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F2AE */
        c->d[6] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x01F2B0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F2B4u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F2B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2B4 */
        c->pc = 0x01F310u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01F2B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2B8 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F2BA */
        c->d[6] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F2BC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F2C0u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F2C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2C0 */
        c->d[7] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x01F2C2 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F2C4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F2C8u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F2C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2C8 */
        c->d[7] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01F2CA */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(12)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x01F2CE */
        u8 _v = m68k_get_d8(c, 6);
        u8 _r = m68k_sub8(c, 1u, _v);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F2D0 */
        if (m68k_cond(c, 10)) { c->pc = 0x01F2D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F2D2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F2D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2D2 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x01F2D4u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01F2D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2D4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F2D8u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01F2D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2D8 */
        u8 _v = m68k_get_d8(c, 7);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x01F2DA */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(16)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x01F2DE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F2E2u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01F2E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2E2 */
        u8 _v = m68k_get_d8(c, 7);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x01F2E4 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(13)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F2E8 */
        if (m68k_cond(c, 10)) { c->pc = 0x01F2ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F2EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F2EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2EA */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x01F2ECu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01F2EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F2EC */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(18)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01F2F0 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 4u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01F2F2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xF0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F2F6 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x01F2FA */
        u8 _s = m68k_get_d8(c, 0);
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F2FC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F300u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01F300(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F300 */
        u32 _tgt = 0x0001F33Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F306u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01F306(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F306 */
        c->d[7] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x01F308 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(17)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x01F30C */
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F310(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F310 */
        c->d[7] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01F312 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01F314 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F318u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F318(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F318 */
        u8 _v = m68k_get_d8(c, 7);
        u8 _r = m68k_add8(c, 3u, _v);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x01F31A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F31Eu);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F31E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F31E */
        u8 _v = m68k_get_d8(c, 7);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x01F320 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F324u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F324(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F324 */
        u8 _v = m68k_get_d8(c, 7);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x01F326 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F32Au);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F32A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F32A */
        u8 _v = m68k_get_d8(c, 7);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x01F32C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F330u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F330(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F330 */
        u8 _v = m68k_get_d8(c, 7);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x01F332 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F336u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F336(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F336 */
        c->d[7] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x01F338 */
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01F33C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F33C */
        u32 _tgt = 0x0000CD26u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F342u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01F342(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F342 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(15)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01F346 */
        u8 _r = (u8)m68k_shift_op(c, 3, 0, 8, m68k_get_d8(c, 1), 2u);
        m68k_set_d8(c, 1, _r);
    }
    { /* 0x01F348 */
        c->d[7] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x01F34A */
        c->d[4] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    c->pc = 0x01F34Cu;
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01F34C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F34C */
        u8 _r = (u8)m68k_shift_op(c, 3, 0, 8, m68k_get_d8(c, 1), 1u);
        m68k_set_d8(c, 1, _r);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F34E */
        if (m68k_cond(c, 4)) { c->pc = 0x01F354u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F350u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F350(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F350 */
        c->d[6] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F352 */
        c->pc = 0x01F356u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01F354(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F354 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x01F356u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01F356(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F356 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F35Au);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01F35A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F35A */
        u8 _v = m68k_get_d8(c, 7);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x01F35C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 4) - 1u);
            m68k_set_d16(c, 4, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01F34Cu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01F360u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01F360u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F360(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F360 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F366 */
        if (m68k_cond(c, 6)) { c->pc = 0x01F37Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F368u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F368(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F368 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F36E */
        if (m68k_cond(c, 7)) { c->pc = 0x01F378u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F370u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F370(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F370 */
        c->d[7] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x01F372 */
        c->d[6] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F374 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F378u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F378(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F378 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F37A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F37A */
        c->d[7] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x01F37C */
        c->d[6] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01F37E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F382u);
        c->pc = 0x01F1E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F382(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F382 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F3A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F3A4 */
        u32 _s = bus_read32(g, (u32)(c->a[4] + (u32)(s32)(-30548)));
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3A8 */
        u32 _s = bus_read32(g, (u32)(c->a[4] + (u32)(s32)(-26452)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    c->pc = 0x01F3ACu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01F3AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F3AC */
        u32 _s = bus_read32(g, 0xFFFF88B8u);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3B0 */
        u32 _s = bus_read32(g, 0x88B98005u);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3B6 */
        u8 _s = m68k_get_d8(c, 5);
        u8 _r = (u8)(m68k_get_d8(c, 4) | _s); m68k_set_d8(c, 4, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F3B8 */
        u8 _s = m68k_get_d8(c, 5);
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    { /* 0x01F3BA */
        u8 _s = m68k_get_d8(c, 5);
        m68k_set_d8(c, 4, m68k_sub8(c, _s, m68k_get_d8(c, 4)));
    }
    c->pc = 0x01F3BCu;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01F3B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F3B4 */
        u8 _s = m68k_get_d8(c, 5);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F3B6 */
        u8 _s = m68k_get_d8(c, 5);
        u8 _r = (u8)(m68k_get_d8(c, 4) | _s); m68k_set_d8(c, 4, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F3B8 */
        u8 _s = m68k_get_d8(c, 5);
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    { /* 0x01F3BA */
        u8 _s = m68k_get_d8(c, 5);
        m68k_set_d8(c, 4, m68k_sub8(c, _s, m68k_get_d8(c, 4)));
    }
    c->pc = 0x01F3BCu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F3BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F3BC */
        u8 _s = m68k_get_d8(c, 6);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F3BE */
        c->a[1] -= 4u;
        u32 _s = bus_read32(g, c->a[1]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3C0 */
        c->a[2] -= 4u;
        u32 _s = bus_read32(g, c->a[2]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3C2 */
        u32 _s = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3C4 */
        c->a[3] -= 4u;
        u32 _s = bus_read32(g, c->a[3]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3C6 */
        c->a[3] -= 4u;
        u32 _s = bus_read32(g, c->a[3]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3C8 */
        u8 _s = m68k_get_d8(c, 6);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F3CA */
        c->a[3] -= 4u;
        u32 _s = bus_read32(g, c->a[3]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3CC */
        c->a[4] -= 4u;
        u32 _s = bus_read32(g, c->a[4]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3CE */
        u32 _s = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3D0 */
        c->a[2] -= 4u;
        u32 _s = bus_read32(g, c->a[2]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3D2 */
        c->a[4] -= 4u;
        u32 _s = bus_read32(g, c->a[4]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3D4 */
        u8 _s = m68k_get_d8(c, 6);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F3D6 */
        u8 _s = m68k_get_d8(c, 6);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F3D8 */
        u8 _s = m68k_get_d8(c, 6);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    c->pc = 0x01F3DAu;
    c->cycles -= 196; c->total_cycles += 196ull;
}

void recomp_01F3DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F3DA */
        u8 _s = m68k_get_d8(c, 6);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F3DC */
        c->a[3] -= 4u;
        u32 _s = bus_read32(g, c->a[3]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3DE */
        u32 _s = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3E0 */
        c->a[0] -= 4u;
        u32 _s = bus_read32(g, c->a[0]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3E2 */
        u32 _s = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3E4 */
        u32 _s = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3E6 */
        c->a[4] -= 4u;
        u32 _s = bus_read32(g, c->a[4]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3E8 */
        u8 _s = m68k_get_d8(c, 6);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F3EA */
        c->a[1] -= 4u;
        u32 _s = bus_read32(g, c->a[1]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3EC */
        c->a[0] -= 4u;
        u32 _s = bus_read32(g, c->a[0]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3EE */
        u32 _s = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3F0 */
        c->a[6] -= 4u;
        u32 _s = bus_read32(g, c->a[6]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3F2 */
        u32 _s = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3F4 */
        c->a[2] -= 4u;
        u32 _s = bus_read32(g, c->a[2]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01F3F6 */
        u8 _s = m68k_get_d8(c, 6);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01F3F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 234; c->total_cycles += 234ull;
    { /* 0x01F3FE */
        if (m68k_cond(c, 7)) { c->pc = 0x01F418u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F400u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F400(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F400 */
        if (m68k_cond(c, 14)) { c->pc = 0x01F446u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F402u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F402(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F402 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F406 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01F40C */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01F414 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01F418u;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01F418(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F418 */
        u32 _a = 0xFFFFA062u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F41E */
        if (m68k_cond(c, 7)) { c->pc = 0x01F444u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F420u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F420(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F420 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F424 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01F426 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01F428 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0001F42Au, 0x002Eu));
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    c->cycles -= 50; c->total_cycles += 50ull;
    { /* 0x01F42E */
        if (m68k_cond(c, 10)) { c->pc = 0x01F436u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F430u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F430(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F430 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F434 */
        c->pc = 0x01F420u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F436(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F436 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01F43C */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F440 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01F444u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01F444(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F444 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F446(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F446 */
        u8 _v = bus_read8(g, 0xFFFFA0DAu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F44A */
        if (m68k_cond(c, 10)) { c->pc = 0x01F456u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F44Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F44C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F44C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F450 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    c->pc = 0x01F456u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01F456(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F456 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F528(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F528 */
        u8 _v = bus_read8(g, 0xFFFFA081u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01F52C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F530 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F558u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F532u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F532(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F532 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F534 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F53A */
        if (m68k_cond(c, 7)) { c->pc = 0x01F546u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F53Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F53C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F53C */
        u8 _v = bus_read8(g, 0xFFFFFA0Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F540 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F546u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F542u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F542(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F542 */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] |= 0x00000001u;
    }
    c->pc = 0x01F546u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01F546(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F546 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F54C */
        if (m68k_cond(c, 7)) { c->pc = 0x01F558u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F54Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F54E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F54E */
        u8 _v = bus_read8(g, 0xFFFFFA2Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F552 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F558u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F554u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F554(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F554 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] |= 0x00000002u;
    }
    c->pc = 0x01F558u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01F558(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F558 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F55A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F55A */
        u32 _a = 0xFFFFA310u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F55E */
        u16 _v = 0x708Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA316u, (u16)(_v));
    }
    { /* 0x01F564 */
        u32 _a = 0xFFFFA320u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01F568 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01F56E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01F570(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F570 */
        u8 _v = bus_read8(g, 0xFFFFA310u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01F574 */
        if (m68k_cond(c, 6)) { c->pc = 0x01F614u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F578u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F578(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F578 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F57A */
        u8 _v = bus_read8(g, 0xFFFFA311u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01F57E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01F580 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001F582u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F584 */
        c->pc = m68k_calc_index(c, 0x0001F586u, 0x0002u);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01F590(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F590 */
        c->a[2] = 0xFFFFA320u;
    }
    { /* 0x01F594 */
        u16 _v = 0x8006u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01F598 */
        u16 _v = 0x013Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01F59C */
        u16 _v = 0xB000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01F5A0 */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F5A6u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01F5A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F5A6 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F5A8 */
        u32 _a = 0xFFFFA311u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F5AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01F5AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F5AE */
        c->a[2] = 0xFFFFA320u;
    }
    { /* 0x01F5B2 */
        u16 _v = 0x0800u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01F5B6 */
        u32 _v = 0x00129000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x01F5BC */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01F5C0 */
        u32 _tgt = 0x000077D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F5C6u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01F5C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F5C6 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F5C8 */
        u32 _a = 0xFFFFA311u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F5CC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01F5CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F5CE */
        c->a[2] = 0xFFFFA320u;
    }
    { /* 0x01F5D2 */
        u16 _v = 0x1111u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01F5D6 */
        u16 _v = 0x00FFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01F5DA */
        u32 _v = 0x00000A00u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x01F5E0 */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F5E6u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01F5E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F5E6 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F5E8 */
        u32 _a = 0xFFFFA311u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F5EC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01F5EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F5EE */
        c->a[2] = 0xFFFFA320u;
    }
    { /* 0x01F5F2 */
        u16 _v = 0x0140u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01F5F6 */
        u32 _v = 0x000A69BAu;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x01F5FC */
        u16 _v = 0xB080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01F600 */
        u32 _tgt = 0x000077D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F606u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01F606(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F606 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F608 */
        u32 _a = 0xFFFFA311u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F60C */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA310u, (u8)(_v));
    }
    { /* 0x01F612 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01F614(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F614 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F616 */
        u8 _v = bus_read8(g, 0xFFFFA311u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01F61A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01F61C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001F61Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F620 */
        c->pc = m68k_calc_index(c, 0x0001F622u, 0x0002u);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01F632(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F632 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F638 */
        u32 _a = 0xFFFFA060u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01F63E */
        if (m68k_cond(c, 6)) { c->pc = 0x01F70Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F642u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F642(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F642 */
        u32 _a = 0xFFFFA064u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F648 */
        if (m68k_cond(c, 6)) { c->pc = 0x01F70Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F64Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F64C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F64C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F64E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F64E */
        u32 _a = 0xFFFFA31Eu;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F652 */
        u32 _a = 0xFFFFA31Fu;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01F658 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F662u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F65Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F65A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F65A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA340u, (u8)(_v));
    }
    { /* 0x01F660 */
        c->pc = 0x01F666u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F662(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F662 */
        u32 _a = 0xFFFFA340u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01F666u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F666(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F666 */
        u32 _a = 0xFFFFA062u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F66C */
        if (m68k_cond(c, 6)) { c->pc = 0x01F676u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F66Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F66E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F66E */
        u32 _a = 0xFFFFA066u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F674 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F680u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F676u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F676(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F676 */
        u32 _a = 0xFFFFA340u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F67A */
        u8 _v = 0x05u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    c->pc = 0x01F680u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01F680(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F680 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F682(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F682 */
        u32 _a = 0xFFFFA31Eu;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F686 */
        if (m68k_cond(c, 10)) { c->pc = 0x01F68Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F688u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F688(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F688 */
        u8 _v = 0x05u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    c->pc = 0x01F68Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F68E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F68E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F690(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F690 */
        u32 _a = 0xFFFFA31Eu;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F694 */
        u32 _a = 0xFFFFA31Fu;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01F69A */
        if (m68k_cond(c, 7)) { c->pc = 0x01F6A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F69Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F69C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F69C */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA340u, (u8)(_v));
    }
    { /* 0x01F6A2 */
        c->pc = 0x01F6A8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01F6A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F6A4 */
        u32 _a = 0xFFFFA340u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01F6A8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F6A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F6A8 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01F6AC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F6B0 */
        if (m68k_cond(c, 6)) { c->pc = 0x01F6BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F6B2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F6B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F6B2 */
        u8 _v = bus_read8(g, 0xFFFFA066u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01F6B6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F6BA */
        if (m68k_cond(c, 7)) { c->pc = 0x01F6C6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F6BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F6BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F6BC */
        u32 _a = 0xFFFFA0DBu;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F6C0 */
        u32 _a = 0xFFFFA0DBu;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01F6C6u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01F6C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F6C6 */
        u32 _a = 0xFFFFA062u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F6CC */
        if (m68k_cond(c, 6)) { c->pc = 0x01F6D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F6CEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F6CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F6CE */
        u32 _a = 0xFFFFA066u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F6D4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F6E0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F6D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F6D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F6D6 */
        u32 _a = 0xFFFFA340u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F6DA */
        u8 _v = 0x05u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    c->pc = 0x01F6E0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01F6E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F6E0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F6E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F6E2 */
        c->a[2] = 0xFFFFA320u;
    }
    { /* 0x01F6E6 */
        u16 _v = 0x0140u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01F6EA */
        u32 _v = 0x000A69BAu;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x01F6F0 */
        u16 _v = 0xB080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01F6F4 */
        u32 _tgt = 0x000077D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F6FAu);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01F6FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F6FA */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F6FC */
        u8 _v = 0x06u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F702 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01F704(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F704 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F70A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01F70C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F70C */
        u32 _v = c->d[1];
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        c->d[1] = (u32)(_r);
    }
    { /* 0x01F70E */
        u32 _v = bus_read32(g, 0xFFFFA312u);
        c->a[6] = (u32)(_v);
    }
    { /* 0x01F712 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01F714 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01F718 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F71A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xF0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F71E */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01F720 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001F722u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F724 */
        c->pc = m68k_calc_index(c, 0x0001F726u, 0x0002u);
    }
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_01F728(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F728 */
        u32 _a = m68k_calc_index(c, c->a[2], 0x0032u);
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x32u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F72E */
        u32 _a = m68k_calc_index(c, c->a[2], 0x0032u);
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x32u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F734 */
        u32 _a = m68k_calc_index(c, c->a[2], 0x0020u);
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x32u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F73A */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x64u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F73E */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst | 0xB6016Au); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x01F744u;
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_01F748(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F748 */
        u32 _dst = c->d[1];
        u32 _r = (u32)(_dst & 0xFu); m68k_set_nz32(c, _r);
        c->d[1] = (u32)(_r);
    }
    { /* 0x01F74E */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 1), 8u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x01F750 */
        u32 _v = bus_read32(g, 0xFFFFA312u);
        c->a[6] = (u32)(_v);
    }
    { /* 0x01F754 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01F756 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    c->pc = 0x01F75Au;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01F75A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F75A */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst | 0x8100u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01F75E */
        c->a[2] = 0xFFFFA320u;
    }
    { /* 0x01F762 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x01F766 */
        u16 _v = bus_read16(g, 0xFFFFA316u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x01F76A */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x01F76E */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x01F770 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F772 */
        u32 _a = 0xFFFFA316u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F776 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F77C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_01F77E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F77E */
        u16 _v = 0x718Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA316u, (u16)(_v));
    }
    { /* 0x01F784 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F78A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01F78C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F78C */
        u32 _v = bus_read32(g, 0xFFFFA312u);
        c->a[6] = (u32)(_v);
    }
    { /* 0x01F790 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA312u, (u8)(_v));
    }
    { /* 0x01F794 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA313u, (u8)(_v));
    }
    { /* 0x01F798 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA314u, (u8)(_v));
    }
    { /* 0x01F79C */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA315u, (u8)(_v));
    }
    { /* 0x01F7A0 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F7A6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01F7A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7A8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F7ACu);
        c->pc = 0x01F528u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01F7AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7AC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F7B0 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F8C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F7B4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F7B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7B4 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F7B8 */
        if (m68k_cond(c, 6)) { c->pc = 0x01F7C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F7BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F7BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7BA */
        u32 _v = bus_read32(g, 0xFFFFA312u);
        c->a[6] = (u32)(_v);
    }
    { /* 0x01F7BE */
        c->a[6] += 4u;
    }
    { /* 0x01F7C0 */
        c->pc = 0x01F7C6u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01F7C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7C2 */
        u32 _v = bus_read32(g, 0xFFFFA312u);
        c->a[6] = (u32)(_v);
    }
    c->pc = 0x01F7C6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F7C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7C6 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA312u, (u8)(_v));
    }
    { /* 0x01F7CA */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA313u, (u8)(_v));
    }
    { /* 0x01F7CE */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA314u, (u8)(_v));
    }
    { /* 0x01F7D2 */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA315u, (u8)(_v));
    }
    { /* 0x01F7D6 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F7DC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_01F7DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7DE */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F7E2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F840u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F7E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F7E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7E4 */
        u16 _dst = m68k_get_d16(c, 1);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F7E8 */
        if (m68k_cond(c, 6)) { c->pc = 0x01F81Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F7EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F7EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7EA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F7EEu);
        c->pc = 0x01F528u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01F7EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7EE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F7F2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F8C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F7F6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01F7F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7F6 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F7FA */
        if (m68k_cond(c, 7)) { c->pc = 0x01F804u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F7FCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F7FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F7FC */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F800 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F80Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F802u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F802(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F802 */
        if (m68k_cond(c, 6)) { c->pc = 0x01F812u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F804u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F804(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F804 */
        u32 _a = 0xFFFFA033u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F80A */
        if (m68k_cond(c, 6)) { c->pc = 0x01F812u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F80Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F80C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F80C */
        u8 _v = bus_read8(g, 0xFFFFFA15u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01F810 */
        c->pc = 0x01F81Cu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F812(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F812 */
        u8 _v = bus_read8(g, 0xFFFFFA35u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01F816 */
        c->pc = 0x01F81Cu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F81A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F81A */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->pc = 0x01F81Cu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01F81C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F81C */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0DDu, (u8)(_v));
    }
    { /* 0x01F820 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x01F822 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x01F824 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0001F826u, 0x103Cu));
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x01F828 */
        c->a[2] = 0xFFFFA320u;
    }
    { /* 0x01F82C */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01F830 */
        u32 _v = 0x00000A00u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x01F836 */
        u32 _tgt = 0x000077D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F83Cu);
        c->pc = _tgt;
    }
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_01F83C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F83C */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F83E */
        c->pc = 0x01F85Au;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01F840(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F840 */
        c->a[2] = 0xFFFFA320u;
    }
    { /* 0x01F844 */
        u16 _v = 0x1111u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01F848 */
        u16 _v = 0x00FFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01F84C */
        u32 _v = 0x00000A00u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x01F852 */
        u32 _tgt = 0x00007826u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01F858u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01F858(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F858 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01F85Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01F85A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F85A */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F860 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01F862(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F862 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F866 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F86A */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F86E */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F872 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F876 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F87A */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F87E */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F882 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F886 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F88A */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F88E */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01F892u;
    c->cycles -= 192; c->total_cycles += 192ull;
}

void recomp_01F874(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F874 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, 8u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01F876 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F87A */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F87E */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F882 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F886 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F88A */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F88E */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01F892u;
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_01F892(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F892 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01F896 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0DCu, (u8)(_v));
    }
    { /* 0x01F89A */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F8A0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01F8A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F8A2 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F8A6 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F8B6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F8A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F8A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F8A8 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0DAu, (u8)(_v));
    }
    { /* 0x01F8AE */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F8B4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01F8B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F8B6 */
        u16 _v = 0x708Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA316u, (u16)(_v));
    }
    { /* 0x01F8BC */
        c->pc = 0x0001F8D0u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01F8C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F8C2 */
        u8 _v = 0x05u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01F8C8 */
        u8 _v = 0xFFu;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0DAu, (u8)(_v));
    }
    { /* 0x01F8CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01F8D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F8D0 */
        u8 _v = bus_read8(g, 0xFFFFA0DCu);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01F8D4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01F8D8 */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x0001F8DAu, 0x0010u));
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA311u, (u8)(_v));
    }
    { /* 0x01F8DE */
        u32 _a = 0xFFFFA0DBu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01F8E2 */
        u16 _v = 0x005Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA31Eu, (u16)(_v));
    }
    { /* 0x01F8E8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_01F8EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F8EA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x01F8EEu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01F8EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F8EE */
        c->a[2] = 0xFFFFA320u;
    }
    { /* 0x01F8F2 */
        c->a[0] = 0x00C00004u;
    }
    { /* 0x01F8F8 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01F8FC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01F8FE */
        if (c->d[4] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[4] |= 0x00000010u;
    }
    { /* 0x01F902 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x01F904 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x01F908u;
    }
    c->cycles -= 82; c->total_cycles += 82ull;
}

void recomp_01F908(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F908 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F90A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01F90E */
        if (m68k_cond(c, 7)) { c->pc = 0x01F96Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F910u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F910(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F910 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01F914 */
        if (m68k_cond(c, 7)) { c->pc = 0x01F92Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F916u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F916(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F916 */
        if (m68k_cond(c, 14)) { c->pc = 0x01F924u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F918u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F918(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F918 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F91C */
        u32 _a = 0xFFFFA320u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01F920 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x01F922u;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01F922(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F922 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01F924(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F924 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01F926 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F92A */
        c->pc = 0x01F908u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_01F92C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F92C */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F930 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F932 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x01F93A */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01F93C */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01F93E */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F940 */
        u32 _v = bus_read32(g, c->a[2]);
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x01F942 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F944 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x01F946u;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_01F946(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F946 */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01F94E */
        if (m68k_cond(c, 6)) { c->pc = 0x01F946u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F950u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F950(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F950 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F952 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x01F95A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F95C */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x01F960 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        c->a[3] = (u32)(_v);
    }
    { /* 0x01F962 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01F964 */
        u16 _v = bus_read16(g, c->a[3]);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F968 */
        c->pc = 0x01F908u;
    }
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_01F96A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F96A */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F96E */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F970 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01F972 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x01F974 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01F976 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01F978 */
        u16 _v = 0x9780u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F97C */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01F97E */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u8)(_v));
    }
    c->pc = 0x01F982u;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_01F982(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F982 */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F984 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x01F988 */
        if (m68k_cond(c, 6)) { c->pc = 0x01F982u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F98Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F98A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F98A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F98C */
        u32 _dst = c->d[2];
        u32 _r = m68k_add32(c, (u32)0x10000u, _dst);
        c->d[2] = (u32)(_r);
    }
    { /* 0x01F992 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01F994 */
        u16 _r = (u16)m68k_shift_op(c, 3, 0, 16, m68k_get_d16(c, 5), 8u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x01F996 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F998 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01F99A */
        u16 _v = 0x9780u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F99E */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01F9A0 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u8)(_v));
    }
    c->pc = 0x01F9A4u;
    c->cycles -= 106; c->total_cycles += 106ull;
}

void recomp_01F9A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F9A4 */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01F9A6 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x01F9AA */
        if (m68k_cond(c, 6)) { c->pc = 0x01F9A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F9ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F9AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F9AC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x01F9AE */
        u32 _dst = c->d[2];
        u32 _r = m68k_sub32(c, (u32)0x10000u, _dst);
        c->d[2] = (u32)(_r);
    }
    { /* 0x01F9B4 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x01F9B8 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x01F9BA */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x01F9BE */
        c->pc = 0x01F908u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_01F9C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F9C2 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x01F9C4 */
        if (m68k_cond(c, 11)) { c->pc = 0x01F9D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F9C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F9C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F9C6 */
        c->a[2] = 0xFFFFFA00u;
    }
    { /* 0x01F9CA */
        c->a[3] = 0xFFFFFA04u;
    }
    { /* 0x01F9CE */
        c->a[4] = 0xFFFFFA0Cu;
    }
    { /* 0x01F9D2 */
        c->pc = 0x01F9E2u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01F9D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F9D6 */
        c->a[2] = 0xFFFFFA20u;
    }
    { /* 0x01F9DA */
        c->a[3] = 0xFFFFFA24u;
    }
    { /* 0x01F9DE */
        c->a[4] = 0xFFFFFA2Cu;
    }
    c->pc = 0x01F9E2u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01F9E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F9E2 */
        u8 _v = bus_read8(g, c->a[4]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01F9E4 */
        u32 _a = c->a[2];
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01F9E6 */
        u32 _a = c->a[2];
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0x5F5E0FFu, _dst);
    }
    c->cycles -= 50; c->total_cycles += 50ull;
    { /* 0x01F9EC */
        if (m68k_cond(c, 5)) { c->pc = 0x01F9F4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F9EEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F9EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F9EE */
        u32 _v = 0x05F5E0FFu;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
    }
    c->pc = 0x01F9F4u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01F9F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F9F4 */
        u32 _v = bus_read32(g, c->a[2]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01F9F6 */
        u32 _s = bus_read32(g, c->a[3]);
        m68k_cmp32(c, _s, m68k_get_d32(c, 0));
    }
    c->cycles -= 26; c->total_cycles += 26ull;
    { /* 0x01F9F8 */
        if (m68k_cond(c, 5)) { c->pc = 0x01FA16u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01F9FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01F9FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01F9FA */
        u32 _a = c->a[3];
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0xEA60u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01FA00 */
        u16 _v = 0x0043u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01FA04 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FA0Au);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01FA0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA0A */
        u32 _a = c->a[4];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01FA0C */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x63u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01FA10 */
        if (m68k_cond(c, 5)) { c->pc = 0x01F9F4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FA12u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FA12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA12 */
        u8 _v = 0x63u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
    }
    c->pc = 0x01FA16u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01FA16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA16 */
        u8 _s = bus_read8(g, c->a[4]);
        m68k_cmp8(c, _s, m68k_get_d8(c, 1));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01FA18 */
        if (m68k_cond(c, 7)) { c->pc = 0x01FA1Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FA1Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FA1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA1A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FA1Eu);
        c->pc = 0x01FA2Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01FA1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA1E */
        u32 _v = bus_read32(g, 0xFFFFFA40u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01FA22 */
        u32 _s = bus_read32(g, c->a[2]);
        m68k_cmp32(c, _s, m68k_get_d32(c, 0));
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x01FA24 */
        if (m68k_cond(c, 4)) { c->pc = 0x01FA2Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FA26u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FA26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA26 */
        u32 _v = bus_read32(g, c->a[2]);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFFA40u, (u32)(_v));
    }
    c->pc = 0x01FA2Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01FA2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA2A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01FA2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA2C */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[0]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[7]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x01FA30 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 98; c->total_cycles += 98ull;
    { /* 0x01FA32 */
        if (m68k_cond(c, 11)) { c->pc = 0x01FA38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FA34u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FA34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA34 */
        u8 _v = m68k_get_d8(c, 5);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01FA36 */
        c->pc = 0x01FA3Au;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01FA38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA38 */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x01FA3Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01FA3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA3A */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x01FA3E */
        u8 _v = bus_read8(g, c->a[4]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x01FA40 */
        u8 _v = m68k_get_d8(c, 6);
        u8 _r = m68k_sub8(c, 1u, _v);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01FA42 */
        if (m68k_cond(c, 10)) { c->pc = 0x01FA46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FA44u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FA44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA44 */
        u8 _v = m68k_get_d8(c, 6);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->pc = 0x01FA46u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01FA46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA46 */
        u32 _tgt = 0x0001F1E8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FA4Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01FA4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA4C */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[7] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x01FA50 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01FA72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA72 */
        c->a[0] = 0x0001FA72u;
    }
    { /* 0x01FA76 */
        c->a[0] -= 4u;
        u32 _s = bus_read32(g, c->a[0]);
        m68k_cmp32(c, _s, m68k_get_d32(c, 3));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01FA78 */
        if (m68k_cond(c, 4)) { c->pc = 0x01FA9Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FA7Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FA7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA7A */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01FA7E */
        u32 _v = c->d[4];
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        c->d[4] = (u32)(_r);
    }
    c->pc = 0x01FA80u;
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01FA80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA80 */
        c->a[0] -= 4u;
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x01FA82 */
        u32 _s = c->d[2];
        m68k_cmp32(c, _s, m68k_get_d32(c, 3));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01FA84 */
        if (m68k_cond(c, 5)) { c->pc = 0x01FA92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FA86u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FA86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA86 */
        c->d[1] = 0xFFFFFFFFu; m68k_set_nz32(c, 0xFFFFFFFFu);
    }
    c->pc = 0x01FA88u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01FA88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA88 */
        u8 _v = m68k_get_d8(c, 1);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01FA8A */
        u32 _s = c->d[2];
        m68k_set_d32(c, 3, m68k_sub32(c, _s, m68k_get_d32(c, 3)));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01FA8C */
        if (m68k_cond(c, 4)) { c->pc = 0x01FA88u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FA8Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FA8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA8E */
        u32 _s = c->d[2];
        m68k_set_d32(c, 3, m68k_add32(c, _s, m68k_get_d32(c, 3)));
    }
    { /* 0x01FA90 */
        u8 _s = m68k_get_d8(c, 1);
        u8 _r = (u8)(m68k_get_d8(c, 4) | _s); m68k_set_d8(c, 4, _r); m68k_set_nz8(c, _r);
    }
    c->pc = 0x01FA92u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01FA92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA92 */
        u32 _r = (u32)m68k_shift_op(c, 3, 1, 32, m68k_get_d32(c, 4), 4u);
        m68k_set_d32(c, 4, _r);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01FA94 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01FA80u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01FA98u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01FA98u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01FA98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA98 */
        u8 _s = m68k_get_d8(c, 3);
        u8 _r = (u8)(m68k_get_d8(c, 4) | _s); m68k_set_d8(c, 4, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01FA9A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01FA9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FA9C */
        u32 _v = 0x99999999u;
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x01FAA2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01FAE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FAE6 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x01FAE8 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x01FAECu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01FAEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FAEC */
        u32 _v = bus_read32(g, 0xFFFFFA00u);
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x01FAF0 */
        u32 _tgt = 0x0001FA72u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FAF6u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01FAF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FAF6 */
        u32 _v = bus_read32(g, 0x0001FB42u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01FAFC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FB00u);
        c->pc = 0x01FB20u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_01FB00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB00 */
        u32 _v = bus_read32(g, 0xFFFFFA20u);
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x01FB04 */
        u32 _tgt = 0x0001FA72u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FB0Au);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01FB0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB0A */
        u32 _v = bus_read32(g, 0x0001FB46u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01FB10 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FB14u);
        c->pc = 0x01FB20u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_01FB14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB14 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x01FB1C */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x01FB1Eu;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01FB1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB1E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01FB20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB20 */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01FB24 */
        c->a[0] = 0x00C00004u;
    }
    { /* 0x01FB2A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    c->pc = 0x01FB2Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01FB2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB2C */
        u32 _r = (u32)m68k_shift_op(c, 3, 1, 32, m68k_get_d32(c, 4), 4u);
        m68k_set_d32(c, 4, _r);
    }
    { /* 0x01FB2E */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01FB30 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01FB34 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01FB36 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001FB38u, 0x0012u));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    c->cycles -= 54; c->total_cycles += 54ull;
    { /* 0x01FB3C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01FB2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01FB40u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01FB40u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01FB40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB40 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01FB46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x01FB46u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01FB4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB4A */
        u32 _s = bus_read32(g, c->a[0]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01FB4C */
        u32 _s = bus_read32(g, c->a[1]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01FB4E */
        u32 _s = bus_read32(g, c->a[2]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01FB50 */
        u32 _s = bus_read32(g, c->a[3]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01FB52 */
        u32 _s = bus_read32(g, c->a[4]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01FB54 */
        u32 _s = bus_read32(g, c->a[5]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01FB56 */
        u32 _s = bus_read32(g, c->a[6]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01FB58 */
        u32 _s = bus_read32(g, c->a[7]);
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01FB5A */
        u32 _s = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01FB5C */
        u32 _s = bus_read32(g, c->a[1]);
        c->a[1] += 4u;
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01FB5E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 172; c->total_cycles += 172ull;
    { /* 0x01FB62 */
        if (m68k_cond(c, 7)) { c->pc = 0x01FB6Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FB64u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FB64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB64 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x01FB66 */
        if (m68k_cond(c, 7)) { c->pc = 0x01FBF0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FB6Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01FB6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB6A */
        c->pc = 0x01FC0Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01FB6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB6E */
        c->d[0] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x01FB70 */
        u32 _v = c->d[1];
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        c->d[1] = (u32)(_r);
    }
    { /* 0x01FB72 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01FB74 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(64));
    }
    c->pc = 0x01FB78u;
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01FB78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FB78 */
        u16 _v = 0x0016u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01FB7C */
        u32 _v = 0x0001FDBEu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01FB84 */
        u8 _v = 0x0Au;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(45)), (u8)(_v));
    }
    { /* 0x01FB8A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x01FB90 */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x01FB96 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01FB9A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01FB9E */
        u16 _v = 0x008Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x01FBA4 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01FBA8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(58));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01FBAC */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x01FBB0 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01FBB2 */
        u32 _dst = c->d[1];
        u32 _r = m68k_add32(c, (u32)0x1C71C7u, _dst);
        c->d[1] = (u32)(_r);
    }
    { /* 0x01FBB8 */
        u32 _dst = c->d[1];
        u32 _r = (u32)(_dst & 0xFFFFFFu); m68k_set_nz32(c, _r);
        c->d[1] = (u32)(_r);
    }
    { /* 0x01FBBE */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01FBC0 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(64));
    }
    c->cycles -= 232; c->total_cycles += 232ull;
    { /* 0x01FBC4 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01FB78u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01FBC8u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01FBC8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01FBC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FBC8 */
        u8 _v = bus_read8(g, 0xFFFFA081u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01FBCC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01FBD0 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01FBD4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01FBDCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FBD6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FBD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FBD6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FBDAu);
        c->pc = 0x01FC18u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01FBDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FBDA */
        c->pc = 0x01FBE0u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01FBDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FBDC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FBE0u);
        c->pc = 0x01FC14u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01FBE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FBE0 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA34Au, (u16)(_v));
    }
    { /* 0x01FBE6 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x01FBEC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01FBF0u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01FBF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FBF0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01FBF4 */
        if (m68k_cond(c, 11)) { c->pc = 0x01FBFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FBF8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01FBF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FBF8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01FBFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FBFA */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x01FC00 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    { /* 0x01FC06 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01FC0Au;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01FC0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC0A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01FC0E */
        if (m68k_cond(c, 11)) { c->pc = 0x01FEA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FC12u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01FC12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC12 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01FC14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC14 */
        c->d[0] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    { /* 0x01FC16 */
        c->pc = 0x01FC1Au;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01FC18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC18 */
        c->d[0] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    c->pc = 0x01FC1Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01FC1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC1A */
        u32 _tgt = 0x00059898u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FC20u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01FC20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC20 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x14u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01FC24 */
        if (m68k_cond(c, 15)) { c->pc = 0x01FC88u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FC26u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FC26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC26 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x20u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01FC2A */
        if (m68k_cond(c, 12)) { c->pc = 0x01FC30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FC2Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FC2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC2C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01FC2E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x01FC30u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01FC30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC30 */
        u32 _v = c->d[1];
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        c->d[1] = (u32)(_r);
    }
    { /* 0x01FC32 */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x01FC36 */
        u32 _v = 0xFFFFB000u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x01FC3C */
        c->a[0] = 0x0001FC8Au;
    }
    c->pc = 0x01FC42u;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_01FC42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC42 */
        u32 _tgt = 0x00005884u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FC48u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01FC48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC48 */
        if (m68k_cond(c, 6)) { c->pc = 0x01FC88u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FC4Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FC4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC4A */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(0)), (u16)(_v));
    }
    { /* 0x01FC50 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(28)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x01FC54 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst & 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01FC58 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01FC5C */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x01FC60 */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x01FC66 */
        u16 _v = 0x0034u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(84)), (u16)(_v));
    }
    { /* 0x01FC6C */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01FC70 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x01FC74 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01FC78u);
        c->pc = 0x01FEACu;
    }
    c->cycles -= 130; c->total_cycles += 130ull;
}

void recomp_01FC78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC78 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(72)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01FC7C */
        if (m68k_cond(c, 10)) { c->pc = 0x01FC84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FC7Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FC7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC7E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    c->pc = 0x01FC84u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01FC84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC84 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01FC42u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01FC88u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01FC88u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01FC88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC88 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01FC8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FC8A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x80C0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01FC8E */
        c->a[0] -= 4u;
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] = (u32)(_v);
    }
    c->pc = 0x01FC90u;
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01FDBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FDBE */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01FDC4 */
        if (m68k_cond(c, 6)) { c->pc = 0x01FDCEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FDC6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FDC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FDC6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x01FDCC */
        c->pc = 0x01FDD4u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01FDCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FDCE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    c->pc = 0x01FDD4u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01FDD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FDD4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01FDD8 */
        if (m68k_cond(c, 11)) { c->pc = 0x01FEA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FDDCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01FDDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FDDC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01FDE0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u8 _dst = bus_read8(g, _a);
        u8 _r = m68k_add8(c, (u8)0x9u, _dst);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01FDE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(58));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x8A000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01FDEE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(58)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01FDF2 */
        c->a[0] = 0x00007CC0u;
    }
    { /* 0x01FDF8 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01FDFA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01FDFE */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01FE00 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01FE04 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01FE08 */
        u32 _r = (u32)(s32)(s16)(c->d[1] & 0xFFFFu);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01FE0A */
        u32 _r = (u32)(s32)(s16)(c->d[0] & 0xFFFFu);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01FE0C */
        u16 _s = m68k_get_d16(c, 2);
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x01FE0E */
        u16 _s = m68k_get_d16(c, 2);
        c->d[0] = m68k_muls(c, _s, m68k_get_d16(c, 0));
    }
    { /* 0x01FE10 */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x01FE14 */
        u32 _s = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x01FE18 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x01FE1C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x01FE20 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01FE26 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    { /* 0x01FE2C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01FE30 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01FE34 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 392; c->total_cycles += 392ull;
    { /* 0x01FE38 */
        if (m68k_cond(c, 4)) { c->pc = 0x01FE86u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FE3Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FE3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FE3A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01FE3E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01FE42 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01FE46 */
        if (m68k_cond(c, 4)) { c->pc = 0x01FE86u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01FE48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01FE48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FE48 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01FE4E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01FE52 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1Cu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01FE56 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0001FE58u, 0x0030u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01FE5C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x20u));
    }
    { /* 0x01FE62 */
        c->d[3] = 0x00000012u; m68k_set_nz32(c, 0x00000012u);
    }
    { /* 0x01FE64 */
        c->d[4] = 0x00000024u; m68k_set_nz32(c, 0x00000024u);
    }
    { /* 0x01FE66 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x01FE6A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01FE6E */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x01FE70 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x01FE72 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x01FE76 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x01FE7A */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x01FE7C */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x01FE7E */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x01FE82 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    c->pc = 0x01FE86u;
    c->cycles -= 186; c->total_cycles += 186ull;
}

void recomp_01FE86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FE86 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01FEA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FEA8 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01FEAA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01FEAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FEAC */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x01FEB2 */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x01FEB4 */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x01FEB8 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x01FEBA */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01FEBE */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01FEC2 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x01FEC4 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x01FEC6 */
        u16 _s = m68k_get_d16(c, 4);
        c->d[3] = m68k_muls(c, _s, m68k_get_d16(c, 3));
    }
    { /* 0x01FEC8 */
        u16 _s = m68k_get_d16(c, 4);
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x01FECA */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01FECE */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(72)), (u32)(_v));
    }
    { /* 0x01FED2 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01FED4 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01FED6 */
        u32 _r = (u32)(s32)(s16)(c->d[3] & 0xFFFFu);
        c->d[3] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01FED8 */
        u32 _r = (u32)(s32)(s16)(c->d[2] & 0xFFFFu);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01FEDA */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 3), 1u);
        m68k_set_d32(c, 3, _r);
    }
    { /* 0x01FEDC */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 2), 1u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x01FEDE */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(76)), (u32)(_v));
    }
    { /* 0x01FEE2 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(80)), (u32)(_v));
    }
    { /* 0x01FEE6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01FEEA */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, (u16)0x120u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x01FEEE */
        u16 _s = 0x0080u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x01FEF2 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 2), 7u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x01FEF4 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, (u16)0x120u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x01FEF8 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01FEFC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01FF00 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, (u16)0x100u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x01FF04 */
        u16 _s = 0x0080u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x01FF08 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 2), 7u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x01FF0A */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, (u16)0x100u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x01FF0E */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01FF12 */
        u32 _v = 0x00800000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(58)), (u32)(_v));
    }
    { /* 0x01FF1A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 572; c->total_cycles += 572ull;
}

void recomp_01FFF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01FFF0 */
        u32 _v = 0x000811BAu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01FFF8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_020004(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x020004 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0x00000008u, (u8)(_v));
    }
    c->pc = 0x020008u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_020008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x020008 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0x00000008u, (u8)(_v));
    }
    { /* 0x02000C */
        u8 _v = bus_read8(g, 0x00020016u);
        m68k_set_nz8(c, _v);
        bus_write8(g, m68k_calc_index(c, c->a[0], 0x11C4u), (u8)(_v));
    }
    c->pc = 0x020012u;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_020820(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x020820 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0210EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0210EE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0210F2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0211BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0211BA */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0211C0 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x0211C4u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0211C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0211C4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0211C8 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0211CA */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000211CCu, 0x009Eu));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x0211D0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x800u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x0211D8u;
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_0211CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0211CE */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        c->a[2] += 1u;
        u8 _r = (u8)(_dst | 0xA9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0211D2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0211D6 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xA9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0211DA */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] |= _bit;
    }
    { /* 0x0211DC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x0211E0 */
        if (m68k_cond(c, 13)) { c->pc = 0x0211E8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0211E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0211D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0211D8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0x1C00000u, _dst);
    }
    c->cycles -= 26; c->total_cycles += 26ull;
    { /* 0x0211E0 */
        if (m68k_cond(c, 13)) { c->pc = 0x0211E8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0211E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0211E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0211E2 */
        c->pc = 0x00021838u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0211E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0211E8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_021838(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x021838 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x02183Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_02183E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x02183E */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x021840 */
        c->pc = 0x00005812u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_02303C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x02303C */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x023040 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x023044 */
        if (m68k_cond(c, 6)) { c->pc = 0x02304Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x023046u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_023046(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x023046 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    c->pc = 0x02304Au;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_02304A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x02304A */
        u32 _v = 0x000007FFu;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x023050 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x023054 */
        u16 _dvr = m68k_get_d16(c, 2);
        c->pc = 0x023056u;
        if (m68k_divu(g, c, 0, _dvr)) { c->cycles -= 38; c->total_cycles += 38; return; }
    }
    { /* 0x023056 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x02305A */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x023060 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x023066 */
        u32 _v = 0x00081228u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x02306E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(38));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x023072 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x023076 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x023078 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 300; c->total_cycles += 300ull;
}

void recomp_023862(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x023862 */
        c->a[4] -= 2u;
        u32 _a = c->a[4];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x337Cu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x023866 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(21097));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x40u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x02386C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x75u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x023870 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 62; c->total_cycles += 62ull;
    { /* 0x023874 */
        if (m68k_cond(c, 10)) { c->pc = 0x02388Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x023876u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_023876(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x023876 */
        u32 _v = 0x000FCDFEu;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x02387E */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x023884 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x023888 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x02388Cu;
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_02388C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x02388C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_023B18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x023B18 */
        c->pc = 0x00021838u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_023B80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x023B80 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x023B84 */
        if (m68k_cond(c, 11)) { c->pc = 0x023B88u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x023B86u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_023B86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x023B86 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_023B88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x023B88 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x023B8E */
        c->pc = 0x023B18u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_02FFEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x02FFEC */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x02FFEE */
        c->d[3] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x02FFF0 */
        u16 _v = 0x0030u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x02FFF4 */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x02FFFAu);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_02FFFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x02FFFA */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(84)));
        c->a[1] = (u32)(_v);
    }
    { /* 0x02FFFE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(124));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 3), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x030002 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(127));
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d | m68k_get_d8(c, 2)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x030006 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x03000C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(126)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x030010 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(28));
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d | m68k_get_d8(c, 0)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x030014 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(26)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x03001A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 132; c->total_cycles += 132ull;
    { /* 0x030020 */
        if (m68k_cond(c, 6)) { c->pc = 0x030024u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x030022u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_03001E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03001E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x6602u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x030022u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_030022(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x030022 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_030024(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x030024 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(64));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x03002A */
        u32 _v = 0x843C0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(76)), (u32)(_v));
    }
    { /* 0x030032 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(76)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x030036 */
        if (m68k_cond(c, 10)) { c->pc = 0x030040u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x030038u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_030038(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x030038 */
        u32 _tgt = 0x000362C8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x03003Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_03003E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03003E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_030040(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x030040 */
        u32 _v = c->a[0];
        c->a[1] = (u32)(_v);
    }
    { /* 0x030042 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x030048u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_030048(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x030048 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(0)), (u16)(_v));
    }
    { /* 0x03004E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0362C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0362C8 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(76));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0362CE */
        if (m68k_cond(c, 7)) { c->pc = 0x03635Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0362D2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0362D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0362D2 */
        u32 _v = 0x0003636Au;
        c->a[4] = (u32)(_v);
    }
    { /* 0x0362D8 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0362DA */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(77)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0362DE */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[4], 0x7000u));
        c->a[4] = (u32)(_v);
    }
    { /* 0x0362E2 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(76)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0362E6 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x0362EA */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[4], 0x7000u));
        c->a[4] = (u32)(_v);
    }
    { /* 0x0362EE */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x0362F0u;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_0362F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0362F0 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0362F2 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(78)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0362F6 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 7), 1u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x0362F8 */
        c->a[3] = m68k_calc_index(c, c->a[4], 0x7000u);
    }
    { /* 0x0362FC */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0362FE */
        u8 _dst = m68k_get_d8(c, 7);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 50; c->total_cycles += 50ull;
    { /* 0x036302 */
        if (m68k_cond(c, 7)) { c->pc = 0x036360u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x036304u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_036304(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036304 */
        u8 _s = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(79)));
        m68k_cmp8(c, _s, m68k_get_d8(c, 7));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x036308 */
        if (m68k_cond(c, 2)) { c->pc = 0x036352u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x03630Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_03630A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03630A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x03630Eu);
        c->pc = 0x038750u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_03630E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03630E */
        u32 _s = 0x00000000u;
        m68k_cmp32(c, _s, c->a[6]);
    }
    c->cycles -= 14; c->total_cycles += 14ull;
    { /* 0x036314 */
        if (m68k_cond(c, 7)) { c->pc = 0x03635Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x036316u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_036316(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036316 */
        u32 _v = c->a[6];
        c->a[5] = (u32)(_v);
    }
    { /* 0x036318 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x03631Cu);
        c->pc = 0x038912u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_03631C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03631C */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[5] + (u32)(s32)(112)), (u32)(_v));
    }
    { /* 0x036320 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[5] + (u32)(s32)(104)), (u32)(_v));
    }
    { /* 0x036324 */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[5] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x036328 */
        u16 _v = bus_read16(g, c->a[3]);
        c->a[3] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(0)), (u16)(_v));
    }
    { /* 0x03632C */
        u16 _v = bus_read16(g, c->a[3]);
        c->a[3] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x03632E */
        u16 _v = bus_read16(g, c->a[3]);
        c->a[3] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x036330 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
    { /* 0x036336 */
        if (m68k_cond(c, 7)) { c->pc = 0x03633Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x036338u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_036338(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036338 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->pc = 0x03633Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_03633A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03633A */
        u16 _s = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(6)));
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x03633E */
        u16 _s = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x036342 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x036346 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x03634A */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(78));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 4u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x03634E */
        u32 _v = c->a[5];
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x036350 */
        c->pc = 0x0362F0u;
    }
    c->cycles -= 78; c->total_cycles += 78ull;
}

void recomp_036352(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036352 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(79));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFEu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x036358 */
        if (m68k_cond(c, 7)) { c->pc = 0x03635Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x03635Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_03635A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03635A */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(79));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x03635Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_03635E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03635E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_036360(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036360 */
        u32 _v = 0x00000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(76)), (u32)(_v));
    }
    { /* 0x036368 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0363EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0363EA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0363EE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0363F2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0363F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0363F2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0363F6u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0363F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0363F6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0363FAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0363FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0363FA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0363FE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x60u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x036402u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_036402(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036402 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036406 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03640A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xEEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03640E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036412 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036416 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03641A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03641E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x036422u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_036422(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036422 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xB2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036426 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03642A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03642E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036432 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x036436u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_036436(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036436 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03643A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03643E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x68u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036442 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x72u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x036446u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_036446(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036446 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03644A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x9Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03644E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036452 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036456 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x6Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03645A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x7Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x03645Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_03645E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03645E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x88u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x036462u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_036462(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036462 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x5Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036466 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x6Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03646A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x76u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03646E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x88u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036472 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x92u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036476 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03647A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xAEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03647E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036482 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xCAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036486 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03648A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xE6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03648E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036492 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036496 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03649A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xB6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03649E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0364A2u;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_0364A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0364A2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xDAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364A6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0364AAu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0364AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0364AA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0364AEu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0364AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0364AE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364B2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xAAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364B6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0364BAu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0364BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0364BA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364BE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0364C2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0364C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0364C2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364C6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364CA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364CE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xE0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364D2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xEAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0364D6u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0364D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0364D6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364DA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x96u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364DE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364E2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364E6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x94u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364EA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x9Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364EE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364F2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xB2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364F6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364FA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0364FE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036502 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036506 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x48u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03650A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x52u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03650E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x5Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036512 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x9Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x036516u;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_036516(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036516 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03651A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03651E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x14u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036522 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x26u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036526 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03652A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x52u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03652E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036532 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x36u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036536 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x03653Au;
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_03653A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03653A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03653E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036542 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xE6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036546 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03654A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03654E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036552 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x3Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036556 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x60u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x03655Au;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_03655A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03655A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x82u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03655E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036562 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x96u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036566 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03656A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xAAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03656E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036572 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036576 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03657A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03657E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036582 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xE6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036586 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03658A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03658E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036592 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036596 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x03659Au;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_03659A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03659A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x22u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03659E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365A2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x86u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365A6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365AA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365AE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x6Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365B2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x76u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365B6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x80u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365BA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xB2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365BE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365C2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0365C6u;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_0365C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0365C6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xCEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365CA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365CE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xE2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365D2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365D6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365DA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365DE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0365E2u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0365E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0365E2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365E6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365EA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0365EEu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0365EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0365EE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365F2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365F6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xB6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0365FA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0365FEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0365FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0365FE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036602 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036606 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03660A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03660E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036612 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x14u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036616 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03661A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x58u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03661E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x92u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036622 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036626 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xDEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03662A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03662E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x036632u;
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_036632(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036632 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xCCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036636 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03663A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03663E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x3Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036642 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x036646u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_036646(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036646 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x86u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03664A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03664E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036652 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036656 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xE6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x03665Au;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_03665A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03665A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03665E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036662 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036666 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03666A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x68u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x03666Eu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_03666E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03666E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xEAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036672 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036676 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03667A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x60u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03667E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x6Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x036682u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_036682(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036682 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036686 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x86u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03668A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03668E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x9Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036692 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036696 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xDEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03669A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xE8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03669E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x3Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366A2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366A6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x6Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0366AAu;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_0366AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0366AA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366AE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366B2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366B6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366BA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x60u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366BE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x92u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366C2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366C6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366CA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366CE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xDAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366D2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0366D6u;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_0366D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0366D6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366DA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366DE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366E2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366E6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366EA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x60u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366EE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x6Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366F2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366F6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x7Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366FA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0366FE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xE2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x036702u;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_036702(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x036702 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036706 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03670A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03670E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036712 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036716 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x60u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03671A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x6Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03671E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036722 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xFEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x036726 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x03672A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x64u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x03672Eu;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_038750(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x038750 */
        u16 _v = 0x004Eu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x038754 */
        u32 _v = 0x00000080u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x03875A */
        u32 _v = 0xFFFFB000u;
        c->a[6] = (u32)(_v);
    }
    { /* 0x038760 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x038762 */
        u32 _v = c->a[6];
        c->a[5] = (u32)(_v);
    }
    { /* 0x038764 */
        u32 _v = 0x00000000u;
        c->a[6] = (u32)(_v);
    }
    c->pc = 0x03876Au;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_03876A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03876A */
        u16 _s = m68k_get_d16(c, 7);
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x03876C */
        if (m68k_cond(c, 4)) { c->pc = 0x038794u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x03876Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_03876E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03876E */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(0)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x038772 */
        if (m68k_cond(c, 7)) { c->pc = 0x038782u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x038774u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_038774(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x038774 */
        u32 _a = (u32)(c->a[5] + (u32)(s32)(0));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xFFFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x03877A */
        if (m68k_cond(c, 7)) { c->pc = 0x038782u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x03877Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_03877C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03877C */
        u32 _s = c->d[6];
        c->a[5] += _s;
    }
    { /* 0x03877E */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x038780 */
        c->pc = 0x03876Au;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_038782(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x038782 */
        u32 _v = c->a[5];
        c->a[6] = (u32)(_v);
    }
    { /* 0x038784 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(30)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x038788 */
        if (m68k_cond(c, 6)) { c->pc = 0x0387D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x03878Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_03878C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03878C */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(32)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x038790 */
        if (m68k_cond(c, 6)) { c->pc = 0x0387D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x038794u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_038794(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x038794 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0387D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0387D6 */
        c->pc = 0x00000592u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_038912(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x038912 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x038914 */
        c->d[6] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    c->pc = 0x038916u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_038916(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x038916 */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x038918 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x038916u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x03891Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x03891Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_03891C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03891C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
        c->a[6] += 2u;
    }
    { /* 0x03891E */
        u32 _s = 0x00000006u;
        c->a[6] += _s;
    }
    { /* 0x038924 */
        c->d[6] = 0x00000016u; m68k_set_nz32(c, 0x00000016u);
    }
    c->pc = 0x038926u;
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_038926(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x038926 */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x038928 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x038926u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x03892Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x03892Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_03892C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x03892C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_040000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x040000 */
        u32 _s = 0x00000000u;
        m68k_cmp32(c, _s, c->a[6]);
    }
    c->cycles -= 14; c->total_cycles += 14ull;
    { /* 0x040006 */
        if (m68k_cond(c, 7)) { c->pc = 0x04002Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x040008u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_040008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x040008 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(104)), (u32)(_v));
    }
    { /* 0x04000C */
        u32 _v = 0x88700000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(76)), (u32)(_v));
    }
    { /* 0x040014 */
        u32 _tgt = 0x000362C8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x04001Au);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_04001A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x04001A */
        u16 _v = 0x0072u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x04001E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x040024u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_040024(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x040024 */
        u8 _v = 0x0Cu;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[0] + (u32)(s32)(70)), (u8)(_v));
    }
    c->pc = 0x04002Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_04002A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x04002A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_04045E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x04045E */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x040462 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x040466 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x04046A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_0452AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0452AE */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(125)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0452B2 */
        if (m68k_cond(c, 6)) { c->pc = 0x0452CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0452B4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0452B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0452B4 */
        u32 _v = 0x00000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x0452BC */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(124));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0452C0 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(124));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x0452C6 */
        if (m68k_cond(c, 3)) { c->pc = 0x0452CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0452C8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0452C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0452C8 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[0] + (u32)(s32)(124)), (u8)(_v));
    }
    c->pc = 0x0452CEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0452CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0452CE */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 1u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x0452D0 */
        u32 _v = 0x00007CC0u;
        c->a[1] = (u32)(_v);
    }
    { /* 0x0452D6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[1], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0452DA */
        u32 _r = (u32)(s32)(s16)(c->d[0] & 0xFFFFu);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0452DC */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0452DE */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(124)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0452E2 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 0), (c->d[1] & 63u));
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x0452E4 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(120));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0452E8 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(120)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0452EC */
        u32 _s = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(116)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0452F0 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x0452F4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 156; c->total_cycles += 156ull;
}

void recomp_050000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050000 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(74));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x300u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x050006 */
        if (m68k_cond(c, 5)) { c->pc = 0x05000Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050008u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050008 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(74)), (u16)(_v));
    }
    c->pc = 0x05000Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_05000E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05000E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x050016 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x05001A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x05001E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x100u, _dst);
    }
    c->cycles -= 88; c->total_cycles += 88ull;
    { /* 0x050024 */
        if (m68k_cond(c, 5)) { c->pc = 0x050030u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050026u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050026(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050026 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x05002C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x050030u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_050030(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050030 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(76));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x050034 */
        if (m68k_cond(c, 10)) { c->pc = 0x050044u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050036u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050036(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050036 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05003A */
        c->d[0] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x05003C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050040 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x050044u);
        c->pc = 0x051C8Eu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_050044(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050044 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0500D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0500D8 */
        u16 _r = (u16)(s16)(s8)(c->d[5] & 0xFFu);
        m68k_set_d16(c, 5, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0500DA */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 5), 1u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x0500DC */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, (u16)0xC0u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x0500E0 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x0500E4 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0500E8 */
        u32 _r = (u32)(s32)(s16)(c->d[4] & 0xFFFFu);
        c->d[4] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0500EA */
        u32 _r = (u32)(s32)(s16)(c->d[5] & 0xFFFFu);
        c->d[5] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0500EC */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 4), 4u);
        m68k_set_d32(c, 4, _r);
    }
    { /* 0x0500EE */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 5), 4u);
        m68k_set_d32(c, 5, _r);
    }
    { /* 0x0500F0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 4), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0500F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 5), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0500F8 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x0500FC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x050100 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 4), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x050104 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 5), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x050108 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x05010C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x90u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x050110 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x120u, _dst);
    }
    c->cycles -= 240; c->total_cycles += 240ull;
    { /* 0x050114 */
        if (m68k_cond(c, 5)) { c->pc = 0x050136u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050116u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050116(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050116 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x05011A */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x05011C */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x05011E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x050122 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x050128 */
        if (m68k_cond(c, 6)) { c->pc = 0x05013Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05012Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05012A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05012A */
        u16 _v = 0x004Du;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x05012E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x050134u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_050134(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050134 */
        c->pc = 0x05013Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_050136(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050136 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x05013Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_05013A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05013A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x050140 */
        if (m68k_cond(c, 5)) { c->pc = 0x05014Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050142u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050142(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050142 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x050146 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x050148 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x05014A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x05014Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_05014E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05014E */
        c->d[0] = 0x0000000Bu; m68k_set_nz32(c, 0x0000000Bu);
    }
    { /* 0x050150 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 4), (c->d[0] & 63u));
        m68k_set_d32(c, 4, _r);
    }
    { /* 0x050152 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 5), (c->d[0] & 63u));
        m68k_set_d32(c, 5, _r);
    }
    { /* 0x050154 */
        u32 _r = (c->d[4] >> 16) | (c->d[4] << 16);
        c->d[4] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x050156 */
        u32 _r = (c->d[5] >> 16) | (c->d[5] << 16);
        c->d[5] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x050158 */
        u16 _v = 0x4000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x05015C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x05015E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x050160 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x050162 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x050164 */
        u32 _tgt = 0x000583BAu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05016Au);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_05016A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05016A */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x05016E */
        c->d[0] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x050170 */
        u16 _s = bus_read16(g, 0xFFFFA000u);
        u16 _r = (u16)(m68k_get_d16(c, 0) & _s); m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x050174 */
        if (m68k_cond(c, 6)) { c->pc = 0x05018Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050176u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050176(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050176 */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05017Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_05017C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05017C */
        if (m68k_cond(c, 6)) { c->pc = 0x05018Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05017Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05017E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05017E */
        u32 _v = 0x01760000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
    }
    { /* 0x050184 */
        u32 _tgt = 0x00058880u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05018Au);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_05018A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05018A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0508D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0508D0 */
        u32 _v = 0x00050AACu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x0508D8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0508DC */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x0508E2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0508E6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_050DB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050DB2 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(42)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    c->pc = 0x050DB6u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_050DB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050DB6 */
        u16 _v = 0x0297u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x050DBA */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(42)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050DBE */
        u16 _s = (u16)(c->a[2] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[6]);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x050DC0 */
        if (m68k_cond(c, 6)) { c->pc = 0x050DB6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050DC2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050DC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050DC2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_050DC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050DC4 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(42)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    c->pc = 0x050DC8u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_050DC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050DC8 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x050DCC */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(42)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050DD0 */
        u16 _s = (u16)(c->a[2] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[6]);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x050DD2 */
        if (m68k_cond(c, 6)) { c->pc = 0x050DC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050DD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050DD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050DD4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_050E52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050E52 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x050E56u);
        c->pc = 0x051868u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_050E56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050E56 */
        c->d[0] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x050E58 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050E5C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x050E60u);
        c->pc = 0x051868u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_050E60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050E60 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(72)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050E64 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    c->pc = 0x050E68u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_050E68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050E68 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x050E6C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_050E86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050E86 */
        u32 _v = c->a[6];
        c->a[2] = (u32)(_v);
    }
    c->pc = 0x050E88u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_050E88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050E88 */
        u32 _v = 0x016D0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x050E8E */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(42)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050E92 */
        u16 _s = (u16)(c->a[2] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[6]);
    }
    c->cycles -= 38; c->total_cycles += 38ull;
    { /* 0x050E94 */
        if (m68k_cond(c, 6)) { c->pc = 0x050E88u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050E96u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050E96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050E96 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_050E98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050E98 */
        u32 _v = c->a[6];
        c->a[2] = (u32)(_v);
    }
    c->pc = 0x050E9Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_050E9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050E9A */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x050EA0 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(42)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050EA4 */
        u16 _s = (u16)(c->a[2] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[6]);
    }
    c->cycles -= 38; c->total_cycles += 38ull;
    { /* 0x050EA6 */
        if (m68k_cond(c, 6)) { c->pc = 0x050E9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050EA8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050EA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050EA8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_050EAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050EAA */
        u32 _v = c->a[6];
        c->a[2] = (u32)(_v);
    }
    c->pc = 0x050EACu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_050EAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050EAC */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x050EB2 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(42)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050EB6 */
        u16 _s = (u16)(c->a[2] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[6]);
    }
    c->cycles -= 38; c->total_cycles += 38ull;
    { /* 0x050EB8 */
        if (m68k_cond(c, 6)) { c->pc = 0x050EACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050EBAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050EBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050EBA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_050EBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050EBC */
        u32 _v = c->a[6];
        c->a[2] = (u32)(_v);
    }
    c->pc = 0x050EBEu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_050EBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050EBE */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x050EC2 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(42)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050EC6 */
        u16 _s = (u16)(c->a[2] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[6]);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x050EC8 */
        if (m68k_cond(c, 6)) { c->pc = 0x050EBEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050ECAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050ECA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050ECA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_050F44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050F44 */
        u32 _r = (c->d[7] >> 16) | (c->d[7] << 16);
        c->d[7] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x050F46 */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x050F48 */
        u16 _s = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x050F4A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_050F4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050F4C */
        u32 _v = c->a[6];
        c->a[2] = (u32)(_v);
    }
    c->pc = 0x050F4Eu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_050F4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050F4E */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x050F54 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d | m68k_get_d8(c, 6)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x050F58 */
        u16 _v = 0x4000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x050F5E */
        u32 _v = 0x0008CD52u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x050F66 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(42)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050F6A */
        u16 _s = (u16)(c->a[2] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[6]);
    }
    c->cycles -= 94; c->total_cycles += 94ull;
    { /* 0x050F6C */
        if (m68k_cond(c, 6)) { c->pc = 0x050F4Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050F6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050F6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050F6E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_050F70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050F70 */
        u32 _v = c->a[6];
        c->a[2] = (u32)(_v);
    }
    c->pc = 0x050F72u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_050F72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050F72 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst ^ 0x10u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x050F78 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(42)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x050F7C */
        u16 _s = (u16)(c->a[2] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[6]);
    }
    c->cycles -= 38; c->total_cycles += 38ull;
    { /* 0x050F7E */
        if (m68k_cond(c, 6)) { c->pc = 0x050F72u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x050F80u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_050F80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050F80 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_050FA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x050FA6 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(64)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x050FAA */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(68)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x050FAE */
        u32 _r = (c->d[6] >> 16) | (c->d[6] << 16);
        c->d[6] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x050FB0 */
        u32 _r = (c->d[7] >> 16) | (c->d[7] << 16);
        c->d[7] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x050FB2 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x050FB4 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x050FB6 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 6), (c->d[1] & 63u));
        m68k_set_d32(c, 6, _r);
    }
    { /* 0x050FB8 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 7), (c->d[1] & 63u));
        m68k_set_d32(c, 7, _r);
    }
    { /* 0x050FBA */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x050FBE */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x050FC2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_0516F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0516F4 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0516F6 */
        if (m68k_cond(c, 11)) { c->pc = 0x051794u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0516FAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0516FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0516FA */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0516FC */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x0516FE */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(74)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x051702 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 0), (c->d[1] & 63u));
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x051704 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x051708 */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x05170A */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x0005170Cu, 0x1012u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x05170E */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x051712 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 100; c->total_cycles += 100ull;
    { /* 0x051714 */
        if (m68k_cond(c, 11)) { c->pc = 0x051726u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x051716u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_051716(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051716 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05171Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_05171C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05171C */
        c->pc = 0x051726u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_05171E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05171E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x051722 */
        c->a[0] -= 1u;
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x051724 */
        u32 _v = c->d[0];
        u32 _r = m68k_negx32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x051726u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_051726(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051726 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x051728 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x05172A */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x05172E */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x051732 */
        u32 _r = (c->d[6] >> 16) | (c->d[6] << 16);
        c->d[6] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x051734 */
        u32 _r = (c->d[7] >> 16) | (c->d[7] << 16);
        c->d[7] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x051736 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x051738 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x05173A */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 6), (c->d[1] & 63u));
        m68k_set_d32(c, 6, _r);
    }
    { /* 0x05173C */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 7), (c->d[1] & 63u));
        m68k_set_d32(c, 7, _r);
    }
    { /* 0x05173E */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x051742 */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x051746 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x051748 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x05174A */
        c->d[0] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x05174C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x051750 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x051754u);
        c->pc = 0x051868u;
    }
    c->cycles -= 158; c->total_cycles += 158ull;
}

void recomp_051754(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051754 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x051756 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x051758 */
        c->d[0] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x05175A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x05175E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x051762u);
        c->pc = 0x051868u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_051762(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051762 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x051764 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x051766 */
        c->d[0] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x051768 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x05176C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x051770u);
        c->pc = 0x051C8Eu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_051770(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051770 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x051772 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x051774 */
        c->d[0] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x051776 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x05177A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05177Eu);
        c->pc = 0x051C8Eu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_05177E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05177E */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x051782 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x051786 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(76)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x05178A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(74));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05178E */
        c->pc = 0x000586BCu;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_051794(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051794 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_051868(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051868 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x05186A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0005186Cu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x05186E */
        c->pc = m68k_calc_index(c, 0x00051870u, 0x0002u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_051872(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051872 */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x90u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x051876 */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        c->a[6] += 2u;
        u16 _r = (u16)(_dst | 0x68u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05187A */
        u32 _a = c->a[6];
        u32 _dst = bus_read32(g, _a);
        c->a[6] += 4u;
        u32 _r = (u32)(_dst | 0xA4002Au); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x051880 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(46));
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x8000B8u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x051888u;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_05189C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05189C */
        c->pc = 0x050F70u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0518A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518A0 */
        c->pc = 0x050E98u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0518A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518A4 */
        c->pc = 0x050E86u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0518A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518A8 */
        c->pc = 0x050DB2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0518AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518AC */
        c->pc = 0x050DC4u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0518B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518B0 */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x151u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0518B4 */
        if (m68k_cond(c, 6)) { c->pc = 0x050EAAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0518B8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0518B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518B8 */
        u16 _v = 0x4000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0518BC */
        c->pc = 0x050EBCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0518C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518C0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(26)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0518C4 */
        c->pc = 0x050EBCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_0518C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518C8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(82));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x0518CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0518D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518D0 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0518D4 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0518D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0518DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518DA */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0518E0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0518E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518E2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(76));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0518E6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0518EA */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0518F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0518F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0518F2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(76));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0518F6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0518FA */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x051900 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_051902(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051902 */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x151u, _dst);
    }
    { /* 0x051906 */
        u8 _sv = m68k_cond(c, 7) ? 0xFFu : 0x00u;
        m68k_set_d8(c, 6, (u8)(_sv));
    }
    { /* 0x051908 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x05190C */
        c->pc = 0x050F4Cu;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_051910(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051910 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x051914 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_051916(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051916 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x05191A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(78)), (u16)(_v));
    }
    { /* 0x05191E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_051920(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051920 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x051924 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x051928 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_05192A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05192A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(82));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x02u));
    }
    { /* 0x051930 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_051932(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051932 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x051936u);
        c->pc = 0x050FA6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_051936(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051936 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(80)), (u16)(_v));
    }
    { /* 0x05193A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(82));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x051940 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x051946 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_051948(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051948 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x05194E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_051950(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051950 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x051956 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_051958(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051958 */
        u32 _v = 0x01730000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x05195E */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x051960 */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x051966u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_051966(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051966 */
        if (m68k_cond(c, 6)) { c->pc = 0x051980u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x051968u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_051968(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051968 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
    }
    { /* 0x05196A */
        u16 _v = 0x0CE0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x051970 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x051976 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(68)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x05197C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x051980u;
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_051980(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051980 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_051C8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051C8E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x051C90 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00051C92u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x051C94 */
        c->pc = m68k_calc_index(c, 0x00051C96u, 0x0002u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_051C98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051C98 */
        u32 _a = c->a[4];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x6Eu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x051C9C */
        u32 _a = c->a[4];
        u16 _dst = bus_read16(g, _a);
        c->a[4] += 2u;
        u16 _r = (u16)(_dst | 0x66u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x051CA0 */
        m68k_set_sr(c, (u16)(c->sr | 0x0082u));
        c->pc = 0x051CA4u;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_051CA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CA4 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(140));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x051CAA */
        u32 _a = c->a[4];
        u32 _dst = bus_read32(g, _a);
        c->a[4] += 4u;
        u32 _r = (u32)(_dst | 0x2C003Cu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x051CB0u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_051CC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CC0 */
        c->pc = 0x050F70u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_051CC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CC4 */
        c->pc = 0x050E98u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_051CC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CC8 */
        c->pc = 0x050E86u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_051CCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CCC */
        c->pc = 0x050DB2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_051CD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CD0 */
        c->pc = 0x050DC4u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_051CD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CD4 */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x153u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x051CD8 */
        if (m68k_cond(c, 6)) { c->pc = 0x050EAAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x051CDCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_051CDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CDC */
        u16 _v = 0x4000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x051CE0 */
        c->pc = 0x050EBCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_051CE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CE4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(26)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x051CE8 */
        c->pc = 0x050EBCu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_051CEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CEC */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(86));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x051CF2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_051CF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CF4 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x051CF8 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x051CFC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_051CFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051CFE */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x051D04 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_051D06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D06 */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x153u, _dst);
    }
    { /* 0x051D0A */
        u8 _sv = m68k_cond(c, 7) ? 0xFFu : 0x00u;
        m68k_set_d8(c, 6, (u8)(_sv));
    }
    { /* 0x051D0C */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst & 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x051D10 */
        c->pc = 0x050F4Cu;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_051D14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D14 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x051D18 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_051D1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D1A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x051D1E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(78)), (u16)(_v));
    }
    { /* 0x051D22 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_051D24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D24 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(76));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x051D28 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x051D2C */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x051D32 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_051D34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D34 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(86));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x02u));
    }
    { /* 0x051D3A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_051D3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D3C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x051D40 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x051D44 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_051D46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D46 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x051D4Au);
        c->pc = 0x050FA6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_051D4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D4A */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(84)), (u16)(_v));
    }
    { /* 0x051D4E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(86));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x051D54 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x051D5A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_051D5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D5C */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x051D62 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_051D64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D64 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x051D6A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_051D6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x051D6C */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x051D72 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_057872(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x057872 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x057874 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x057878 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x05787C */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(42)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x057880 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 6u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x057882 */
        c->d[1] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    { /* 0x057884 */
        c->d[2] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    c->pc = 0x057886u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_057886(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x057886 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d ^ m68k_get_d8(c, 2)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x05788A */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x05788E */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x057892 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x057894 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x057896 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x057898 */
        if (m68k_cond(c, 11)) { c->pc = 0x0578A2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05789Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05789A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05789A */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(42)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x05789E */
        u16 _s = (u16)(c->a[1] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[6]);
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x0578A0 */
        if (m68k_cond(c, 6)) { c->pc = 0x057886u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0578A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0578A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0578A2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0578A6 */
        if (m68k_cond(c, 11)) { c->pc = 0x057906u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0578A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0578A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0578A8 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1F2u, (u16)(_v));
    }
    { /* 0x0578AC */
        c->d[2] = 0x00000030u; m68k_set_nz32(c, 0x00000030u);
    }
    { /* 0x0578AE */
        c->d[3] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x0578B0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0578B4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0578B8 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0578BA */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0578BC */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x22u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0578C0 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, (u16)0x23u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x0578C4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(22));
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0x9652Eu, _dst);
    }
    c->cycles -= 94; c->total_cycles += 94ull;
    { /* 0x0578CC */
        if (m68k_cond(c, 6)) { c->pc = 0x0578D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0578CEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0578CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0578CE */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0578D2 */
        c->pc = 0x0578D8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0578D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0578D4 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->pc = 0x0578D8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0578D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0578D8 */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0578DEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0578DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0578DE */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0578E0 */
        if (m68k_cond(c, 7)) { c->pc = 0x057906u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0578E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0578E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0578E2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 3), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0578E6 */
        if (m68k_cond(c, 10)) { c->pc = 0x0578FAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0578E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0578E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0578E8 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(44)), (u8)(_v));
    }
    { /* 0x0578EE */
        u16 _v = 0x004Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0578F2 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0578F8u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0578F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0578F8 */
        c->pc = 0x057906u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0578FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0578FA */
        u8 _v = 0x10u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(44)), (u8)(_v));
    }
    { /* 0x057900 */
        u32 _tgt = 0x00058768u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x057906u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_057906(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x057906 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x05790C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x057910 */
        u8 _sv = m68k_cond(c, 10) ? 0xFFu : 0x00u;
        m68k_set_d8(c, 0, (u8)(_sv));
    }
    { /* 0x057912 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d & m68k_get_d8(c, 0)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 58; c->total_cycles += 58ull;
    { /* 0x057916 */
        if (m68k_cond(c, 7)) { c->pc = 0x057934u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x057918u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_057918(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x057918 */
        u32 _tgt = 0x0005879Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05791Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_05791E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05791E */
        u32 _v = c->a[1];
        c->a[6] = (u32)(_v);
    }
    c->pc = 0x057920u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_057920(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x057920 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x057926 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(26)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x05792C */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(42)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x057930 */
        u16 _s = (u16)(c->a[1] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[6]);
    }
    c->cycles -= 58; c->total_cycles += 58ull;
    { /* 0x057932 */
        if (m68k_cond(c, 6)) { c->pc = 0x057920u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x057934u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_057934(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x057934 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0581E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0581E0 */
        c->d[7] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    c->pc = 0x0581E2u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0581E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0581E2 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0581E4 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0581E6 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0581E8 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x0581EA */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0xE00u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0581EE */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0xE00u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0581F2 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 3, m68k_sub16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x0581F4 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 3), (c->d[6] & 63u));
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x0581F6 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
        c->a[6] += 2u;
    }
    { /* 0x0581F8 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
        c->a[6] += 2u;
    }
    { /* 0x0581FA */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0581FC */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x0581FE */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0xE0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x058202 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0xE0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x058206 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 4u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x058208 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 3), 4u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x05820A */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 3, m68k_sub16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x05820C */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 3), (c->d[6] & 63u));
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x05820E */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
        c->a[6] += 2u;
    }
    { /* 0x058210 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
        c->a[6] += 2u;
    }
    { /* 0x058212 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xEu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x058216 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xEu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x05821A */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x05821C */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 8u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x05821E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 1, m68k_sub16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x058220 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 1), (c->d[6] & 63u));
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x058222 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
        c->a[6] += 2u;
    }
    { /* 0x058224 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
        c->a[6] += 2u;
    }
    c->cycles -= 236; c->total_cycles += 236ull;
    { /* 0x058226 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0581E2u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x05822Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x05822Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_05822A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05822A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_05822C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05822C */
        u16 _v = 0x0E00u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x058230 */
        c->d[7] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    c->pc = 0x058232u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_058232(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058232 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x058234 */
        u16 _s = bus_read16(g, c->a[5]);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x058236 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
        c->a[5] += 2u;
    }
    { /* 0x058238 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x05823A */
        u16 _s = bus_read16(g, c->a[5]);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x05823C */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
        c->a[5] += 2u;
    }
    { /* 0x05823E */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x058240 */
        u16 _s = bus_read16(g, c->a[5]);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x058242 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
        c->a[5] += 2u;
    }
    { /* 0x058244 */
        u16 _s = m68k_get_d16(c, 3);
        u16 _r = (u16)(m68k_get_d16(c, 0) & _s); m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x058246 */
        u16 _s = m68k_get_d16(c, 3);
        u16 _r = (u16)(m68k_get_d16(c, 1) & _s); m68k_set_d16(c, 1, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x058248 */
        u16 _s = m68k_get_d16(c, 3);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x05824A */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 1), 4u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x05824C */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 8u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x05824E */
        u16 _s = m68k_get_d16(c, 1);
        u16 _r = (u16)(m68k_get_d16(c, 0) | _s); m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x058250 */
        u16 _s = m68k_get_d16(c, 2);
        u16 _r = (u16)(m68k_get_d16(c, 0) | _s); m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x058252 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
        c->a[6] += 2u;
    }
    c->cycles -= 136; c->total_cycles += 136ull;
    { /* 0x058254 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x058232u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x058258u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x058258u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_058258(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058258 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_05825A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05825A */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0E2u, (u8)(_v));
    }
    { /* 0x058260 */
        c->d[0] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x058262 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), (c->d[6] & 63u));
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x058264 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFF9400u, (u16)(_v));
    }
    { /* 0x058268 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFF9402u, (u16)(_v));
    }
    { /* 0x05826C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFF9404u, (u16)(_v));
    }
    { /* 0x058270 */
        c->a[5] = 0xFFFFF680u;
    }
    { /* 0x058274 */
        c->a[6] = 0xFFFF9406u;
    }
    { /* 0x058278 */
        u32 _v = c->a[5];
        c->a[4] = (u32)(_v);
    }
    { /* 0x05827A */
        c->d[7] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    c->pc = 0x05827Cu;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_05827C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05827C */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x05827E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x05827Cu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x058282u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x058282u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_058282(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058282 */
        c->a[6] = 0xFFFF9500u;
    }
    { /* 0x058286 */
        u32 _v = 0x000582F4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA188u, (u32)(_v));
    }
    { /* 0x05828E */
        c->a[0] = 0x000581E0u;
    }
    { /* 0x058292 */
        c->a[5] = 0x000582AAu;
    }
    { /* 0x058296 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x058298u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_058298(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058298 */
        c->a[5] = 0x000582AAu;
    }
    { /* 0x05829C */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05829Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_05829E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05829E */
        c->a[5] = 0x000582AAu;
    }
    { /* 0x0582A2 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0582A4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0582A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0582A4 */
        c->a[5] = 0x000582AAu;
    }
    { /* 0x0582A8 */
        c->pc = c->a[0];
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0582CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0582CA */
        u16 _v = bus_read16(g, 0xFFFF9402u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFF9400u, (u16)(_v));
    }
    { /* 0x0582D0 */
        u16 _v = bus_read16(g, 0xFFFF9404u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0582D4 */
        c->a[4] = 0xFFFFF680u;
    }
    { /* 0x0582D8 */
        c->a[5] = 0xFFFF9406u;
    }
    { /* 0x0582DC */
        c->a[6] = 0xFFFF9500u;
    }
    { /* 0x0582E0 */
        u32 _v = 0x000582F4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA188u, (u32)(_v));
    }
    { /* 0x0582E8 */
        c->a[0] = 0x000581E0u;
    }
    { /* 0x0582EC */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0582EEu);
        c->pc = _tgt;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_0582EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0582EE */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0582F0u);
        c->pc = _tgt;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0582F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0582F0 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0582F2u);
        c->pc = _tgt;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0582F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0582F2 */
        c->pc = c->a[0];
    }
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0582F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0582F4 */
        u32 _a = 0xFFFF9400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0582F8 */
        if (m68k_cond(c, 10)) { c->pc = 0x058304u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0582FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0582FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0582FA */
        u32 _a = 0xFFFFA0E2u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0582FE */
        u32 _a = 0xFFFFA188u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x058302 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_058304(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058304 */
        u32 _a = 0xFFFFA079u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x05830A */
        c->a[5] = 0xFFFF9500u;
    }
    { /* 0x05830E */
        c->a[6] = 0xFFFFF680u;
    }
    { /* 0x058312 */
        c->a[0] = 0x0005822Cu;
    }
    { /* 0x058316 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x058318u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_058318(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058318 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05831Au);
        c->pc = _tgt;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_05831A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05831A */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05831Cu);
        c->pc = _tgt;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_05831C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05831C */
        c->pc = c->a[0];
    }
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0583BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0583BA */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x0583BC */
        u8 _sv = m68k_cond(c, 11) ? 0xFFu : 0x00u;
        m68k_set_d8(c, 0, (u8)(_sv));
    }
    { /* 0x0583BE */
        u16 _r = (u16)(s16)(s8)(c->d[0] & 0xFFu);
        m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0583C0 */
        u16 _d = m68k_get_d16(c, 4);
        u16 _r = (u16)(_d ^ m68k_get_d16(c, 0)); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0583C2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x0583C4 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0583C6 */
        u32 _r = (c->d[4] >> 16) | (c->d[4] << 16);
        c->d[4] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0583C8 */
        u32 _r = (c->d[5] >> 16) | (c->d[5] << 16);
        c->d[5] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0583CA */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0583CC */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x0583CE */
        c->a[6] = 0x00058416u;
    }
    { /* 0x0583D2 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0583D4 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0583D6 */
        c->d[7] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    c->pc = 0x0583D8u;
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_0583D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0583D8 */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x0583DA */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x0583DC */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 2), (c->d[1] & 63u));
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x0583DE */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 3), (c->d[1] & 63u));
        m68k_set_d32(c, 3, _r);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0583E0 */
        if (m68k_cond(c, 10)) { c->pc = 0x0583EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0583E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0583E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0583E2 */
        u32 _s = c->d[3];
        m68k_set_d32(c, 4, m68k_sub32(c, _s, m68k_get_d32(c, 4)));
    }
    { /* 0x0583E4 */
        u32 _s = c->d[2];
        m68k_set_d32(c, 5, m68k_add32(c, _s, m68k_get_d32(c, 5)));
    }
    { /* 0x0583E6 */
        u32 _s = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_d32(c, 6, m68k_sub32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x0583E8 */
        c->pc = 0x0583F0u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_0583EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0583EA */
        u32 _s = c->d[3];
        m68k_set_d32(c, 4, m68k_add32(c, _s, m68k_get_d32(c, 4)));
    }
    { /* 0x0583EC */
        u32 _s = c->d[2];
        m68k_set_d32(c, 5, m68k_sub32(c, _s, m68k_get_d32(c, 5)));
    }
    { /* 0x0583EE */
        u32 _s = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_d32(c, 6, m68k_add32(c, _s, m68k_get_d32(c, 6)));
    }
    c->pc = 0x0583F0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0583F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0583F0 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0583F2 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0583D8u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0583F6u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0583F6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0583F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0583F6 */
        u32 _dst = c->d[6];
        u32 _r = m68k_add32(c, (u32)0x8000u, _dst);
        c->d[6] = (u32)(_r);
    }
    { /* 0x0583FC */
        u32 _r = (c->d[6] >> 16) | (c->d[6] << 16);
        c->d[6] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0583FE */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x058400 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x058402 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x058406 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x058408 */
        if (m68k_cond(c, 7)) { c->pc = 0x058410u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05840Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05840A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05840A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = m68k_sub8(c, (u8)0x80u, _dst);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x05840E */
        u8 _v = m68k_get_d8(c, 4);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x058410u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_058410(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058410 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = m68k_add8(c, (u8)0x40u, _dst);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x058414 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_058416(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058416 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x05841A */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x5u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x05841Eu;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0586BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0586BC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0586C0 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0586C4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0586C8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0586CC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_058768(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058768 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x05876C */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x058770 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x058772 */
        if (m68k_cond(c, 5)) { c->pc = 0x058784u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x058774u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_058774(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058774 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x05877A */
        u16 _v = 0x00B1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x05877E */
        c->pc = 0x000A8042u;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_058784(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058784 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_05879C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05879C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(26));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x2000u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0587A2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(26));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst & 0x6000u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0587A8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_058880(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x058880 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x058886 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x05888C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

