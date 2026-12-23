#include "../genesis.h"
#include "../m68k_ops.h"

#ifdef _MSC_VER
#pragma warning(disable: 4100 4189 4244 4146)
#endif

void recomp_00E526(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E526 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E52A */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00E530 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E534 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00E536(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E536 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E53Au);
        c->pc = 0x00D3F2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E53A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E53A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E53Eu);
        c->pc = 0x00D5E2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E53E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E53E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E542u);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E542(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E542 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E546u);
        c->pc = 0x0116E0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E546(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E546 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E54Au);
        c->pc = 0x011816u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E54A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E54A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00E54E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x7Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00E552 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E57Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E554u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E554(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E554 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(83)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E558 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E5BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E55Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E55C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E55C */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E560 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E5BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E564u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E564(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E564 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(90)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00E568 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00E56A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(90)), (u16)(_v));
    }
    { /* 0x00E56E */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x12Cu, _dst);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00E572 */
        if (m68k_cond(c, 14)) { c->pc = 0x00E9F6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E576u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E576(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E576 */
        c->pc = 0x00E5BCu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E57A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E57A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E57E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00E582 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x00E588 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E5DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E58Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E58C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E58C */
        if (c->d[0] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00E590 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E59Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E592u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E592(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E592 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00E596 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(16)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00E59A */
        if (m68k_cond(c, 6)) { c->pc = 0x00E5BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E59Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E59C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E59C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00E5A0 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00E5A2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00E5A6 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E618u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E5AAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E5AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E5AA */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E5AE */
        if (m68k_cond(c, 6)) { c->pc = 0x00E5BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E5B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E5B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E5B0 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00E5B4 */
        u16 _dst = m68k_get_d16(c, 1);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E5B8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EA5Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E5BCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E5BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E5BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00E5C0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00E5C4 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(127)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00E5C8 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(112)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x00E5CC */
        if (m68k_cond(c, 7)) { c->pc = 0x00E442u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E5D0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E5D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E5D0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E5D4u);
        c->pc = 0x012E66u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E5D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E5D4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E5D8u);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E5D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E5D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00E5DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E5DA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00E5DE */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x00E5E2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E6DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E5E6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E5E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E5E6 */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E5EA */
        if (m68k_cond(c, 6)) { c->pc = 0x00EAD8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E5EEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E5EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E5EE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00E5F2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EAD8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E5F6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E5F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E5F6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(110));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E5FC */
        if (m68k_cond(c, 7)) { c->pc = 0x00F09Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E600u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E600(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E600 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(127));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E606 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F09Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E60Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E60A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E60A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E610 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F09Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E614u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E614(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E614 */
        c->pc = 0x00EAD8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E618(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E618 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E61Cu);
        c->pc = 0x011666u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E61C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E61C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E620u);
        c->pc = 0x01184Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E620(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E620 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E624 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E628 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E62C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00E630 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E634u);
        c->pc = 0x012D30u;
    }
    c->cycles -= 78; c->total_cycles += 78ull;
}

void recomp_00E634(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E634 */
        c->d[0] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x00E636 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E63Au);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00E63A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E63A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E63E */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00E644 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E648 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00E69C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E69C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E6A0 */
        if (m68k_cond(c, 10)) { c->pc = 0x00E6AAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E6A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E6A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6A2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(113)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E6A6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E6CCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E6A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E6A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6A8 */
        c->pc = 0x00E6B0u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E6AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6AA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(114)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E6AE */
        if (m68k_cond(c, 7)) { c->pc = 0x00E6CCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E6B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E6B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00E6B4 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00E6B8 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00E6BC */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x00E6C0 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EBB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E6C4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E6C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6C4 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x8u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00E6C8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EBB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E6CCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E6CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6CC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E6D0u);
        c->pc = 0x012D30u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E6D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6D0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E6D4u);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E6D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6D4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00E6DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6DE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E6E2u);
        c->pc = 0x011690u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E6E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6E2 */
        u32 _v = 0xFFFA0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x00E6EAu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00E6EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6EA */
        u16 _v = 0x000Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(90)), (u16)(_v));
    }
    { /* 0x00E6F0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E6F4u);
        c->pc = 0x012BBEu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00E6F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6F4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E6F8u);
        c->pc = 0x011816u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E6F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6F8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E6FCu);
        c->pc = 0x012A7Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E6FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E6FC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E700 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E704 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E708 */
        c->d[0] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x00E70A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E70Eu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00E70E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E70E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(124));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E712 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00E718 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E71C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00E710(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E710 */
        m68k_set_sr(c, (u16)(c->sr | 0x337Cu));
        c->pc = 0x00E714u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00E714(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E714 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00E718 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E71C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00E800(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E800 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E80Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E802u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E802(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E802 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x00E808 */
        c->pc = 0x00EBB0u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00E80C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E80C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(115));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E812 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E816u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E816(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E816 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E81Au);
        c->pc = 0x00D5DEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E81A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E81A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E81Eu);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E81E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E81E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00E822 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x78000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x00E828 */
        if (m68k_cond(c, 13)) { c->pc = 0x00E832u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E82Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E82A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E82A */
        u32 _v = 0x00078000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x00E832u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00E832(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E832 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00E836 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(127)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00E83A */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(112)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00E83E */
        if (m68k_cond(c, 7)) { c->pc = 0x00E850u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E840u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E840(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E840 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00E844 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00E848 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E4FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E84Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E84C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E84C */
        c->pc = 0x00E500u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E850(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E850 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00E878(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E878 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E87E */
        if (m68k_cond(c, 6)) { c->pc = 0x00E8CAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E880u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E880(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E880 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E884 */
        if (m68k_cond(c, 11)) { c->pc = 0x00E892u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E886u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E886(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E886 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E88A */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(90)), (u16)(_v));
    }
    { /* 0x00E890 */
        c->pc = 0x00E8B6u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00E892(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E892 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E896u);
        c->pc = 0x012A7Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E896(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E896 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E89Au);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E89A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E89A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(90)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E89E */
        if (m68k_cond(c, 11)) { c->pc = 0x00E8B4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E8A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E8A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E8A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00E8AA */
        if (m68k_cond(c, 7)) { c->pc = 0x00E8B4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E8ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E8AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x2800u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00E8B4u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00E8B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8B4 */
        c->pc = 0x00E91Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E8B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E8BC */
        if (m68k_cond(c, 6)) { c->pc = 0x00E8CAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E8BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E8BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8BE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E8C2u);
        c->pc = 0x012A7Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E8C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8C2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E8C6u);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E8C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8C6 */
        c->pc = 0x00E97Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E8CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8CA */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x00E8D0 */
        u32 _v = 0xFFFB0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00E8D8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E8DC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00E8E0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00E8E4u;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00E8E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8E4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E8E8 */
        if (m68k_cond(c, 11)) { c->pc = 0x00E8F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E8EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E8EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8EA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00E8EE */
        c->pc = 0x00E8FAu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00E8F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8F0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E8F4u);
        c->pc = 0x012ACEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E8F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8F4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E8F8u);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E8F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8F8 */
        c->pc = 0x00E91Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E8FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E8FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E900 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E912u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E902u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E902(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E902 */
        u32 _v = bus_read32(g, 0xFFFFA0B6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00E906 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x00E908 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x00E90A */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 2u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x00E90C */
        u32 _s = c->d[0];
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x00E90E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00E912u;
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00E912(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E912 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E916u);
        c->pc = 0x012ACEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E916(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E916 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E91Au);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E91A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E91A */
        c->pc = 0x00E97Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E91C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E91C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E920u);
        c->pc = 0x00D57Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E920(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E920 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(113)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00E924 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(114)));
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00E928 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00E92A */
        if (m68k_cond(c, 6)) { c->pc = 0x00E93Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E92Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E92C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E92C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E930u);
        c->pc = 0x00D8F4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E930(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E930 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E934u);
        c->pc = 0x00D4A0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E934(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E934 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E938u);
        c->pc = 0x00DD20u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E938(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E938 */
        c->pc = 0x00E946u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E93A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E93A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E93Eu);
        c->pc = 0x00D4A0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E93E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E93E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E942u);
        c->pc = 0x00D82Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E942(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E942 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E946u);
        c->pc = 0x00DD20u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E946(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E946 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(115)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E94A */
        if (m68k_cond(c, 6)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E94Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E94E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E94E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E952 */
        if (m68k_cond(c, 10)) { c->pc = 0x00E966u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E954u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E954(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E954 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(113));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E95A */
        if (m68k_cond(c, 6)) { c->pc = 0x00E978u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E95Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E95C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E95C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x00E962 */
        c->pc = 0x00EBB0u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00E966(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E966 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(114));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E96C */
        if (m68k_cond(c, 6)) { c->pc = 0x00E978u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E96Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E96E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E96E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x00E974 */
        c->pc = 0x00EBB0u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00E978(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E978 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00E97A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E97A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E97Eu);
        c->pc = 0x00D4A0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E97E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E97E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E982u);
        c->pc = 0x00D888u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E982(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E982 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E986u);
        c->pc = 0x00DDDAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E986(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E986 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00E98A */
        if (m68k_cond(c, 10)) { c->pc = 0x00E99Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E98Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E98C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E98C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(113));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E992 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E9B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E994u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E994(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E994 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x00E99A */
        c->pc = 0x00EBB0u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00E99E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E99E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(114));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E9A4 */
        if (m68k_cond(c, 6)) { c->pc = 0x00E9B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E9A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E9A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9A6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x00E9AC */
        c->pc = 0x00EBB0u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00E9B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(115));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00E9B6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E9BAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E9BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9BA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E9BEu);
        c->pc = 0x00D5DEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E9BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9BE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00E9C2u);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00E9C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9C2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00E9C6 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x78000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x00E9CC */
        if (m68k_cond(c, 13)) { c->pc = 0x00E9D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E9CEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E9CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9CE */
        u32 _v = 0x00078000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x00E9D6u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00E9D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9D6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00E9DA */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(127)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00E9DE */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(112)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00E9E2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E9F4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E9E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00E9E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9E4 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00E9E8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00E9EC */
        if (m68k_cond(c, 7)) { c->pc = 0x00E4FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00E9F0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00E9F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9F0 */
        c->pc = 0x00E500u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00E9F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9F4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00E9F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00E9F6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00E9FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00E9FE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EA02 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00EA06 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EA0A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EA0Eu);
        c->pc = 0x012B98u;
    }
    c->cycles -= 114; c->total_cycles += 114ull;
}

void recomp_00EA00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA00 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(84));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x29u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00EA06 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EA0A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EA0Eu);
        c->pc = 0x012B98u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_00EA0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA0E */
        c->d[0] = 0x00000011u; m68k_set_nz32(c, 0x00000011u);
    }
    { /* 0x00EA10 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EA14u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00EA14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA14 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EA18 */
        u16 _v = 0x0011u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00EA1E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EA22 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00EA34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA34 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EA40u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EA36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EA36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA36 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00EA3A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x7Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00EA3E */
        if (m68k_cond(c, 7)) { c->pc = 0x00EA48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EA40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EA40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA40 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EA44u);
        c->pc = 0x00E4FCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EA44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA44 */
        c->pc = 0x00E536u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00EA48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA48 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00EA4C */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(127)));
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00EA50 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(112)));
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00EA54 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E442u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EA58u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EA58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA58 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00EA5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA5A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EA5Eu);
        c->pc = 0x0116C0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EA5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA5E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EA62 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EA66 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EA6A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00EA6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EA72 */
        c->d[0] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x00EA74 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EA78u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 118; c->total_cycles += 118ull;
}

void recomp_00EA78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA78 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EA7C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EA80u);
        c->pc = 0x00D5E2u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00EA80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA80 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EA84u);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EA84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA84 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EA88u);
        c->pc = 0x012FAEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EA88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EA88 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00EA8E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EA92 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00EAD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EAD8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EADCu);
        c->pc = 0x011714u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EADC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EADC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EAE0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00EAE4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EAE8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EAECu);
        c->pc = 0x012FF2u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00EAEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EAEC */
        c->d[0] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x00EAEE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EAF2u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00EAF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EAF2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EAF6 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x00EAF8 */
        u16 _v = 0x0044u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00EAFC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EB02u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00EB02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EB02 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00EB04 */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00EB0A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EB0E */
        c->pc = 0x00EB92u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00EB92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EB92 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(88)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00EB96 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EB9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EB98u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EB98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EB98 */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(88)), (u16)(_v));
    }
    c->pc = 0x00EB9Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00EB9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EB9E */
        c->pc = 0x011E28u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00EBB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EBB0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EBB4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EBB8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EBBCu);
        c->pc = 0x011884u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00EBBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EBBC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EBC0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00EBC4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EBC8 */
        c->d[0] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x00EBCA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EBCEu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00EBCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EBCE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EBD2u);
        c->pc = 0x00D50Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EBD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EBD2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EBD6u);
        c->pc = 0x00D7E4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EBD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EBD6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EBDAu);
        c->pc = 0x013038u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EBDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EBDA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EBDE */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00EBE4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EBE8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00EBFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EBFA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00EC00 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EC12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC02u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EC02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC02 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EC06u);
        c->pc = 0x00EC3Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EC06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC06 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00EC0A */
        if (m68k_cond(c, 7)) { c->pc = 0x00E6EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC0Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EC0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC0E */
        if (m68k_cond(c, 14)) { c->pc = 0x00E446u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC12u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EC12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC12 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00EC16 */
        if (c->d[0] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x00EC1A */
        if (m68k_cond(c, 6)) { c->pc = 0x00EC26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC1Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EC1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC1C */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00EC1E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00EC22 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EDA4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC26u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EC26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC26 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EC2A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EC2E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EC32u);
        c->pc = 0x013038u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00EC32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC32 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EC36u);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EC36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC36 */
        c->pc = 0x00EC9Eu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00EC3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC3A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EC3E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EC42 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00EC44 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00EC48 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 72; c->total_cycles += 72ull;
    { /* 0x00EC4C */
        if (m68k_cond(c, 7)) { c->pc = 0x00EC8Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC4Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EC4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC4E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00EC54 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EC6Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC56u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EC56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC56 */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00EC5A */
        if (m68k_cond(c, 6)) { c->pc = 0x00EC9Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EC5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC5C */
        if (c->d[0] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00EC60 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EC80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC62u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EC62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC62 */
        u32 _v = 0x00038000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00EC6A */
        c->pc = 0x00EC80u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00EC6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC6C */
        if (c->d[0] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00EC70 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EC9Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC72u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EC72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC72 */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00EC76 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EC80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC78u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EC78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC78 */
        u32 _v = 0xFFFC8000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    c->pc = 0x00EC80u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00EC80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC80 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00EC84 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EC92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EC86u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EC86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC86 */
        u32 _v = 0x00040000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x00EC8Eu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00EC8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC8E */
        c->d[7] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00EC90 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00EC92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC92 */
        u32 _v = 0xFFFA0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00EC9A */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x00EC9Cu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00EC9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC9C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00EC9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EC9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00ECA4 */
        if (m68k_cond(c, 7)) { c->pc = 0x00ECF2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ECA6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ECA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ECA6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(113));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x6u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00ECAC */
        if (m68k_cond(c, 7)) { c->pc = 0x00ECECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ECAEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ECAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ECAE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(113)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00ECB2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00ECE2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ECB4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ECB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ECB4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00ECB8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00ECBC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x00ECC0 */
        u16 _s = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(4)));
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00ECC4 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 2u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00ECC6 */
        u16 _s = bus_read16(g, c->a[0]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00ECC8 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 2u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00ECCA */
        u32 _tgt = 0x000068C8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00ECD0u);
        c->pc = _tgt;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_00ECD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ECD0 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00ECD2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00ED3Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ECD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ECD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ECD4 */
        u32 _v = 0xFFFF8000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00ECDC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00ECE0 */
        c->pc = 0x00ED4Eu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00ECE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ECE2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00ECE8 */
        if (m68k_cond(c, 6)) { c->pc = 0x00ED62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ECEAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ECEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ECEA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ECEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ECEC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00ECF0 */
        c->pc = 0x00ECB4u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00ECF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ECF2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(114));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x6u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00ECF8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00ED38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ECFAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ECFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ECFA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(114)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00ECFE */
        if (m68k_cond(c, 6)) { c->pc = 0x00ED2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ED00u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ED00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED00 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00ED04 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00ED08 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x00ED0C */
        u16 _s = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(2)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00ED10 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00ED12 */
        u16 _s = bus_read16(g, c->a[0]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00ED14 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 2u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00ED16 */
        u32 _tgt = 0x000068C8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00ED1Cu);
        c->pc = _tgt;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_00ED1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED1C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00ED1E */
        if (m68k_cond(c, 6)) { c->pc = 0x00ED3Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ED20u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ED20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED20 */
        u32 _v = 0x00008000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00ED28 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00ED2C */
        c->pc = 0x00ED4Eu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00ED2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED2E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00ED34 */
        if (m68k_cond(c, 6)) { c->pc = 0x00ED62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ED36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ED36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED36 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ED38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED38 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00ED3C */
        c->pc = 0x00ED00u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00ED3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED3E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00ED42 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00ED46 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00ED4A */
        c->pc = 0x00E442u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00ED4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED4E */
        u32 _v = 0xFFFB0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00ED56 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00ED5Au);
        c->pc = 0x012BB6u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00ED5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED5A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00ED5E */
        c->pc = 0x00E6F4u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00ED62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED62 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00ED66 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00ED6A */
        u8 _dst = m68k_get_d8(c, 1);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00ED6E */
        if (m68k_cond(c, 13)) { c->pc = 0x00ED78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ED70u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ED70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED70 */
        c->a[2] = 0x0000E4FCu;
    }
    { /* 0x00ED76 */
        c->pc = 0x00ED90u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00ED78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED78 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(115)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00ED7C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00ED80 */
        u8 _dst = m68k_get_d8(c, 1);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00ED84 */
        if (m68k_cond(c, 13)) { c->pc = 0x00ED8Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ED86u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ED86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED86 */
        c->a[2] = 0x0000EE2Eu;
    }
    { /* 0x00ED8C */
        c->pc = 0x00ED90u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00ED8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED8E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ED90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED90 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00ED96 */
        if (m68k_cond(c, 7)) { c->pc = 0x00ED9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ED98u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ED98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED98 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00ED9C */
        c->pc = c->a[2];
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00ED9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ED9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EDA2 */
        c->pc = c->a[2];
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00EDA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EDA4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EDA8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EDACu);
        c->pc = 0x011884u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00EDAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EDAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EDB0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00EDB4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EDB8 */
        c->d[0] = 0x0000000Bu; m68k_set_nz32(c, 0x0000000Bu);
    }
    { /* 0x00EDBA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EDBEu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00EDBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EDBE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EDC2u);
        c->pc = 0x012BDEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EDC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EDC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EDC6 */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00EDCC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EDD0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00EDE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EDE2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00EDE8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EDFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EDEAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EDEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EDEA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EDEEu);
        c->pc = 0x00EC3Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EDEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EDEE */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00EDF2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E6EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EDF6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EDF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EDF6 */
        if (m68k_cond(c, 14)) { c->pc = 0x00E446u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EDFAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EDFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EDFA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00EDFE */
        if (c->d[0] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x00EE02 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EBB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EE06u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EE06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE06 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00EE08 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00EE0C */
        if (m68k_cond(c, 7)) { c->pc = 0x00EBB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EE10u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EE10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE10 */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00EE14 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EE22u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EE16u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EE16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE16 */
        u32 _v = 0x00018000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00EE1E */
        c->pc = 0x00EC9Eu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00EE22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE22 */
        u32 _v = 0xFFFE8000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00EE2A */
        c->pc = 0x00EC9Eu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00EE2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE2E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EE32 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EE36 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EE3Au);
        c->pc = 0x0116E0u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00EE3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE3A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EE3Eu);
        c->pc = 0x011816u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EE3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE3E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EE42 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00EE46 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EE4A */
        c->d[0] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x00EE4C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EE50u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00EE50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE50 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EE54u);
        c->pc = 0x00D8BAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EE54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE54 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EE58u);
        c->pc = 0x00DDDAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EE58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE58 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EE5Cu);
        c->pc = 0x01310Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EE5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE5C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EE60 */
        u16 _v = 0x000Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00EE66 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EE6A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00EE7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE7C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EE80u);
        c->pc = 0x0116E0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EE80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE80 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EE84u);
        c->pc = 0x011816u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EE84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE84 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00EE88 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00EE8E */
        if (m68k_cond(c, 7)) { c->pc = 0x00EEA0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EE90u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EE90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE90 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EE94u);
        c->pc = 0x00EEC8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EE94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE94 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00EE98 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E6DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EE9Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EE9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EE9C */
        if (m68k_cond(c, 14)) { c->pc = 0x00F09Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EEA0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EEA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEA0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00EEA4 */
        if (c->d[0] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x00EEA8 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EEB4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EEAAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EEAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEAA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00EEAC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00EEB0 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EF86u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EEB4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EEB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEB4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EEB8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EEBC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EEC0u);
        c->pc = 0x01310Cu;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00EEC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEC0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EEC4u);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EEC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEC4 */
        c->pc = 0x00EF14u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00EEC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEC8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EECC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EED0 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00EED2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00EED6 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
    { /* 0x00EEDA */
        if (m68k_cond(c, 6)) { c->pc = 0x00EEE8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EEDCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EEDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEDC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(115));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00EEE2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EF10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EEE6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EEE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEE6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00EEE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEE8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EEEC */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00EEEE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00EEF2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EF0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EEF4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EEF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEF4 */
        if (c->d[0] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00EEF8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EF04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EEFAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EEFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EEFA */
        u32 _v = 0x00038000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00EF02 */
        c->pc = 0x00EF0Cu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00EF04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF04 */
        u32 _v = 0xFFFC8000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    c->pc = 0x00EF0Cu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00EF0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF0C */
        c->d[7] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00EF0E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00EF10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF10 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00EF12 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00EF14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF14 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(115)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00EF18 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EF74u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EF1Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EF1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF1A */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00EF1E */
        if (m68k_cond(c, 6)) { c->pc = 0x00EF84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EF20u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EF20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF20 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00EF24 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00EF2A */
        if (m68k_cond(c, 7)) { c->pc = 0x00EF50u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EF2Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EF2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF2C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00EF30 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00EF32 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00EF36 */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00EF38 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00EF3A */
        u32 _tgt = 0x0000687Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EF40u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00EF40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF40 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00EF42 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EF84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EF44u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EF44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF44 */
        u32 _v = 0xFFF90000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00EF4C */
        c->pc = 0x00F02Au;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00EF50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF50 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00EF54 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00EF56 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00EF5A */
        u16 _s = bus_read16(g, c->a[6]);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00EF5C */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00EF5E */
        u32 _tgt = 0x0000687Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EF64u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00EF64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF64 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00EF66 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EF84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EF68u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EF68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF68 */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00EF70 */
        c->pc = 0x00F02Au;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00EF74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF74 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EF78 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EF7C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EF80 */
        c->pc = 0x00E442u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00EF84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF84 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00EF86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF86 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00EF8A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EF8Eu);
        c->pc = 0x011666u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00EF8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EF8E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EF92 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00EF96 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EF9A */
        c->d[0] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    { /* 0x00EF9C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EFA0u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00EFA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFA0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EFA4u);
        c->pc = 0x00D8BAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EFA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFA4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EFA8u);
        c->pc = 0x01310Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EFA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFA8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EFAC */
        u16 _v = 0x000Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00EFB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00EFB6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00EFC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFC8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00EFCE */
        if (m68k_cond(c, 7)) { c->pc = 0x00EFE0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EFD0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00EFD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFD0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EFD4u);
        c->pc = 0x00EEC8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EFD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFD4 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00EFD8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00E6DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EFDCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EFDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFDC */
        if (m68k_cond(c, 14)) { c->pc = 0x00F09Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EFE0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EFE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFE0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00EFE6 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EFEAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EFEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFEA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00EFEE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00EFF2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00EFF6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00EFF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFF6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00EFFAu);
        c->pc = 0x011666u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00EFFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00EFFA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00EFFE */
        if (m68k_cond(c, 10)) { c->pc = 0x00F008u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F000u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F000 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(113)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F004 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F022u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F006u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F006(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F006 */
        c->pc = 0x00F00Eu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F008 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(114)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F00C */
        if (m68k_cond(c, 7)) { c->pc = 0x00F022u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F00Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F00E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F00E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F012 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(115)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00F016 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00F01A */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x00F01E */
        if (m68k_cond(c, 12)) { c->pc = 0x00EBB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F022u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F022(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F022 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F026u);
        c->pc = 0x013160u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F026(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F026 */
        c->pc = 0x00EF14u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F02A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F02A */
        u32 _v = 0xFFFF0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00F032 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F036 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F03A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F03E */
        c->d[0] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x00F040 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F044u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 94; c->total_cycles += 94ull;
}

void recomp_00F044(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F044 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F048u);
        c->pc = 0x012BB6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F048(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F048 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F04C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x10u));
    }
    { /* 0x00F052 */
        u16 _v = 0x000Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00F058 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F05C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_00F06E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F06E */
        if (m68k_cond(c, 11)) { c->pc = 0x00F072u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F070u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F070(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F070 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F072(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F072 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F076u);
        c->pc = 0x00D4A0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F076(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F076 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F07Au);
        c->pc = 0x00D82Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F07A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F07A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(113)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F07E */
        if (m68k_cond(c, 6)) { c->pc = 0x00EBB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F082u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F082(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F082 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F09E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F09E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F0A2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F0A6u);
        c->pc = 0x011690u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00F0A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F0A6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F0AAu);
        c->pc = 0x011816u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F0AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F0AA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F0AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F0B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F0B6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F0BAu);
        c->pc = 0x012F56u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00F0BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F0BA */
        c->d[0] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00F0BC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F0C0u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00F0C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F0C0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F0C4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00F0C8 */
        u32 _v = 0x00100000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x00F0CE */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00F0D4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F0D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_00F0EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F0EA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F0EE */
        if (m68k_cond(c, 10)) { c->pc = 0x00F0FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F0F0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F0F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F0F0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(113));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F0F6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EBB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F0FAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F0FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F0FA */
        c->pc = 0x00F106u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F0FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F0FC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(114));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F102 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EBB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F106u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F106(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F106 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00F10A */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00F10C */
        if (m68k_cond(c, 11)) { c->pc = 0x00F11Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F10Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F10E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F10E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00F112 */
        u32 _a = c->a[2];
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F114 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F118u);
        c->pc = 0x00D6F4u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_00F118(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F118 */
        c->pc = 0x00F134u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F11A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F11A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F11Eu);
        c->pc = 0x00D888u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F11E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F11E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F122u);
        c->pc = 0x00DDDAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F122(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F122 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(115));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F128 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F12Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F12C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F12C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F130u);
        c->pc = 0x00D5DEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F130(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F130 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F134u);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F134(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F134 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00F138 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(127)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00F13C */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(112)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00F140 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F146u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F142u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F142(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F142 */
        c->pc = 0x00E4FCu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F146(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F146 */
        u32 _v = bus_read32(g, 0xFFFFA0B6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00F14A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F14E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00F152 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x70000u, _dst);
    }
    c->cycles -= 70; c->total_cycles += 70ull;
    { /* 0x00F158 */
        if (m68k_cond(c, 13)) { c->pc = 0x00F162u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F15Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F15A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F15A */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x00F162u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00F162(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F162 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F166u);
        c->pc = 0x012F56u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F166(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F166 */
        c->pc = 0x011EF4u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F16A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F16A */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        c->a[0] += 1u;
        u8 _r = (u8)(_dst | 0x19u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F16E */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        c->a[2] += 1u;
        u8 _r = (u8)(_dst | 0x1Bu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00F172u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00F172(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F172 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x20u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F178 */
        if (m68k_cond(c, 15)) { c->pc = 0x00F17Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F17Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F17A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F17A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F17C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F17C */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F17E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00F180 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00F184 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00F186 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000F188u, 0x00E2u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F18A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F190u);
        c->pc = _tgt;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_00F190(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F190 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00F194 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x00F19A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(38)), (u16)(_v));
    }
    { /* 0x00F1A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F1A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F1A8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F1AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F1B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(120));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F1B4 */
        u16 _v = bus_read16(g, 0xFFFFA4F8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F1B8 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 156; c->total_cycles += 156ull;
    { /* 0x00F1BC */
        if (m68k_cond(c, 13)) { c->pc = 0x00F2B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F1C0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F1C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F1C0 */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F1C4 */
        if (m68k_cond(c, 6)) { c->pc = 0x00F2DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F1C8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F1C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F1C8 */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(71)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F1CC */
        if (m68k_cond(c, 11)) { c->pc = 0x00F2B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F1D0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F1D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F1D0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F1D4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00F1D6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000F1D8u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F1DA */
        c->pc = m68k_calc_index(c, 0x0000F1DCu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00F1DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F1DE */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0038u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xB00054u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F1E6 */
        u32 _a = 0x00000054u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F1EC */
        u32 _a = 0x00000038u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F1F2 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x00B0u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xB00054u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F1FA */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0038u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x540054u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F202 */
        u32 _a = c->a[4];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0xFCu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00F206u;
    c->cycles -= 158; c->total_cycles += 158ull;
}

void recomp_00F216(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F216 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F21C */
        if (m68k_cond(c, 14)) { c->pc = 0x00F252u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F220u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F220(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F220 */
        u32 _v = 0x00040000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x00F226 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00F228 */
        c->d[2] = 0x0000001Eu; m68k_set_nz32(c, 0x0000001Eu);
    }
    { /* 0x00F22A */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00F22C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F230u);
        c->pc = 0x012BD6u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00F230(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F230 */
        c->pc = 0x00F266u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F232(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F232 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F238 */
        if (m68k_cond(c, 14)) { c->pc = 0x00F252u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F23Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F23C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F23C */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x00F242 */
        u32 _v = 0xFFFB0000u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00F248 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00F24A */
        c->d[3] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00F24C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F250u);
        c->pc = 0x012BCEu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00F250(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F250 */
        c->pc = 0x00F266u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F252(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F252 */
        u32 _v = 0x00040000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x00F258 */
        u32 _v = 0xFFFB0000u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00F25E */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00F260 */
        c->d[3] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00F262 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F266u);
        c->pc = 0x012BEEu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00F266(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F266 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F26C */
        if (m68k_cond(c, 6)) { c->pc = 0x00F270u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F26Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F26E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F26E */
        u32 _v = c->d[6];
        u32 _r = m68k_neg32(c, _v);
        c->d[6] = (u32)(_r);
    }
    c->pc = 0x00F270u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_00F270(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F270 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00F274 */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00F278 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(90)), (u16)(_v));
    }
    { /* 0x00F27C */
        u16 _v = 0x0021u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00F282 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x00F286 */
        c->d[0] = 0x00000021u; m68k_set_nz32(c, 0x00000021u);
    }
    { /* 0x00F288 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F28Cu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 94; c->total_cycles += 94ull;
}

void recomp_00F28C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F28C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F28E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F28E */
        u8 _v = 0x3Cu;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(120)), (u8)(_v));
    }
    { /* 0x00F294 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F298 */
        c->pc = 0x00E162u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00F29C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F29C */
        u32 _v = 0x00040000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x00F2A2 */
        u32 _v = 0xFFFB0000u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00F2A8 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00F2AA */
        c->d[3] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x00F2AC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F2AEu);
        c->pc = 0x00F266u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00F2AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F2AE */
        c->pc = 0x00F3FCu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F2B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F2B2 */
        u16 _v = bus_read16(g, 0xFFFFA4F8u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x00F2B8u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00F2B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F2B8 */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(88)), (u16)(_v));
    }
    { /* 0x00F2BE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x00F2C4 */
        u32 _v = 0x00028000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x00F2CA */
        u32 _v = 0xFFF90000u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00F2D0 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00F2D2 */
        c->d[3] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x00F2D4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F2D8u);
        c->pc = 0x012BEEu;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_00F2D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F2D8 */
        c->pc = 0x00F266u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F2DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F2DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F2DE */
        c->pc = 0x00E162u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00F2F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F2F2 */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        c->a[6] += 2u;
        u16 _r = (u16)(_dst | 0x5Eu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F2F6 */
        u32 _a = 0x0000F494u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00F2FA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F2FEu);
        c->pc = 0x00D3F2u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00F2FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F2FE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F302u);
        c->pc = 0x00D5E2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F302(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F302 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F306 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F328u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F308u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F308(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F308 */
        u32 _v = 0x00008000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00F30E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00F314 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F31Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F316u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F316(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F316 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00F31A */
        if (m68k_cond(c, 11)) { c->pc = 0x00F324u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F31Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F31C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F31C */
        c->pc = 0x00F328u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F31E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F31E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00F322 */
        if (m68k_cond(c, 11)) { c->pc = 0x00F328u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F324u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F324(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F324 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00F328u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00F328(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F328 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00F32C */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(127)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00F330 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(112)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00F334 */
        if (m68k_cond(c, 6)) { c->pc = 0x00F33Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F336u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F336(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F336 */
        c->d[7] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00F338 */
        c->pc = 0x00E2D0u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00F33C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F33C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F340 */
        if (m68k_cond(c, 10)) { c->pc = 0x00F34Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F342u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F342(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F342 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F346 */
        c->d[7] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x00F348 */
        c->pc = 0x00E2D0u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00F34A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F34A */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 6), 7u);
        m68k_set_d32(c, 6, _r);
    }
    c->pc = 0x00F34Cu;
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00F34C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F34C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F3FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F3FC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F400 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F404 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F408 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F40C */
        c->d[0] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x00F40E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F412u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 94; c->total_cycles += 94ull;
}

void recomp_00F412(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F412 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F416u);
        c->pc = 0x00D5E2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F416(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F416 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F41Au);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F41A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F41A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F41Eu);
        c->pc = 0x0131CEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F41E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F41E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F422 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x00F428 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00F4A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F4A8 */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        c->a[4] += 1u;
        u8 _r = (u8)(_dst | 0x1Du); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F4AC */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst | 0x1Fu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00F4B0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00F4B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F4B0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00F4B4 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00F4B6 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(14)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00F4BA */
        if (m68k_cond(c, 7)) { c->pc = 0x00F4E4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F4BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F4BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F4BC */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00F4C0 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F4C6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F4C2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F4C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F4C2 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    c->pc = 0x00F4C6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F4C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F4C6 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00F4C8 */
        u32 _s = 0xFFFFD700u;
        m68k_cmp32(c, _s, c->a[1]);
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x00F4CE */
        if (m68k_cond(c, 7)) { c->pc = 0x00F4D2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F4D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F4D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F4D0 */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x00F4D2u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00F4D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F4D2 */
        u32 _tgt = 0x0001F33Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F4D8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00F4D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F4D8 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(17)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00F4DC */
        c->d[7] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x00F4DE */
        u32 _tgt = 0x0001F1E8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F4E4u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00F4E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F4E4 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F4E6 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00F4E8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00F4EC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00F4EE */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000F4F0u, 0x00B8u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F4F2 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F4F8u);
        c->pc = _tgt;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_00F4F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F4F8 */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(88)), (u16)(_v));
    }
    { /* 0x00F4FE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x00F504 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F508 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F50C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F510 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F514 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(120));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F518 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(124));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F51C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00F520 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x00F526 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(38)), (u16)(_v));
    }
    { /* 0x00F52C */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 196; c->total_cycles += 196ull;
    { /* 0x00F530 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F694u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F534u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F534(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F534 */
        u32 _v = 0x00028000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x00F53A */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00F53C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00F542 */
        if (m68k_cond(c, 6)) { c->pc = 0x00F546u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F544u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F544(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F544 */
        u32 _v = c->d[6];
        u32 _r = m68k_neg32(c, _v);
        c->d[6] = (u32)(_r);
    }
    c->pc = 0x00F546u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_00F546(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F546 */
        u16 _v = bus_read16(g, 0xFFFFA4F8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F54A */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00F54E */
        if (m68k_cond(c, 12)) { c->pc = 0x00F558u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F550u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F550(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F550 */
        u16 _v = bus_read16(g, 0xFFFFA4F8u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00F556 */
        c->d[3] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    c->pc = 0x00F558u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00F558(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F558 */
        u8 _v = bus_read8(g, 0xFFFFA0D5u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F55C */
        if (m68k_cond(c, 6)) { c->pc = 0x00F568u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F55Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F55E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F55E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00F562 */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(71)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00F566 */
        if (m68k_cond(c, 10)) { c->pc = 0x00F56Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F568u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F568(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F568 */
        c->d[3] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    c->pc = 0x00F56Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00F56A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F56A */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00F56E */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x00F572 */
        u32 _v = 0xFFFA0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00F57A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F57E */
        c->d[0] = 0x00000022u; m68k_set_nz32(c, 0x00000022u);
    }
    { /* 0x00F580 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00F584 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F588u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 102; c->total_cycles += 102ull;
}

void recomp_00F588(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F588 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F58Cu);
        c->pc = 0x012BE6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F58C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F58C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F59E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F59E */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0xFBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00F5A2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00F5A6 */
        u32 _a = c->a[2];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xA600D6u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F5AC */
        u32 _v = bus_read32(g, 0xFFFFA0B6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00F5B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F5B4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 96; c->total_cycles += 96ull;
    { /* 0x00F5B8 */
        if (m68k_cond(c, 10)) { c->pc = 0x00F5C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F5BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F5BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5BA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F5BEu);
        c->pc = 0x00D82Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F5BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5BE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F5C2u);
        c->pc = 0x00D4A0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F5C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5C2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F5C6u);
        c->pc = 0x00DD20u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F5C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F5C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5C8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F5CCu);
        c->pc = 0x00D4A0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F5CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5CC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F5D0u);
        c->pc = 0x00D5DEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F5D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5D0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F5D4u);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F5D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5D4 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00F5D8 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x78000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x00F5DE */
        if (m68k_cond(c, 13)) { c->pc = 0x00F5E8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F5E0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F5E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5E0 */
        u32 _v = 0x00078000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x00F5E8u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00F5E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5E8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1C0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F5EE */
        if (m68k_cond(c, 13)) { c->pc = 0x00F5F6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F5F0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F5F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5F0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F5F4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00F5F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F5F6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00F5FA */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(127)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00F5FE */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(112)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00F602 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F634u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F604u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F604(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F604 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F608 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F60C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F610 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F614 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F618 */
        c->d[0] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x00F61A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F61Eu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 118; c->total_cycles += 118ull;
}

void recomp_00F61E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F61E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F622u);
        c->pc = 0x00D5E2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F622(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F622 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F626u);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F626(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F626 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F62Au);
        c->pc = 0x012BF6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F62A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F62A */
        u16 _v = 0x0032u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(90)), (u16)(_v));
    }
    { /* 0x00F630 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00F634u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00F634(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F634 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F694(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F694 */
        u16 _v = 0x0032u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(90)), (u16)(_v));
    }
    { /* 0x00F69A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F69E */
        u16 _v = bus_read16(g, 0xFFFFA4F8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F6A2 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 64; c->total_cycles += 64ull;
    { /* 0x00F6A6 */
        if (m68k_cond(c, 12)) { c->pc = 0x00F6AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F6A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F6A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F6A8 */
        u16 _v = bus_read16(g, 0xFFFFA4F8u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x00F6AEu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00F6AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F6AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F6B2 */
        u32 _v = 0xFFFA0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00F6BA */
        c->d[0] = 0x00000022u; m68k_set_nz32(c, 0x00000022u);
    }
    { /* 0x00F6BC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00F6C0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F6C4u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00F6C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F6C4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F6C8u);
        c->pc = 0x012BE6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F6C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F6C8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F752(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F752 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F756u);
        c->pc = 0x012F56u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F756(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F756 */
        c->d[0] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00F758 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F75Cu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00F75C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F75C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F760 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F764 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x00F768 */
        if (m68k_cond(c, 10)) { c->pc = 0x00F778u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F76Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F76A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F76A */
        u16 _v = 0xFFFEu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(14)), (u16)(_v));
    }
    { /* 0x00F770 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x00F776 */
        c->pc = 0x00F790u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00F778(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F778 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(14)), (u16)(_v));
    }
    { /* 0x00F77E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x00F784 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F788 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F78C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F790u);
        c->pc = 0x0118D8u;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_00F790(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F790 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00F794 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F798 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F79Cu);
        c->pc = 0x00D4A0u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00F79C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F79C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F7A0u);
        c->pc = 0x00D888u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F7A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7A0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F7A4u);
        c->pc = 0x00DDDAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F7A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7A4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F7A8 */
        if (m68k_cond(c, 10)) { c->pc = 0x00F7BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F7AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F7AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7AA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(113));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F7B0 */
        if (m68k_cond(c, 6)) { c->pc = 0x00F7CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F7B2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F7B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x00F7B8 */
        c->pc = 0x00EBB0u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00F7BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(114));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F7C2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00F7CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F7C4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F7C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7C4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x00F7CA */
        c->pc = 0x00EBB0u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00F7CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(115));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F7D4 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F7D8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F7D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7D8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F7DCu);
        c->pc = 0x00D5DEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F7DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7DC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F7E0u);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F7E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7E0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F7E4 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x00F7E8 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(127)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00F7EC */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(112)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x00F7F0 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F7F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F7F2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F7F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7F2 */
        c->pc = 0x00E442u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F7F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7F8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F7FCu);
        c->pc = 0x012F56u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F7FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F7FC */
        c->pc = 0x00F790u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F812(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F812 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x00F816 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(82)), (u8)(_v));
    }
    { /* 0x00F81C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F820 */
        u16 _v = 0x0096u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(88)), (u16)(_v));
    }
    { /* 0x00F826 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F82A */
        u32 _v = 0x00005800u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0B6u, (u32)(_v));
    }
    { /* 0x00F832 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
    { /* 0x00F838 */
        if (m68k_cond(c, 6)) { c->pc = 0x00F848u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F83Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F83A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F83A */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x00F840 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x00F846 */
        c->pc = 0x00F854u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00F848(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F848 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x00F84E */
        u8 _v = 0x06u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    c->pc = 0x00F854u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00F854(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F854 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F858 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F85C */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00F862 */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00F86A */
        u32 _v = 0x00080000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00F870 */
        u16 _v = 0x0070u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00F874 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
    { /* 0x00F87A */
        if (m68k_cond(c, 7)) { c->pc = 0x00F882u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F87Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F87C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F87C */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00F87E */
        u16 _v = 0x01D0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x00F882u;
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00F882(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F882 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00F886 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00F88A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F88Eu);
        c->pc = 0x0118A4u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00F88E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F88E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F892 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F896 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F89A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F89Eu);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00F89E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F89E */
        c->d[0] = 0x00000013u; m68k_set_nz32(c, 0x00000013u);
    }
    { /* 0x00F8A0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F8A4u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00F8A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F8A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F8A8 */
        u16 _v = 0x0013u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00F8AE */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x00F8B4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F8B8u);
        c->pc = 0x0118A4u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00F8B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F8B8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F8BCu);
        c->pc = 0x00F936u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F8BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F8BC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F8C0u);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F8C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F8C0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F8C4u);
        c->pc = 0x00F922u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F8C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F8C4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00F8CA */
        if (m68k_cond(c, 6)) { c->pc = 0x00F8D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F8CCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F8CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F8CC */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F8D0 */
        if (m68k_cond(c, 14)) { c->pc = 0x00F8DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F8D2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F8D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F8D2 */
        c->pc = 0x00F8DAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00F8D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F8D4 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F8D8 */
        if (m68k_cond(c, 13)) { c->pc = 0x00F8DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F8DAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F8DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F8DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00F8DEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F8DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F8DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F922(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F922 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F924 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x80u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00F928 */
        if (m68k_cond(c, 6)) { c->pc = 0x00F930u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F92Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F92A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F92A */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F92E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00F930(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F930 */
        u16 _v = 0x0140u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00F934 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00F936(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F936 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00F93A */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00F93E */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00F940 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00F942 */
        u32 _s = c->d[1];
        m68k_cmp32(c, _s, m68k_get_d32(c, 0));
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x00F944 */
        if (m68k_cond(c, 14)) { c->pc = 0x00F950u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F946u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F946(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F946 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x400u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F94E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00F950(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F950 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x400u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F958 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00F978(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F978 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00F97C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F980u);
        c->pc = 0x0118A4u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00F980(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F980 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F984 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F988 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F98C */
        c->d[0] = 0x00000014u; m68k_set_nz32(c, 0x00000014u);
    }
    { /* 0x00F98E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F992u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00F992(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F992 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F996u);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F996(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F996 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F99A */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00F9A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F9A4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00F9B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9B6 */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x829u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F9BA */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x51u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00F9BE */
        if (m68k_cond(c, 6)) { c->pc = 0x00FA66u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F9C2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F9C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9C2 */
        if (c->d[0] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00F9C6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F9D2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F9C8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F9C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9C8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00F9CC */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(16)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00F9D0 */
        if (m68k_cond(c, 6)) { c->pc = 0x00F9E0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F9D2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00F9D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9D2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00F9D6 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00F9D8 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00F9DC */
        if (m68k_cond(c, 6)) { c->pc = 0x00F9EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00F9E0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00F9E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9E0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F9E4u);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F9E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9E4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F9E8u);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F9E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9E8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00F9EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9EA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F9EEu);
        c->pc = 0x011752u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F9EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9EE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F9F2u);
        c->pc = 0x0118A4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F9F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9F2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00F9F6u);
        c->pc = 0x00F936u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00F9F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00F9F6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00F9FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00F9FE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FA02 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA06u);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00FA06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA06 */
        c->d[0] = 0x00000015u; m68k_set_nz32(c, 0x00000015u);
    }
    { /* 0x00FA08 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA0Cu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00FA0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA0C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FA10 */
        u16 _v = 0x0015u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00FA16 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FA1A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00FA2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA2C */
        c->a[4] -= 2u;
        u32 _a = c->a[4];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x4A2Au); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FA30 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00FA34 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
    { /* 0x00FA3A */
        if (m68k_cond(c, 7)) { c->pc = 0x00FA40u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FA3Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FA3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA3C */
        c->pc = 0x00F978u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00FA40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA40 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00FA44 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00FA48 */
        if (m68k_cond(c, 7)) { c->pc = 0x00FA5Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FA4Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FA4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA4C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA50u);
        c->pc = 0x011752u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FA50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA50 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA54u);
        c->pc = 0x0118B2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FA54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA54 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA58u);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FA58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA58 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA5Cu);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FA5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA5C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FA5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA5E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00FA62 */
        c->pc = 0x00F978u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00FA66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA66 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA6Au);
        c->pc = 0x011752u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FA6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA6A */
        u32 _v = 0xFFFA0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00FA72 */
        u16 _v = 0x000Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(90)), (u16)(_v));
    }
    { /* 0x00FA78 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA7Cu);
        c->pc = 0x012BBEu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00FA7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA7C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA80u);
        c->pc = 0x0118B2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FA80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA80 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA84u);
        c->pc = 0x012B18u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FA84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA84 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FA88 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00FA8C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FA90 */
        c->d[0] = 0x00000016u; m68k_set_nz32(c, 0x00000016u);
    }
    { /* 0x00FA92 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FA96u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00FA96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FA96 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(124));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FA9A */
        u16 _v = 0x0016u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00FAA0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FAA4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00FAB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FAB6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FABAu);
        c->pc = 0x012B18u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FABA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FABA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FABEu);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FABE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FABE */
        u32 _v = bus_read32(g, 0xFFFFA0B6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00FAC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00FAC6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x00FACA */
        if (m68k_cond(c, 10)) { c->pc = 0x00FAF6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FACCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FACC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FACC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FAD0u);
        c->pc = 0x00D82Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FAD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FAD0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(115)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00FAD4 */
        if (m68k_cond(c, 6)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FAD8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FAD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FAD8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(90)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00FADC */
        if (m68k_cond(c, 11)) { c->pc = 0x00FAF4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FADEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FADE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FADE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00FAE4 */
        if (m68k_cond(c, 7)) { c->pc = 0x00FAEEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FAE6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FAE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FAE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x2800u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00FAEEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00FAEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FAEE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FAF2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00FAF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FAF4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FAF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FAF6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FAFAu);
        c->pc = 0x00D888u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FAFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FAFA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FAFEu);
        c->pc = 0x00DDDAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FAFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FAFE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(115));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00FB04 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FB08u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FB08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB08 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00FB0C */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x78000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x00FB12 */
        if (m68k_cond(c, 13)) { c->pc = 0x00FB1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FB14u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FB14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB14 */
        u32 _v = 0x00078000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x00FB1Cu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00FB1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB1C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00FB20 */
        u16 _s = bus_read16(g, 0xFFFFA4FAu);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00FB24 */
        if (m68k_cond(c, 15)) { c->pc = 0x00FB48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FB26u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FB26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB26 */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00FB2C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(12));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FB30 */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00FB38 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00FB3C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 80; c->total_cycles += 80ull;
    { /* 0x00FB40 */
        if (m68k_cond(c, 7)) { c->pc = 0x00F978u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FB44u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FB44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB44 */
        c->pc = 0x00F9EAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00FB48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB48 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FB4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB4A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FB4Eu);
        c->pc = 0x011752u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FB4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB4E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FB52u);
        c->pc = 0x0118B2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FB52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB52 */
        u32 _v = bus_read32(g, 0xFFFFA0B6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00FB56 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00FB5A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00FB5E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00FB60 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000FB62u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00FB64 */
        c->pc = m68k_calc_index(c, 0x0000FB66u, 0x0002u);
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_00FB70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB70 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00FB76 */
        if (m68k_cond(c, 6)) { c->pc = 0x00FBC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FB78u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FB78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB78 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00FB7C */
        if (m68k_cond(c, 11)) { c->pc = 0x00FB8Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FB7Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FB7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB7E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FB82 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(90)), (u16)(_v));
    }
    { /* 0x00FB88 */
        c->pc = 0x00FBAEu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00FB8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB8A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FB8Eu);
        c->pc = 0x012B18u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FB8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB8E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FB92u);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FB92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB92 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(90)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00FB96 */
        if (m68k_cond(c, 11)) { c->pc = 0x00FBACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FB98u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FB98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FB98 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FB9C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00FBA2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00FBACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FBA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FBA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBA4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x2800u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00FBACu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00FBAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBAC */
        c->pc = 0x00FC14u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00FBAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBAE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(81));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00FBB4 */
        if (m68k_cond(c, 6)) { c->pc = 0x00FBC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FBB6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FBB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBB6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FBBAu);
        c->pc = 0x012B18u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FBBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBBA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FBBEu);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FBBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBBE */
        c->pc = 0x00FC22u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00FBC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBC2 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x00FBC8 */
        u32 _v = 0xFFFB0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00FBD0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FBD4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00FBD8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00FBDCu;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00FBDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBDC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00FBE0 */
        if (m68k_cond(c, 11)) { c->pc = 0x00FBE8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FBE2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FBE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBE2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FBE6 */
        c->pc = 0x00FBF2u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00FBE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBE8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FBECu);
        c->pc = 0x012B58u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FBEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBEC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FBF0u);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FBF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBF0 */
        c->pc = 0x00FC14u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00FBF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBF2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00FBF8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00FC0Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FBFAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FBFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FBFA */
        u32 _v = bus_read32(g, 0xFFFFA0B6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00FBFE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x00FC00 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x00FC02 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 2u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x00FC04 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x00FC06 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00FC0Au;
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00FC0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC0A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FC0Eu);
        c->pc = 0x012B58u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FC0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC0E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FC12u);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FC12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC12 */
        c->pc = 0x00FC22u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00FC14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC14 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FC18u);
        c->pc = 0x00D82Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FC18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC18 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(115)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00FC1C */
        if (m68k_cond(c, 6)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FC20u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FC20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC20 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FC22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC22 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FC26u);
        c->pc = 0x00D888u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FC26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC26 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FC2Au);
        c->pc = 0x00DDDAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FC2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC2A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(115));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00FC30 */
        if (m68k_cond(c, 7)) { c->pc = 0x00EE2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FC34u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FC34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC34 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00FC38 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x78000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x00FC3E */
        if (m68k_cond(c, 13)) { c->pc = 0x00FC48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FC40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FC40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC40 */
        u32 _v = 0x00078000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x00FC48u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00FC48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC48 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00FC4C */
        u16 _s = bus_read16(g, 0xFFFFA4FAu);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00FC50 */
        if (m68k_cond(c, 15)) { c->pc = 0x00FC74u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FC52u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FC52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC52 */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00FC58 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(12));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FC5C */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00FC64 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00FC68 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 80; c->total_cycles += 80ull;
    { /* 0x00FC6C */
        if (m68k_cond(c, 7)) { c->pc = 0x00F978u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FC70u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FC70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC70 */
        c->pc = 0x00F9EAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00FC74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FC74 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FCEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FCEA */
        u32 _v = bus_read32(g, 0xFFFFA0B6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00FCEE */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 3u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x00FCF0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00FCF4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00FCF8 */
        u32 _v = 0x000101B4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(54)), (u32)(_v));
    }
    { /* 0x00FD00 */
        u32 _v = 0x00010214u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(64)), (u32)(_v));
    }
    { /* 0x00FD08 */
        u32 _v = 0x00010256u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(60)), (u32)(_v));
    }
    { /* 0x00FD10 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FD14u);
        c->pc = 0x00FF82u;
    }
    c->cycles -= 156; c->total_cycles += 156ull;
}

void recomp_00FD14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FD14 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FD18 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00FD1C */
        if (m68k_cond(c, 10)) { c->pc = 0x00FD90u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FD20u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FD20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FD20 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FD24 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FD28 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00FD90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FD90 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FD92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FD92 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00FD96 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00FD9A */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00FDA0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FDA4u);
        c->pc = 0x0118A4u;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_00FDA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FDA4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FDA8u);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FDA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FDA8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FDAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00FDB0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FDB4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FDB8 */
        c->d[0] = 0x00000018u; m68k_set_nz32(c, 0x00000018u);
    }
    { /* 0x00FDBA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FDBEu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_00FDBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FDBE */
        u16 _v = 0x0018u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00FDC4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00FDC8u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00FDC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FDC8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00FDCC */
        u32 _v = 0x000101D8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(54)), (u32)(_v));
    }
    { /* 0x00FDD4 */
        u32 _v = 0x000101F8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(64)), (u32)(_v));
    }
    { /* 0x00FDDC */
        u32 _v = 0x00010268u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(60)), (u32)(_v));
    }
    { /* 0x00FDE4 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00FDE8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 104; c->total_cycles += 104ull;
    { /* 0x00FDEC */
        if (m68k_cond(c, 6)) { c->pc = 0x00FE04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FDEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FDEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FDEE */
        u8 _v = bus_read8(g, 0xFFFFA0E0u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00FDF2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00FE04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FDF4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FDF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FDF4 */
        u16 _v = 0x0045u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00FDF8 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FDFEu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00FDFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FDFE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0E0u, (u8)(_v));
    }
    c->pc = 0x00FE04u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FE04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE04 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00FE08 */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00FE0A */
        c->a[3] = (u32)(c->a[3] + (u32)(s32)(896));
    }
    { /* 0x00FE0E */
        c->a[4] = (u32)(c->a[4] + (u32)(s32)(960));
    }
    { /* 0x00FE12 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FE16u);
        c->pc = 0x010136u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00FE16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE16 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00FE1A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FE1Eu);
        c->pc = 0x010196u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00FE1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE1E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[4] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00FE22 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FE26u);
        c->pc = 0x010218u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00FE26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE26 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 6), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FE2A */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00FE2C */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00FE2E */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00FE32 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00FE36 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00FE3A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00FE3E */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00FE42 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00FE46 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00FE4C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_00FE5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE5E */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x829u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FE62 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x51u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00FE66 */
        if (m68k_cond(c, 6)) { c->pc = 0x00FF24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FE6Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FE6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE6A */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00FE70 */
        if (c->d[0] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x00FE74 */
        if (m68k_cond(c, 7)) { c->pc = 0x00FE80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FE76u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FE76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE76 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00FE7A */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(16)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00FE7E */
        if (m68k_cond(c, 6)) { c->pc = 0x00FE8Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FE80u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FE80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE80 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00FE84 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00FE86 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00FE8A */
        if (m68k_cond(c, 6)) { c->pc = 0x00FE9Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FE8Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FE8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE8E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FE92u);
        c->pc = 0x00FDC8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FE92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE92 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FE96u);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FE96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE96 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FE9Au);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FE9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE9A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FE9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FE9C */
        u16 _v = bus_read16(g, 0xFFFFA4FAu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00FEA2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FEA6u);
        c->pc = 0x011752u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_00FEA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FEA6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FEAAu);
        c->pc = 0x0118A4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FEAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FEAA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FEAE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00FEB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FEB6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FEBAu);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00FEBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FEBA */
        c->d[0] = 0x00000019u; m68k_set_nz32(c, 0x00000019u);
    }
    { /* 0x00FEBC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FEC0u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00FEC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FEC0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FEC4 */
        u16 _v = 0x0019u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00FECA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FECE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FED2u);
        c->pc = 0x00FDC8u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00FED2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FED2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FEE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FEE4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00FEE8 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(16)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00FEEC */
        if (m68k_cond(c, 7)) { c->pc = 0x00FEFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FEEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FEEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FEEE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00FEF4 */
        if (m68k_cond(c, 7)) { c->pc = 0x00FEFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FEF6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FEF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FEF6 */
        c->pc = 0x00FD92u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00FEFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FEFA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00FEFE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00FF02 */
        if (m68k_cond(c, 7)) { c->pc = 0x00FF1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FF06u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00FF06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF06 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF0Au);
        c->pc = 0x011752u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FF0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF0A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF0Eu);
        c->pc = 0x0118B2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FF0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF0E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF12u);
        c->pc = 0x00FDC8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FF12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF12 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF16u);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FF16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF16 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF1Au);
        c->pc = 0x011EF4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FF1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF1A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FF1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF1C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00FF20 */
        c->pc = 0x00FD92u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00FF24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF24 */
        u32 _v = 0xFFFA0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00FF2C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF30u);
        c->pc = 0x011752u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00FF30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF30 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF34u);
        c->pc = 0x0118A4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00FF34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF34 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FF38 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00FF3C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FF40 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF44u);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00FF44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF44 */
        c->d[0] = 0x0000001Au; m68k_set_nz32(c, 0x0000001Au);
    }
    { /* 0x00FF46 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF4Au);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00FF4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF4A */
        u16 _v = 0x000Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(90)), (u16)(_v));
    }
    { /* 0x00FF50 */
        u16 _v = 0x001Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00FF56 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FF5A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00FF5E */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(58));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00FF62 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(53));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00FF66u;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_00FF66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF66 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00FF6A */
        u32 _v = 0x000101F4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(54)), (u32)(_v));
    }
    { /* 0x00FF72 */
        u32 _v = 0x00010214u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(64)), (u32)(_v));
    }
    { /* 0x00FF7A */
        u32 _v = 0x00010274u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(60)), (u32)(_v));
    }
    c->pc = 0x00FF82u;
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_00FF82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF82 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00FF86 */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00FF88 */
        c->a[3] = (u32)(c->a[3] + (u32)(s32)(896));
    }
    { /* 0x00FF8C */
        c->a[4] = (u32)(c->a[4] + (u32)(s32)(960));
    }
    { /* 0x00FF90 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF94u);
        c->pc = 0x010136u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00FF94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF94 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00FF98 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FF9Cu);
        c->pc = 0x010196u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00FF9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FF9C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[4] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00FFA0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00FFA4u);
        c->pc = 0x010218u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00FFA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FFA4 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00FFA6 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00FFA8 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00FFAC */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00FFB0 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00FFB4 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00FFB8 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00FFBC */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00FFC0 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x00FFC6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_00FFD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FFD8 */
        u32 _v = bus_read32(g, 0xFFFFA0B6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00FFDC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00FFE0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x00FFE4 */
        if (m68k_cond(c, 10)) { c->pc = 0x010006u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FFE6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FFE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FFE6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(90)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00FFEA */
        if (m68k_cond(c, 11)) { c->pc = 0x010000u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FFECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FFEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FFEC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00FFF2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00FFFCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00FFF4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00FFF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FFF0 */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x6708u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00FFF4u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00FFF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FFF4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x2800u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00FFFCu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00FFF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FFF8 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x00FFFA */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x69u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00FFFE */
        u32 _a = c->a[2];
        u16 _dst = bus_read16(g, _a);
        c->a[2] += 2u;
        u16 _r = (u16)(_dst | 0x6100u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x010002u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00FFFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00FFFC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x010000u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_010000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010000 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010004u);
        c->pc = 0x00FF66u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010004(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010004 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_010006(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010006 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01000A */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x78000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x010010 */
        if (m68k_cond(c, 13)) { c->pc = 0x01001Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010012u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010008 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x80u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01000C */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x010010 */
        if (m68k_cond(c, 13)) { c->pc = 0x01001Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010012u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010012(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010012 */
        u32 _v = 0x00078000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x01001Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01001A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01001A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01001Eu);
        c->pc = 0x00FF66u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01001E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01001E */
        u16 _s = bus_read16(g, 0xFFFFA4FAu);
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x010022 */
        if (m68k_cond(c, 15)) { c->pc = 0x010036u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010024u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010024(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010024 */
        u16 _v = 0x0045u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x010028 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01002Eu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01002E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01002E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x010032 */
        c->pc = 0x00FD92u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_010036(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010036 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01004C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01004C */
        if (m68k_cond(c, 7)) { c->pc = 0x0100FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010050u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_010050(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010050 */
        if (m68k_cond(c, 14)) { c->pc = 0x010132u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010054u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_010054(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010054 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x40u));
    }
    { /* 0x01005A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(82)), (u8)(_v));
    }
    { /* 0x010060 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010064 */
        u16 _v = 0x00D2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(88)), (u16)(_v));
    }
    { /* 0x01006A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01006E */
        u32 _v = 0x00005800u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0B6u, (u32)(_v));
    }
    { /* 0x010076 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
    { /* 0x01007C */
        if (m68k_cond(c, 6)) { c->pc = 0x01008Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01007Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01007E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01007E */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x010084 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01008A */
        c->pc = 0x010098u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01008C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01008C */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x010092 */
        u8 _v = 0x06u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    c->pc = 0x010098u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_010098(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010098 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01009C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0100A0 */
        u16 _v = 0x0070u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0100A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
    { /* 0x0100AA */
        if (m68k_cond(c, 7)) { c->pc = 0x0100B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0100ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0100AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0100AC */
        u16 _v = 0x01D0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x0100B0u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0100B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0100B0 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0100B4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0100B8u);
        c->pc = 0x00F922u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_0100B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0100B8 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0100BA */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0100BC */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0100C0 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x0100C2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0100C6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0100CAu);
        c->pc = 0x0118A4u;
    }
    c->cycles -= 78; c->total_cycles += 78ull;
}

void recomp_0100CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0100CA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0100CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0100D2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0100D6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0100DAu);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_0100DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0100DA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0100DE */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(58));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0100E2 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(53));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0100E6 */
        c->d[0] = 0x00000018u; m68k_set_nz32(c, 0x00000018u);
    }
    { /* 0x0100E8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0100ECu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_0100EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0100EC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0100F0 */
        u16 _v = 0x0017u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0100F6 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    c->pc = 0x0100FCu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0100FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0100FC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010100u);
        c->pc = 0x0118A4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010100(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010100 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010104u);
        c->pc = 0x0130A2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010104(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010104 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010108u);
        c->pc = 0x00F922u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010108(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010108 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01010A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01010C */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x010110 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x010112 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x010116 */
        u32 _dst = c->d[0];
        u32 _r = m68k_add32(c, (u32)0x300u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01011C */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x700u, _dst);
    }
    c->cycles -= 90; c->total_cycles += 90ull;
    { /* 0x010122 */
        if (m68k_cond(c, 4)) { c->pc = 0x01012Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010124u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010124(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010124 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010128 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x01012Cu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01012C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01012C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010130u);
        c->pc = 0x00FDC8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010130(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010130 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_010132(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010132 */
        c->pc = 0x00FD92u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_010136(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010136 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01013A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(58));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01013E */
        if (m68k_cond(c, 7)) { c->pc = 0x010144u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010140u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010140(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010140 */
        if (m68k_cond(c, 11)) { c->pc = 0x010170u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010142u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010142(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010142 */
        c->pc = 0x01014Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_010144(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010144 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(53));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x010148 */
        c->pc = 0x010170u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01014A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01014A */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01014C */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(53)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x010150 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x010152 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x010154 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(54)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x010158 */
        u16 _s = m68k_get_d16(c, 1);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x01015A */
        c->pc = 0x01018Cu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_01015C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01015C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(53));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x010160 */
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x010162 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xFFFFu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x010168 */
        u32 _r = (u32)(s32)(s16)(c->d[0] & 0xFFFFu);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01016A */
        u32 _s = c->d[0];
        c->a[0] += _s;
    }
    { /* 0x01016C */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(54)), (u32)(_v));
    }
    c->pc = 0x010170u;
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_010170(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010170 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x010172 */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(53)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x010176 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x010178 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x01017A */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(54)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x01017E */
        u16 _s = m68k_get_d16(c, 1);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x010180 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x010182 */
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x010184 */
        if (m68k_cond(c, 7)) { c->pc = 0x010188u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010186u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010186(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010186 */
        if (m68k_cond(c, 11)) { c->pc = 0x01015Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010188u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010188(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010188 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(58)), (u16)(_v));
    }
    c->pc = 0x01018Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01018C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01018C */
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01018E */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xFFFFFFu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x010194 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_010196(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010196 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01019A */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01019C */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(53)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0101A0 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0101A2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0101A4 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(64)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0101A8 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x0101AA */
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0101AC */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xFFFFFFu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x0101B2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_0101B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0101B4u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0101B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0101B8u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0101BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0101BCu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0101C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0101C0u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0101C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0101C4u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0101C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0101C8u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0101CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0101CCu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0101D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0101D0u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0101F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0101F8u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0101FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0101FCu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_010200(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x010200u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_010204(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x010204u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_010208(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x010208u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01020C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x01020Cu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_010218(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010218 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01021C */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01021E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x010220 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x010224 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x010226 */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x00010228u, 0x0026u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x01022A */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x0001022Cu, 0x0023u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x01022E */
        u16 _r = (u16)(s16)(s8)(c->d[5] & 0xFFu);
        m68k_set_d16(c, 5, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x010230 */
        u16 _r = (u16)(s16)(s8)(c->d[6] & 0xFFu);
        m68k_set_d16(c, 6, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x010232 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x010234 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(53)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x010238 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x01023A */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(60)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x01023E */
        u16 _s = m68k_get_d16(c, 1);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x010240 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x010242 */
        u16 _r = (u16)(s16)(s8)(c->d[0] & 0xFFu);
        m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x010244 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x010246 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x010248 */
        u16 _r = (u16)(s16)(s8)(c->d[0] & 0xFFu);
        m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x01024A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x01024C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 164; c->total_cycles += 164ull;
}

void recomp_010268(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010268 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2286));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x01026E */
        u32 _a = (u32)(c->a[5] + (u32)(s32)(2285));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    c->pc = 0x010274u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_010274(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010274 */
        u32 _a = 0x00000006u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01027A */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        c->a[4] += 1u;
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01027E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x52u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x010282 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010286 */
        u16 _v = 0x0096u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(88)), (u16)(_v));
    }
    { /* 0x01028C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x010290 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x010294 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x010298 */
        u32 _v = 0x00005800u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0B6u, (u32)(_v));
    }
    { /* 0x0102A0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0102A4 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(49));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0102A8 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(48));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0102AC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0102B0u);
        c->pc = 0x012A0Cu;
    }
    c->cycles -= 226; c->total_cycles += 226ull;
}

void recomp_0102B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0102B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0102B4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0102B8u);
        c->pc = 0x011924u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_0102B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0102B8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0102BCu);
        c->pc = 0x011A0Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0102BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0102BC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0102C0 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(49)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0102C4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0102CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0102C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0102C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0102C6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0102CA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x0102CEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0102CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0102CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0102D2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0102D6u);
        c->pc = 0x0135C6u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0102D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0102D6 */
        c->d[0] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x0102D8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0102DCu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_0102DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0102DC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0102E0 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0102E6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0102EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01032C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01032C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x73u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x010330 */
        if (m68k_cond(c, 7)) { c->pc = 0x010B02u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010334u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_010334(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010334 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010338u);
        c->pc = 0x00D5DEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010338(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010338 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01033Cu);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01033C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01033C */
        u32 _v = bus_read32(g, 0xFFFFA0B6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x010340 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x010344 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x010348 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x78000u, _dst);
    }
    c->cycles -= 70; c->total_cycles += 70ull;
    { /* 0x01034E */
        if (m68k_cond(c, 13)) { c->pc = 0x010358u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010350u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010350(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010350 */
        u32 _v = 0x00078000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x010358u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_010358(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010358 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x01035C */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(127)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x010360 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(112)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x010364 */
        if (m68k_cond(c, 7)) { c->pc = 0x01036Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010366u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010366(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010366 */
        c->pc = 0x010374u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01036C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01036C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010370u);
        c->pc = 0x0135C6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010370(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010370 */
        c->pc = 0x011EF4u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_010374(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010374 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x010378u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_010378(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010378 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01037C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010380u);
        c->pc = 0x011A0Eu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_010380(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010380 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x010384 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(50));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01038A */
        if (m68k_cond(c, 7)) { c->pc = 0x010394u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01038Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01038C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01038C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010390 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x010394u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_010394(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010394 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010398 */
        c->d[0] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x01039A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01039Eu);
        c->pc = 0x013B84u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_01039E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01039E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0103A2u);
        c->pc = 0x00D5E2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0103A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0103A2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0103A6u);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0103A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0103A6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0103AAu);
        c->pc = 0x013504u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0103AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0103AA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0103AE */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0103B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0103B8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0105E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0105E0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0105E4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x0105E8 */
        if (m68k_cond(c, 10)) { c->pc = 0x010664u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0105EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0105EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0105EA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0105EEu);
        c->pc = 0x00D57Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0105EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0105EE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(113)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0105F2 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(114)));
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x0105F6 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0105F8 */
        if (m68k_cond(c, 6)) { c->pc = 0x010608u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0105FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0105FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0105FA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0105FEu);
        c->pc = 0x00D8F4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0105FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0105FE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010602u);
        c->pc = 0x00D4A0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010602(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010602 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010606u);
        c->pc = 0x00DD20u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010606(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010606 */
        c->pc = 0x010614u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_010608(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010608 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01060Cu);
        c->pc = 0x00D4A0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01060C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01060C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010610u);
        c->pc = 0x00D82Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010610(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010610 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010614u);
        c->pc = 0x00DD20u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010614(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010614 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(115)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x010618 */
        if (m68k_cond(c, 6)) { c->pc = 0x010B02u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01061Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01061C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01061C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x010620 */
        if (m68k_cond(c, 10)) { c->pc = 0x010634u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010622u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010622(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010622 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(113));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x010628 */
        if (m68k_cond(c, 6)) { c->pc = 0x010646u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01062Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01062A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01062A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x010630 */
        c->pc = 0x01084Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_010634(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010634 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(114));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01063A */
        if (m68k_cond(c, 6)) { c->pc = 0x010646u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01063Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01063C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01063C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x010642 */
        c->pc = 0x01084Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_010646(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010646 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(90)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01064A */
        if (m68k_cond(c, 11)) { c->pc = 0x010662u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01064Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01064C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01064C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x010652 */
        if (m68k_cond(c, 7)) { c->pc = 0x01065Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010654u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010654(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010654 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x2800u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x01065Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01065C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01065C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010660 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_010662(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010662 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_010664(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010664 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010668u);
        c->pc = 0x00D4A0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010668(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010668 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01066Cu);
        c->pc = 0x00D888u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01066C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01066C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010670u);
        c->pc = 0x00DDDAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010670(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010670 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x010674 */
        if (m68k_cond(c, 10)) { c->pc = 0x010688u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010676u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010676(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010676 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(113));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01067C */
        if (m68k_cond(c, 6)) { c->pc = 0x01069Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01067Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01067E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01067E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x010684 */
        c->pc = 0x01084Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_010688(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010688 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(114));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01068E */
        if (m68k_cond(c, 6)) { c->pc = 0x01069Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010690u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010690(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010690 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x010696 */
        c->pc = 0x01084Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01069A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01069A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(115));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0106A0 */
        if (m68k_cond(c, 7)) { c->pc = 0x010B02u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0106A4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0106A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0106A4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0106A8u);
        c->pc = 0x00D5DEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0106A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0106A8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0106ACu);
        c->pc = 0x00DA28u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0106AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0106AC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0106B0 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x78000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x0106B6 */
        if (m68k_cond(c, 13)) { c->pc = 0x0106C0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0106B8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0106B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0106B8 */
        u32 _v = 0x00078000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x0106C0u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0106C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0106C0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(110)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x0106C4 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(127)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x0106C8 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(112)));
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x0106CC */
        if (m68k_cond(c, 7)) { c->pc = 0x0106DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0106CEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0106CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0106CE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0106D2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0106D6 */
        if (m68k_cond(c, 7)) { c->pc = 0x010374u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0106DAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0106DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0106DA */
        c->pc = 0x010378u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0106DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0106DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01084A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01084A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01084E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x010852 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010856u);
        c->pc = 0x011AE2u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_010856(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010856 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01085A */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(50));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x010860 */
        if (m68k_cond(c, 7)) { c->pc = 0x01086Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010862u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010862(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010862 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010866 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01086Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01086A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01086A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01086E */
        c->d[0] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x010870 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010874u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_010874(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010874 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010878u);
        c->pc = 0x00D50Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010878(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010878 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01087Cu);
        c->pc = 0x00D7E4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01087C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01087C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010880u);
        c->pc = 0x01368Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010880(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010880 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010884 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x01088A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01088E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_010B02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010B02 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x010B06 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x010B0A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010B0Eu);
        c->pc = 0x011974u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_010B0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010B0E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010B12u);
        c->pc = 0x011A0Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010B12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010B12 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x010B16 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(50));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x010B1C */
        if (m68k_cond(c, 7)) { c->pc = 0x010B26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x010B1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_010B1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010B1E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010B22 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x010B26u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_010B26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010B26 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010B2A */
        c->d[0] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x010B2C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010B30u);
        c->pc = 0x013B84u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_010B30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010B30 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010B34u);
        c->pc = 0x00D8BAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010B34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010B34 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010B38u);
        c->pc = 0x00DDDAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010B38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010B38 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x010B3Cu);
        c->pc = 0x01371Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_010B3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x010B3C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010B40 */
        u16 _v = 0x000Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x010B46 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x010B4A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_011666(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011666 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01166A */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x01166E */
        if (m68k_cond(c, 6)) { c->pc = 0x011680u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011670u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011670(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011670 */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x011678 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x01167E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_011680(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011680 */
        u32 _v = 0xFFFE0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x011688 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x01168E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_011690(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011690 */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x011696 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01169A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01169E */
        if (m68k_cond(c, 7)) { c->pc = 0x0116BEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0116A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0116A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0116A0 */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x0116A4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0116B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0116A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0116A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0116A6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x0116AC */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0116B0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_0116B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0116B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x0116B8 */
        u32 _v = c->d[1];
        u32 _r = m68k_neg32(c, _v);
        c->d[1] = (u32)(_r);
    }
    { /* 0x0116BA */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    c->pc = 0x0116BEu;
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_0116BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0116BE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0116C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0116C0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0116C6 */
        if (m68k_cond(c, 7)) { c->pc = 0x0116D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0116C8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0116C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0116C8 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x0116CE */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(71)), (u8)(_v));
    }
    { /* 0x0116D4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0116D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0116D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0116DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(71));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0116DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0116E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0116E0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0116E4 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0116E8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0116C0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0116EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0116EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0116EA */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x0116EE */
        if (m68k_cond(c, 6)) { c->pc = 0x011700u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0116F0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0116F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0116F0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0116F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(71));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0116F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x0116FE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_011700(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011700 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x011706 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(71)), (u8)(_v));
    }
    { /* 0x01170C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x011712 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_011714(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011714 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011718 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01171A */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01171E */
        if (m68k_cond(c, 6)) { c->pc = 0x01172Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011720u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011720(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011720 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011726 */
        if (m68k_cond(c, 7)) { c->pc = 0x011730u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011728u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011728(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011728 */
        c->pc = 0x011740u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01172A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01172A */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x01172E */
        if (m68k_cond(c, 6)) { c->pc = 0x011740u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011730u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011730(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011730 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x011736 */
        u32 _v = 0x00050000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01173E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_011740(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011740 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x011746 */
        u32 _v = 0xFFFB0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01174E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_011752(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011752 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011756 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x011758 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01175C */
        if (m68k_cond(c, 6)) { c->pc = 0x011760u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01175Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01175E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01175E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_011760(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011760 */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x011764 */
        if (m68k_cond(c, 6)) { c->pc = 0x011770u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011766u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011766(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011766 */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01176E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_011770(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011770 */
        u32 _v = 0xFFFE0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x011778 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_011816(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011816 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01181A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01181E */
        if (m68k_cond(c, 6)) { c->pc = 0x01182Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011820u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011820(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011820 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011826 */
        if (m68k_cond(c, 7)) { c->pc = 0x01182Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011828u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011828(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011828 */
        c->d[0] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x01182A */
        c->pc = 0x01182Eu;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01182C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01182C */
        c->d[0] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    c->pc = 0x01182Eu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01182E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01182E */
        c->a[2] = 0x0001177Au;
    }
    c->pc = 0x011834u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_011834(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011834 */
        u32 _v = c->a[2];
        c->a[3] = (u32)(_v);
    }
    { /* 0x011836 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x011838 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x01183A */
        u16 _s = m68k_get_d16(c, 1);
        c->a[3] += (u32)(s32)(s16)_s;
    }
    { /* 0x01183C */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01183E */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x011842 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(71)), (u8)(_v));
    }
    { /* 0x011846 */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01184A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01184C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01184C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011850 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x011854 */
        if (m68k_cond(c, 6)) { c->pc = 0x011864u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011856u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011856(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011856 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01185C */
        if (m68k_cond(c, 7)) { c->pc = 0x011862u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01185Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01185E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01185E */
        c->d[0] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x011860 */
        c->pc = 0x011864u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_011862(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011862 */
        c->d[0] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    c->pc = 0x011864u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_011864(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011864 */
        c->a[2] = 0x00011790u;
    }
    { /* 0x01186A */
        u32 _v = c->a[2];
        c->a[3] = (u32)(_v);
    }
    { /* 0x01186C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01186E */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x011870 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x011872 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x011874 */
        u16 _s = m68k_get_d16(c, 1);
        c->a[3] += (u32)(s32)(s16)_s;
    }
    { /* 0x011876 */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01187A */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(71)), (u8)(_v));
    }
    { /* 0x01187E */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x011882 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_011884(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011884 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011888 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01188C */
        if (m68k_cond(c, 6)) { c->pc = 0x01189Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01188Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01188E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01188E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011894 */
        if (m68k_cond(c, 6)) { c->pc = 0x01189Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011896u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011896(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011896 */
        c->d[0] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x011898 */
        c->pc = 0x01189Cu;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01189A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01189A */
        c->d[0] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    c->pc = 0x01189Cu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01189C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01189C */
        c->a[2] = 0x000117B2u;
    }
    { /* 0x0118A2 */
        c->pc = 0x011834u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_0118A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118A4 */
        c->a[2] = 0x000117C8u;
    }
    { /* 0x0118AA */
        c->a[3] = 0x00011834u;
    }
    { /* 0x0118B0 */
        c->pc = 0x0118BEu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0118B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118B2 */
        c->a[2] = 0x000117DEu;
    }
    { /* 0x0118B8 */
        c->a[3] = 0x0001186Au;
    }
    c->pc = 0x0118BEu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0118BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118BE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0118C2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0118C6 */
        if (m68k_cond(c, 6)) { c->pc = 0x0118D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0118C8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0118C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118C8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(65));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0118CE */
        if (m68k_cond(c, 13)) { c->pc = 0x0118D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0118D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0118D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118D0 */
        c->d[0] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x0118D2 */
        c->pc = c->a[3];
    }
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0118D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118D4 */
        c->d[0] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    c->pc = 0x0118D6u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0118D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118D6 */
        c->pc = c->a[3];
    }
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0118D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118D8 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0118DC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0118E0 */
        if (m68k_cond(c, 6)) { c->pc = 0x0118F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0118E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0118E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118E2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0118E8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0118EEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0118EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0118EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118EA */
        c->d[0] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x0118EC */
        c->pc = 0x0118F0u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_0118EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118EE */
        c->d[0] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    c->pc = 0x0118F0u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0118F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0118F0 */
        c->a[2] = 0x00011800u;
    }
    { /* 0x0118F6 */
        c->pc = 0x011834u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_011924(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011924 */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01192A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01192E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x011932 */
        if (m68k_cond(c, 7)) { c->pc = 0x011952u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011934u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011934(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011934 */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x011938 */
        if (m68k_cond(c, 6)) { c->pc = 0x011946u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01193Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01193A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01193A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x011940 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x011944 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_011946(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011946 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x01194C */
        u32 _v = c->d[1];
        u32 _r = m68k_neg32(c, _v);
        c->d[1] = (u32)(_r);
    }
    { /* 0x01194E */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    c->pc = 0x011952u;
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_011952(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011952 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_011954(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011954 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01195A */
        if (m68k_cond(c, 7)) { c->pc = 0x01196Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01195Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01195C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01195C */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x011962 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(71)), (u8)(_v));
    }
    { /* 0x011968 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01196A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01196A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01196E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(71));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x011972 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_011974(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011974 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011978 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01197C */
        if (m68k_cond(c, 7)) { c->pc = 0x011954u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01197Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01197E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01197E */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x011982 */
        if (m68k_cond(c, 6)) { c->pc = 0x011994u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011984u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011984(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011984 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x011988 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(71));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01198C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x011992 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_011994(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011994 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01199A */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(71)), (u8)(_v));
    }
    { /* 0x0119A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x0119A6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_011A0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A0E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x011A12 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(50)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x011A16 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x011A1A */
        if (m68k_cond(c, 6)) { c->pc = 0x011A20u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011A1Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011A1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A1C */
        c->d[2] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x011A1E */
        c->pc = 0x011A3Au;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_011A20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A20 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x011A24 */
        if (m68k_cond(c, 6)) { c->pc = 0x011A2Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011A26u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011A26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A26 */
        c->d[2] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x011A28 */
        c->pc = 0x011A3Au;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_011A2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A2A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011A2E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x011A32 */
        if (m68k_cond(c, 6)) { c->pc = 0x011A66u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011A34u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011A34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A34 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x011A36 */
        if (m68k_cond(c, 6)) { c->pc = 0x011A58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011A38u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011A38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A38 */
        c->d[2] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    c->pc = 0x011A3Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_011A3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A3A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011A40 */
        if (m68k_cond(c, 6)) { c->pc = 0x011A46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011A42u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011A42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A42 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x011A44 */
        c->pc = 0x011A4Au;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_011A46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A46 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x011A4Au;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_011A4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A4A */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x011A4E */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(71)), (u8)(_v));
    }
    { /* 0x011A52 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x011A56 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_011A58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A58 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011A5E */
        if (m68k_cond(c, 7)) { c->pc = 0x011A64u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011A60u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011A60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A60 */
        c->d[0] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x011A62 */
        c->pc = 0x011A66u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_011A64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A64 */
        c->d[0] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    c->pc = 0x011A66u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_011A66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011A66 */
        c->a[2] = 0x0001177Au;
    }
    { /* 0x011A6C */
        c->pc = 0x011834u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_011AAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011AAC */
        c->pc = 0x011AB2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_011AB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011AB2 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x011AB6 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(71)), (u8)(_v));
    }
    { /* 0x011ABA */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x011ABE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_011AE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011AE2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x011AE6 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(50)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x011AEA */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x011AEE */
        if (m68k_cond(c, 6)) { c->pc = 0x011B24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011AF0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011AF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011AF0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011AF4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x011AF8 */
        if (m68k_cond(c, 7)) { c->pc = 0x011B1Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011AFAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011AFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011AFA */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x011AFE */
        if (m68k_cond(c, 6)) { c->pc = 0x011B06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011B00u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011B00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B00 */
        c->d[0] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x011B02 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x011B04 */
        c->pc = 0x011B0Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_011B06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B06 */
        c->d[0] = 0x0000000Bu; m68k_set_nz32(c, 0x0000000Bu);
    }
    { /* 0x011B08 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x011B0Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_011B0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B0C */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x011B10 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x011B14 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(71)), (u8)(_v));
    }
    { /* 0x011B18 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_011B1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B1A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011B20 */
        if (m68k_cond(c, 6)) { c->pc = 0x011B00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011B22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011B22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B22 */
        c->pc = 0x011B06u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_011B24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B24 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x011B28 */
        if (m68k_cond(c, 7)) { c->pc = 0x011B68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011B2Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011B2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B2A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011B2E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x011B32 */
        if (m68k_cond(c, 6)) { c->pc = 0x011B4Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011B34u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011B34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B34 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x011B36 */
        if (m68k_cond(c, 7)) { c->pc = 0x011B54u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011B38u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011B38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B38 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011B3E */
        if (m68k_cond(c, 6)) { c->pc = 0x011B46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011B40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011B40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B40 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011B44 */
        c->pc = 0x011B4Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_011B46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B46 */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x011B4Au;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_011B4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B4A */
        c->a[2] = 0x000117B2u;
    }
    { /* 0x011B50 */
        c->pc = 0x011834u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_011B54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B54 */
        c->d[0] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x011B56 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x011B5C */
        if (m68k_cond(c, 6)) { c->pc = 0x011B62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011B5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011B5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B5E */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x011B60 */
        c->pc = 0x011B0Cu;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_011B62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B62 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x011B66 */
        c->pc = 0x011B0Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_011B68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B68 */
        c->d[0] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x011B6A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x011B70 */
        if (m68k_cond(c, 6)) { c->pc = 0x011B62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011B72u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011B72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011B72 */
        c->pc = 0x011B5Eu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_011C94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011C94 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x011C98 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(50)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x011C9C */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x011CA0 */
        if (m68k_cond(c, 6)) { c->pc = 0x011CA6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011CA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011CA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CA2 */
        c->d[2] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x011CA4 */
        c->pc = 0x011CB6u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_011CA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CA6 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x011CAA */
        if (m68k_cond(c, 6)) { c->pc = 0x011CB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011CACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011CAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CAC */
        c->d[2] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x011CAE */
        c->pc = 0x011CB6u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_011CB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CB0 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x011CB2 */
        if (m68k_cond(c, 6)) { c->pc = 0x011CD4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011CB4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011CB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CB4 */
        c->d[2] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    c->pc = 0x011CB6u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_011CB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CB6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011CBC */
        if (m68k_cond(c, 6)) { c->pc = 0x011CC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011CBEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011CBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CBE */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x011CC0u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_011CC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CC0 */
        c->pc = 0x011CC6u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_011CC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CC2 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x011CC6u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_011CC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CC6 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x011CCA */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(71)), (u8)(_v));
    }
    { /* 0x011CCE */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x011CD2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_011CD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CD4 */
        c->d[2] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x011CD6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x011CDC */
        if (m68k_cond(c, 6)) { c->pc = 0x011CC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011CDEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011CDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011CDE */
        c->pc = 0x011CBEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_011D2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011D2C */
        u16 _s = 0xD700u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[1]);
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x011D30 */
        if (m68k_cond(c, 14)) { c->pc = 0x011D3Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011D32u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011D32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011D32 */
        c->a[2] = 0xFFFFFA00u;
    }
    { /* 0x011D36 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x011D38 */
        c->pc = 0x011D40u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_011D3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011D3A */
        c->a[2] = 0xFFFFFA20u;
    }
    { /* 0x011D3E */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x011D40u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_011D40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011D40 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(13));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, m68k_get_d8(c, 1), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x011D44 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(13)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x011D48 */
        if (m68k_cond(c, 10)) { c->pc = 0x011D4Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011D4Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011D4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011D4A */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x011D4Cu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_011D4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011D4C */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x011D50 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(18)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011D54 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 4u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x011D56 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xF0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x011D5A */
        u8 _s = m68k_get_d8(c, 0);
        u8 _r = (u8)(m68k_get_d8(c, 6) | _s); m68k_set_d8(c, 6, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x011D5C */
        c->d[7] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x011D5E */
        u32 _tgt = 0x0001F1E8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x011D64u);
        c->pc = _tgt;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_011D64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011D64 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_011E28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011E28 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011E2C */
        if (m68k_cond(c, 10)) { c->pc = 0x011E96u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011E30u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_011E30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011E30 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x011E34 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x011E38 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x011E3C */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x011E3E */
        u32 _tgt = 0x000052B2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x011E44u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_011E44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011E44 */
        if (m68k_cond(c, 6)) { c->pc = 0x011E96u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011E46u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011E46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011E46 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(116)));
        c->a[3] = (u32)(_v);
    }
    { /* 0x011E4A */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(8)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x011E4E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x011E54 */
        if (m68k_cond(c, 7)) { c->pc = 0x011E58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011E56u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011E56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011E56 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x011E58u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_011E58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011E58 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x011E5C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x011E60 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x011E62 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x011E66 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x011E6A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x011E6E */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x011E70 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x011E72 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x011E76 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x011E78 */
        c->a[4] = 0x000050BEu;
    }
    { /* 0x011E7E */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x011E82 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x011E84 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x011E86 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[4], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x011E8A */
        u32 _tgt = m68k_calc_index(c, c->a[4], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x011E8Eu);
        c->pc = _tgt;
    }
    c->cycles -= 172; c->total_cycles += 172ull;
}

void recomp_011E8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011E8E */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x011E90 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(86)), (u16)(_v));
    }
    c->pc = 0x011E96u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_011E96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011E96 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_011EF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011EF4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x011EF8 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x011EFC */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(67)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x011F00 */
        u16 _r = (u16)(s16)(s8)(c->d[5] & 0xFFu);
        m68k_set_d16(c, 5, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x011F02 */
        u16 _r = (u16)(s16)(s8)(c->d[6] & 0xFFu);
        m68k_set_d16(c, 6, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x011F04 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x011F0A */
        if (m68k_cond(c, 7)) { c->pc = 0x011F0Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011F0Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011F0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011F0C */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x011F0Eu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_011F0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011F0E */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x011F12 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x011F16 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(40)), (u16)(_v));
    }
    { /* 0x011F1A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x011F1E */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x011F20 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x011F24 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(14)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011F28 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x011F2A */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x011F2C */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x011F2E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00011F30u, 0x7006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x011F32 */
        c->pc = m68k_calc_index(c, 0x00011F34u, 0x7002u);
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_011F40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011F40 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_011F42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011F42 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00011F44u, 0x0016u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x011F46 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00011F48u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x011F4A */
        c->pc = m68k_calc_index(c, 0x00011F4Cu, 0x0002u);
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_011F4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011F4E */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst | 0x800080u); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x011F54 */
        u32 _a = c->a[4];
        u32 _dst = bus_read32(g, _a);
        c->a[4] += 4u;
        u32 _r = (u32)(_dst | 0x8002FEu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x011F5A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x011F5E */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->pc = 0x011F62u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_011F7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011F7E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011F84 */
        if (m68k_cond(c, 7)) { c->pc = 0x011F94u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011F86u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011F86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011F86 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x16u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011F8C */
        if (m68k_cond(c, 7)) { c->pc = 0x011F94u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011F8Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011F8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011F8E */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(78)), (u16)(_v));
    }
    c->pc = 0x011F94u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_011F94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011F94 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x011F96 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x011F98 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x011F9C */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(14)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x011FA0 */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x00011FA2u, 0x0020u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x011FA4 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(86)), (u16)(_v));
    }
    { /* 0x011FA8 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 62; c->total_cycles += 62ull;
    { /* 0x011FAA */
        if (m68k_cond(c, 6)) { c->pc = 0x011FB4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011FACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011FAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FAC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0BEu, (u8)(_v));
    }
    { /* 0x011FB2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_011FB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FB4 */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x00011FB6u, 0x0012u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x011FB8 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x011FBA */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x011FC0u);
        c->pc = _tgt;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_011FC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FC0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_011FC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FC2 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[3] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x011FC4 */
        u32 _bit = 1u << (c->d[4] & 31u);
        if (c->d[3] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x011FC6 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[3] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x011FC8u;
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_011FC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FC8 */
        u32 _v = bus_read32(g, (u32)(c->a[5] + (u32)(s32)(11050)));
        m68k_set_nz32(c, _v);
        c->a[2] -= 4u;
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x011FCC */
        c->a[5] -= 4u;
        u32 _v = bus_read32(g, c->a[5]);
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    c->pc = 0x011FCEu;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_011FCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FCE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011FD2 */
        if (m68k_cond(c, 10)) { c->pc = 0x011FE8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011FD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011FD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FD4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x011FD8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x011FDE */
        if (m68k_cond(c, 7)) { c->pc = 0x011FE8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011FE2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_011FE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FE2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x011FE6u);
        c->pc = 0x0121FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_011FE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FE6 */
        if (m68k_cond(c, 7)) { c->pc = 0x011F7Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011FE8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011FE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FE8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_011FEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FEA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x011FEE */
        if (m68k_cond(c, 10)) { c->pc = 0x01201Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011FF0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_011FF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FF0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x011FF4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x011FFA */
        if (m68k_cond(c, 7)) { c->pc = 0x01201Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x011FFEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_011FFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x011FFE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012002 */
        c->a[3] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x012006 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x01200A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01200E */
        c->a[4] += 4u;
    }
    { /* 0x012010 */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x012012 */
        c->d[2] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x012014 */
        u32 _tgt = 0x000052BEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01201Au);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01201A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01201A */
        if (m68k_cond(c, 7)) { c->pc = 0x01201Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01201Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01201C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01201C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01201E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01201E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012022u);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_012022(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012022 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012024 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x012028 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x01202A */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x012030 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012034u);
        c->pc = 0x012362u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_012034(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012034 */
        c->d[7] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x012036 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x012038 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, (u16)0xCu, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01203C */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x012040 */
        c->d[3] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    c->pc = 0x012042u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_012042(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012042 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012044 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x012048 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01204C */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x012050 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 6u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x012052 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x012056 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012058 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x7000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01205C */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012060u);
        c->pc = _tgt;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_012060(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012060 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x012042u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x012064u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x012064u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012064(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012064 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012066 */
        c->pc = 0x011F7Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01206A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01206A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001206Cu, 0x0016u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01206E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012070u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012072 */
        c->pc = m68k_calc_index(c, 0x00012074u, 0x0002u);
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_012076(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012076 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(104));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x68u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01207C */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[6] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x01207E */
        u32 _dst = c->d[4];
        u32 _r = (u32)(_dst | 0x1D60001u); m68k_set_nz32(c, _r);
        c->d[4] = (u32)(_r);
    }
    { /* 0x012084 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst | 0x1Fu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x012088 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x21u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01208C */
        u32 _a = c->a[5];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x69u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x012090 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->cycles -= 100; c->total_cycles += 100ull;
    { /* 0x012094 */
        if (m68k_cond(c, 7)) { c->pc = 0x0120A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012096u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012082(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012082 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x012086 */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01208A */
        c->a[1] -= 1u;
        u32 _a = c->a[1];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x15u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01208Eu;
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01208E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01208E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012094 */
        if (m68k_cond(c, 7)) { c->pc = 0x0120A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012096u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012096(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012096 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x16u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01209C */
        if (m68k_cond(c, 7)) { c->pc = 0x0120A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01209Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01209E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01209E */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(78)), (u16)(_v));
    }
    c->pc = 0x0120A4u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0120A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120A4 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0120A6 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0120A8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0120AC */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(14)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0120B0 */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x000120B2u, 0x0020u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0120B4 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(86)), (u16)(_v));
    }
    { /* 0x0120B8 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 62; c->total_cycles += 62ull;
    { /* 0x0120BA */
        if (m68k_cond(c, 6)) { c->pc = 0x0120C4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0120BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0120BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120BC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0BEu, (u8)(_v));
    }
    { /* 0x0120C2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0120C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120C4 */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x000120C6u, 0x0012u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0120C8 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0120CA */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0120D0u);
        c->pc = _tgt;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_0120D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120D0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0120D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120D2 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[3] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    c->pc = 0x0120D4u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0120D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120D8 */
        c->a[6] -= 4u;
        u32 _v = bus_read32(g, c->a[6]);
        m68k_set_nz32(c, _v);
        c->a[2] -= 4u;
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x0120DA */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(10533)));
        m68k_set_nz32(c, _v);
        c->a[3] -= 4u;
        bus_write32(g, c->a[3], (u32)(_v));
    }
    c->pc = 0x0120DEu;
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_0120DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120DE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0120E2 */
        if (m68k_cond(c, 10)) { c->pc = 0x0120F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0120E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0120E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120E4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0120E8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0120EE */
        if (m68k_cond(c, 7)) { c->pc = 0x0120F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0120F2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0120F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120F2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0120F6u);
        c->pc = 0x0121FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0120F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120F6 */
        if (m68k_cond(c, 7)) { c->pc = 0x01208Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0120F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0120F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120F8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0120FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0120FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0120FE */
        if (m68k_cond(c, 10)) { c->pc = 0x01212Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012100u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012100(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012100 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x012104 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01210A */
        if (m68k_cond(c, 7)) { c->pc = 0x01212Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01210Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01210E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01210E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012112 */
        c->a[3] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x012116 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x01211A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01211E */
        c->a[4] += 4u;
    }
    { /* 0x012120 */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x012122 */
        c->d[2] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x012124 */
        u32 _tgt = 0x000052BEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01212Au);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01212A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01212A */
        if (m68k_cond(c, 7)) { c->pc = 0x01212Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01212Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01212C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01212C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01212E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01212E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012132u);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_012132(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012132 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012134 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x012138 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x01213A */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x012140 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012144u);
        c->pc = 0x012362u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_012144(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012144 */
        c->d[7] = 0x00000021u; m68k_set_nz32(c, 0x00000021u);
    }
    { /* 0x012146 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x012148 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01214C */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x012150 */
        c->d[3] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    c->pc = 0x012152u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_012152(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012152 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012154 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x012158 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01215C */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x012160 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0xCu, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x012164 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x012168 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01216A */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x7000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01216E */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012172u);
        c->pc = _tgt;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_012172(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012172 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x012152u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x012176u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x012176u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012176(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012176 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012178 */
        c->pc = 0x01208Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01217C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01217C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012180 */
        if (m68k_cond(c, 10)) { c->pc = 0x0121ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012182u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012182(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012182 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x012186 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01218C */
        if (m68k_cond(c, 7)) { c->pc = 0x0121ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012190u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012190(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012190 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012194 */
        u32 _v = c->a[2];
        c->a[4] = (u32)(_v);
    }
    { /* 0x012196 */
        c->a[3] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x01219A */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x01219E */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x0121A0 */
        u32 _tgt = 0x000052ECu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0121A6u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_0121A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0121A6 */
        u16 _dst = m68k_get_d16(c, 3);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0121AA */
        if (m68k_cond(c, 7)) { c->pc = 0x0121AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0121ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0121AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0121AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0121AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0121AE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0121B2u);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0121B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0121B2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x0121B6 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x0121B8 */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x0121BE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0121C2u);
        c->pc = 0x012362u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_0121C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0121C2 */
        c->d[7] = 0x00000020u; m68k_set_nz32(c, 0x00000020u);
    }
    { /* 0x0121C4 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0121C6 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0121C8 */
        c->d[3] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    c->pc = 0x0121CAu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0121CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0121CA */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0121CC */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0121D0 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0121D4 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x0121D8 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0121DC */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0121DE */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x7000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0121E2 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[4]);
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
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        c->a[7] = _addr;
    }
    { /* 0x0121E6 */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0121EAu);
        c->pc = _tgt;
    }
    c->cycles -= 170; c->total_cycles += 170ull;
}

void recomp_0121EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0121EA */
        u32 _addr = c->a[7];
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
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
        c->a[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x0121EE */
        c->a[4] = (u32)(c->a[4] + (u32)(s32)(64));
    }
    { /* 0x0121F2 */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->cycles -= 92; c->total_cycles += 92ull;
    { /* 0x0121F4 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0121CAu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0121F8u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0121F8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0121F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0121F8 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0121FA */
        c->pc = 0x01208Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0121FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0121FE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012202 */
        c->a[3] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x012206 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x01220A */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x01220C */
        u32 _tgt = 0x000052B2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012212u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_012212(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012212 */
        if (m68k_cond(c, 7)) { c->pc = 0x012216u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012214u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012214(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012214 */
        c->pc = 0x012248u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_012216(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012216 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01221Au);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01221A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01221A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x012220 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x012222 */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x012228 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01222Cu);
        c->pc = 0x012362u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_01222C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01222C */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01222E */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x012232 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x012236 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012238 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01223A */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01223E */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012242u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_012242(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012242 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012244 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012246 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_012248(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012248 */
        c->d[0] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01224A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01224C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01224C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012250 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(15));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x012256 */
        if (m68k_cond(c, 7)) { c->pc = 0x0122FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01225Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01225A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01225A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012260 */
        if (m68k_cond(c, 7)) { c->pc = 0x0122FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012264u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012264(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012264 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(17)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x012268 */
        if (m68k_cond(c, 15)) { c->pc = 0x0122FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01226Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01226C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01226C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012270 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(0));
    }
    { /* 0x012274 */
        u32 _a = c->a[2];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x15u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x012278 */
        if (m68k_cond(c, 7)) { c->pc = 0x0122FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01227Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01227C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01227C */
        u16 _v = 0x0015u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x012280 */
        u32 _v = 0x0001FB5Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x012288 */
        u32 _tgt = 0x0000531Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01228Eu);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01228E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01228E */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x012294 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x01229A */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x0122A0 */
        u16 _v = 0x01A0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x0122A6 */
        u16 _v = 0x0180u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x0122AC */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0122B0 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0122B4 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x0122BA */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0122BE */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0122C2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0122C6u);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 198; c->total_cycles += 198ull;
}

void recomp_0122C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0122C6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0122CC */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0122D0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0122D4 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(17));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0122D8 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0122DA */
        u8 _r = (u8)m68k_shift_op(c, 3, 1, 8, m68k_get_d8(c, 5), 1u);
        m68k_set_d8(c, 5, _r);
    }
    { /* 0x0122DC */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x0122E0 */
        u32 _tgt = 0x0000CD26u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0122E6u);
        c->pc = _tgt;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_0122E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0122E6 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(17)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x0122EA */
        c->d[7] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x0122EC */
        u32 _tgt = 0x0001F1E8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0122F2u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0122F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0122F2 */
        u16 _v = 0x003Eu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0122F6 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0122FCu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0122FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0122FC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0122FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0122FE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012302 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(40)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x012306 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x01230A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01230C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01230C */
        c->a[6] = 0x00007CC0u;
    }
    { /* 0x012312 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012314 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012318 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01231A */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[6], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01231E */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[6], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x012322 */
        u16 _s = m68k_get_d16(c, 1);
        c->d[5] = m68k_muls(c, _s, m68k_get_d16(c, 5));
    }
    { /* 0x012324 */
        u16 _s = m68k_get_d16(c, 1);
        c->d[6] = m68k_muls(c, _s, m68k_get_d16(c, 6));
    }
    { /* 0x012326 */
        u32 _s = c->d[5];
        m68k_set_d32(c, 5, m68k_add32(c, _s, m68k_get_d32(c, 5)));
    }
    { /* 0x012328 */
        u32 _s = c->d[5];
        m68k_set_d32(c, 5, m68k_add32(c, _s, m68k_get_d32(c, 5)));
    }
    { /* 0x01232A */
        u32 _s = c->d[6];
        m68k_set_d32(c, 6, m68k_add32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x01232C */
        u32 _s = c->d[6];
        m68k_set_d32(c, 6, m68k_add32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x01232E */
        u32 _r = (c->d[5] >> 16) | (c->d[5] << 16);
        c->d[5] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x012330 */
        u32 _r = (c->d[6] >> 16) | (c->d[6] << 16);
        c->d[6] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x012332 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012336 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x01233A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(69)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01233E */
        u16 _r = (u16)(s16)(s8)(c->d[0] & 0xFFu);
        m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x012340 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x012342 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(68)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012346 */
        u16 _r = (u16)(s16)(s8)(c->d[0] & 0xFFu);
        m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x012348 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 284; c->total_cycles += 284ull;
    { /* 0x01234E */
        if (m68k_cond(c, 7)) { c->pc = 0x012352u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012350u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012350(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012350 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x012352u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_012352(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012352 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x012354 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012358 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(44)), (u16)(_v));
    }
    { /* 0x01235C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x012360 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_012362(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012362 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x012366 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01236A */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01236C */
        c->d[0] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01236E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012370 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012374 */
        c->pc = m68k_calc_index(c, c->a[5], 0x0000u);
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_012378(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012378 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001237Au, 0x0016u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01237C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001237Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012380 */
        c->pc = m68k_calc_index(c, 0x00012382u, 0x0002u);
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_012384(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012384 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0070u);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x128u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01238Au;
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012390(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012390 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x012394 */
        u32 _a = c->a[1];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x12u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x012398 */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x15u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01239C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01239E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01239E */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(78)), (u16)(_v));
    }
    { /* 0x0123A4 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0123A6 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0123A8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0123AC */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(14)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0123B0 */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x000123B2u, 0x101Eu));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0123B4 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(86)), (u16)(_v));
    }
    { /* 0x0123B8 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 78; c->total_cycles += 78ull;
    { /* 0x0123BA */
        if (m68k_cond(c, 6)) { c->pc = 0x0123C4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0123BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0123BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0123BC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0BEu, (u8)(_v));
    }
    { /* 0x0123C2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0123C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0123C4 */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x000123C6u, 0x1010u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0123C8 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0123CEu);
        c->pc = _tgt;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0123CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0123CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0123D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0123D0 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x0123D2 */
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[3] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x0123D4 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x36u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0123D8 */
        u16 _v = bus_read16(g, 0x00002525u);
        m68k_set_nz16(c, _v);
        c->a[3] -= 2u;
        bus_write16(g, c->a[3], (u16)(_v));
    }
    c->pc = 0x0123DCu;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0123D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0123D6 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[6], 0x3738u));
        m68k_set_nz32(c, _v);
        c->a[2] -= 4u;
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x0123DA */
        c->a[5] -= 4u;
        u32 _v = bus_read32(g, c->a[5]);
        m68k_set_nz32(c, _v);
        c->a[2] -= 4u;
        bus_write32(g, c->a[2], (u32)(_v));
    }
    c->pc = 0x0123DCu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0123DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0123DC */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(85)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0123E0 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, 1u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0123E2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0123E6 */
        if (m68k_cond(c, 6)) { c->pc = 0x0123F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0123E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0123E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0123E8 */
        u16 _v = 0x0036u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0123EC */
        c->pc = 0x000A8042u;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0123F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0123F2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0123F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0123F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0123F8 */
        if (m68k_cond(c, 10)) { c->pc = 0x01240Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0123FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0123FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0123FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0123FE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x012404 */
        if (m68k_cond(c, 7)) { c->pc = 0x01240Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012408u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012408(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012408 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01240Cu);
        c->pc = 0x0121FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01240C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01240C */
        if (m68k_cond(c, 7)) { c->pc = 0x01239Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01240Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01240E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01240E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012410(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012410 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012414 */
        if (m68k_cond(c, 10)) { c->pc = 0x01243Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012416u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012416(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012416 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01241A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x012420 */
        if (m68k_cond(c, 7)) { c->pc = 0x01243Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012424u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012424(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012424 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012428 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01242A */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x01242E */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x012430 */
        u32 _tgt = 0x000052ECu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012436u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_012436(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012436 */
        u16 _dst = m68k_get_d16(c, 3);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01243A */
        if (m68k_cond(c, 7)) { c->pc = 0x01243Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01243Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01243C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01243C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01243E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01243E */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012440 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012444u);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_012444(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012444 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x01244A */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x01244C */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x012452 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012454 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x012458 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01245C */
        u16 _v = 0x0012u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012460 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012462 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012466 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x012468 */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01246Cu);
        c->pc = _tgt;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_01246C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01246C */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01246E */
        c->d[3] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    c->pc = 0x012470u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_012470(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012470 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(64));
    }
    { /* 0x012474 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012476 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01247A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01247E */
        u16 _v = 0x0013u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012482 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012484 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012488 */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[2]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[3]));
        c->a[7] = _addr;
    }
    { /* 0x01248C */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012490u);
        c->pc = _tgt;
    }
    c->cycles -= 106; c->total_cycles += 106ull;
}

void recomp_012490(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012490 */
        u32 _addr = c->a[7];
        c->d[3] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[2] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x012494 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x012470u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x012498u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x012498u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012498(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012498 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01249A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01249E */
        u16 _v = 0x0038u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0124A2 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0124A8u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0124A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124A8 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0124AA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0124AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0124B2 */
        if (m68k_cond(c, 6)) { c->pc = 0x0124BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0124B4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0124B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(85));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0124B8 */
        c->pc = 0x0124C2u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0124BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(85));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0124BE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0124C2u);
        c->pc = 0x0123DCu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0124C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124C2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(71)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0124C6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0124CA */
        c->d[2] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x0124CC */
        u8 _s = m68k_get_d8(c, 1);
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0124CE */
        if (m68k_cond(c, 7)) { c->pc = 0x0124E8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0124D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0124D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124D0 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x80u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0124D4 */
        if (m68k_cond(c, 7)) { c->pc = 0x0124DCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0124D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0124D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124D6 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0124D8 */
        if (m68k_cond(c, 11)) { c->pc = 0x0124E2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0124DAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0124DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124DA */
        c->pc = 0x0124E4u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0124DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124DC */
        u8 _dst = m68k_get_d8(c, 1);
        m68k_cmp8(c, (u8)0x80u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0124E0 */
        if (m68k_cond(c, 7)) { c->pc = 0x0124E4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0124E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0124E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124E2 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x0124E4u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0124E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124E4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(70));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_add8(c, m68k_get_d8(c, 2), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x0124E8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0124E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124E8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0124EE */
        if (m68k_cond(c, 6)) { c->pc = 0x0124F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0124F0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0124F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124F0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(71)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(70)), (u8)(_v));
    }
    { /* 0x0124F6 */
        c->pc = 0x012518u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_0124F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0124FC */
        if (m68k_cond(c, 10)) { c->pc = 0x012518u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0124FEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0124FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0124FE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x012502 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012506 */
        c->a[3] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x01250A */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(320));
    }
    { /* 0x01250E */
        c->d[1] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x012510 */
        u32 _tgt = 0x000052B2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012516u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_012516(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012516 */
        if (m68k_cond(c, 7)) { c->pc = 0x01251Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012518u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012518(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012518 */
        c->d[0] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01251A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01251C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01251C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012520 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(71)));
        m68k_cmp8(c, _s, m68k_get_d8(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x012524 */
        if (m68k_cond(c, 6)) { c->pc = 0x01252Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012526u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012526(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012526 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01252Au);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01252A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01252A */
        c->pc = 0x012536u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01252C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01252C */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01252E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(126)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x012532 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012536u);
        c->pc = 0x01230Cu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_012536(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012536 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x01253C */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x01253E */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x012544 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012548u);
        c->pc = 0x012362u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_012548(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012548 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01254A */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01254E */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x012552 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012556 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012558 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01255C */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012560u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_012560(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012560 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012562 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(78)), (u8)(_v));
    }
    { /* 0x012568 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(86)), (u16)(_v));
    }
    { /* 0x01256E */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012570 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_012572(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012572 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x012576 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01257C */
        if (m68k_cond(c, 7)) { c->pc = 0x012598u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01257Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01257E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01257E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012582 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(384));
    }
    { /* 0x012586 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01258A */
        c->a[4] += 4u;
    }
    { /* 0x01258C */
        c->d[1] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x01258E */
        c->d[2] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x012590 */
        u32 _tgt = 0x000052BEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012596u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_012596(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012596 */
        if (m68k_cond(c, 7)) { c->pc = 0x01259Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012598u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012598(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012598 */
        c->d[0] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01259A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01259C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01259C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(68)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x0125A0 */
        u16 _r = (u16)(s16)(s8)(c->d[5] & 0xFFu);
        m68k_set_d16(c, 5, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0125A2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(69)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x0125A6 */
        u16 _r = (u16)(s16)(s8)(c->d[6] & 0xFFu);
        m68k_set_d16(c, 6, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0125A8 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0125AC */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0125B0 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0125B2 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x0125B4 */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x0125BA */
        c->d[7] = 0x00000014u; m68k_set_nz32(c, 0x00000014u);
    }
    { /* 0x0125BC */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0125BE */
        c->d[3] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    c->pc = 0x0125C0u;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_0125C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0125C0 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0125C2 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0125C6 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0125CA */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x0125CE */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x2Au, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0125D2 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0125D6 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0125D8 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0125DA */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0125DE */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0125E2u);
        c->pc = _tgt;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_0125E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0125E2 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0125C0u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0125E6u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0125E6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0125E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0125E6 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0125E8 */
        u16 _v = 0x0039u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0125EC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0125F2u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0125F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0125F2 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0BBu, (u8)(_v));
    }
    { /* 0x0125F8 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0125FA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0125FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0125FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012600 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(51)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x012604 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x012608 */
        u8 _d = m68k_get_d8(c, 2);
        u8 _r = (u8)(_d ^ m68k_get_d8(c, 3)); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01260A */
        u8 _s = m68k_get_d8(c, 3);
        u8 _r = (u8)(m68k_get_d8(c, 2) & _s); m68k_set_d8(c, 2, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01260C */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(52)), (u8)(_v));
    }
    { /* 0x012610 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(51)), (u8)(_v));
    }
    { /* 0x012614 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00012616u, 0x0016u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x012618 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001261Au, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01261C */
        c->pc = m68k_calc_index(c, 0x0001261Eu, 0x0002u);
    }
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_012620(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012620 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(384));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x88u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x012626u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01263A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01263A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012640 */
        if (m68k_cond(c, 7)) { c->pc = 0x012650u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012642u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012642(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012642 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x16u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012648 */
        if (m68k_cond(c, 7)) { c->pc = 0x012650u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01264Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01264A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01264A */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(78)), (u16)(_v));
    }
    c->pc = 0x012650u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012650(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012650 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012652 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012654 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(100)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012658 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(14)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01265C */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x0001265Eu, 0x1024u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012660 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(86)), (u16)(_v));
    }
    { /* 0x012664 */
        u8 _dst = m68k_get_d8(c, 1);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 66; c->total_cycles += 66ull;
    { /* 0x012668 */
        if (m68k_cond(c, 7)) { c->pc = 0x012680u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01266Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01266A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01266A */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x01266C */
        if (m68k_cond(c, 6)) { c->pc = 0x012676u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01266Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01266E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01266E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0BEu, (u8)(_v));
    }
    { /* 0x012674 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_012676(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012676 */
        u8 _v = bus_read8(g, m68k_calc_index(c, 0x00012678u, 0x1010u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01267A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012680u);
        c->pc = _tgt;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_012680(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012680 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012682(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012682 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x012684 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, (u8)0x3u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x012688u;
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_012688(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012688 */
        u32 _v = bus_read32(g, (u32)(c->a[7] + (u32)(s32)(12338)));
        m68k_set_nz32(c, _v);
        c->a[2] -= 4u;
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x01268C */
        c->a[5] -= 2u;
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    c->pc = 0x01268Eu;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01268E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01268E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012692 */
        if (m68k_cond(c, 10)) { c->pc = 0x0126A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012694u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012694(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012694 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x012698 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01269E */
        if (m68k_cond(c, 7)) { c->pc = 0x0126A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0126A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0126A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126A0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0126A4u);
        c->pc = 0x0121FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0126A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126A4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01263Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0126A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0126A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126A6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0126A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126A8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0126AC */
        if (m68k_cond(c, 10)) { c->pc = 0x0126F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0126AEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0126AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0126B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0126B8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0126F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0126BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0126BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126BA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0126BEu);
        c->pc = 0x0121FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0126BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126BE */
        if (m68k_cond(c, 6)) { c->pc = 0x0126F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0126C0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0126C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126C0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0126C4 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0126C8 */
        u16 _s = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(68)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0126CC */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x0126CE */
        if (m68k_cond(c, 5)) { c->pc = 0x0126E0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0126D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0126D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126D0 */
        u16 _v = 0x002Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0126D4 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0126DAu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0126DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126DA */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(68)), (u16)(_v));
    }
    c->pc = 0x0126E0u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0126E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126E0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(85));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0126E4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(85));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x0126EA */
        if (m68k_cond(c, 7)) { c->pc = 0x0126F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0126ECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0126EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126EC */
        c->pc = 0x01263Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0126F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0126F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0126F2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(71)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0126F6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0126FA */
        c->d[2] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x0126FC */
        u8 _s = m68k_get_d8(c, 1);
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0126FE */
        if (m68k_cond(c, 7)) { c->pc = 0x012718u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012700u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012700(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012700 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x80u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x012704 */
        if (m68k_cond(c, 7)) { c->pc = 0x01270Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012706u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012706(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012706 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x012708 */
        if (m68k_cond(c, 11)) { c->pc = 0x012712u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01270Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01270A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01270A */
        c->pc = 0x012714u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01270C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01270C */
        u8 _dst = m68k_get_d8(c, 1);
        m68k_cmp8(c, (u8)0x80u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x012710 */
        if (m68k_cond(c, 7)) { c->pc = 0x012714u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012712u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012712(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012712 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x012714u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_012714(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012714 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(70));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_add8(c, m68k_get_d8(c, 2), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x012718u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012718(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012718 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01271E */
        if (m68k_cond(c, 6)) { c->pc = 0x012728u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012720u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012720(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012720 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(71)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(70)), (u8)(_v));
    }
    { /* 0x012726 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_012728(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012728 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(85));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01272C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(85));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x012732 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x012736 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01273A */
        c->a[3] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x01273E */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x012742 */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x012744 */
        u32 _tgt = 0x000052B2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01274Au);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_01274A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01274A */
        if (m68k_cond(c, 7)) { c->pc = 0x01274Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01274Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01274C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01274C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01274E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01274E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012752 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(71)));
        m68k_cmp8(c, _s, m68k_get_d8(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x012756 */
        if (m68k_cond(c, 6)) { c->pc = 0x01275Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012758u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_012758(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012758 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01275Cu);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01275C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01275C */
        c->pc = 0x01276Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01275E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01275E */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012760 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(126)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x012764 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 1), 1u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x012766 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01276Au);
        c->pc = 0x01230Cu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01276A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01276A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x012770 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(85)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x012774 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x012778 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(4)), (u8)(_v));
    }
    { /* 0x01277C */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x01277E */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x012784 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012786 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01278A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01278E */
        u16 _v = 0x000Du;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012792 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012794 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012798 */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01279Cu);
        c->pc = _tgt;
    }
    c->cycles -= 148; c->total_cycles += 148ull;
}

void recomp_01279C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01279C */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01279E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0127A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0127A0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0127A4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0127A8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0127AC */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(48));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0127B0 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(49)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x0127B4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0127C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0127B8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0127B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0127B8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0127BE */
        if (m68k_cond(c, 7)) { c->pc = 0x01285Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0127C2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0127C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0127C2 */
        u8 _v = 0x15u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(49)), (u8)(_v));
    }
    c->pc = 0x0127C8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0127C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0127C8 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(49));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xBu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0127CE */
        if (m68k_cond(c, 6)) { c->pc = 0x01285Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0127D2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0127D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0127D2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0127D6u);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0127D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0127D6 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0127D8 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(71)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x0127DC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = m68k_add8(c, (u8)0x40u, _dst);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0127E0 */
        if (m68k_cond(c, 11)) { c->pc = 0x0127E6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0127E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0127E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0127E2 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0127E4 */
        c->pc = 0x0127EAu;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_0127E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0127E6 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    c->pc = 0x0127EAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0127EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0127EA */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x0127EC */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x0127F2 */
        c->a[6] = (u32)(c->a[2] + (u32)(s32)(576));
    }
    { /* 0x0127F6 */
        c->d[3] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    c->pc = 0x0127F8u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0127F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0127F8 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0127FC */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x012800 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x012804 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(-64));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x012808 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0127F8u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01280Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01280Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01280C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01280C */
        c->d[7] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    { /* 0x01280E */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x012810 */
        c->a[6] = (u32)(c->a[2] + (u32)(s32)(576));
    }
    { /* 0x012814 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012816 */
        c->d[3] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    c->pc = 0x012818u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_012818(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012818 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01281A */
        c->d[1] = 0x00000040u; m68k_set_nz32(c, 0x00000040u);
    }
    { /* 0x01281C */
        u32 _tgt = 0x00059A98u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012822u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_012822(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012822 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x012826 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x01282A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01282C */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01282E */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012832 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[7]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        c->a[7] = _addr;
    }
    { /* 0x012836 */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01283Au);
        c->pc = _tgt;
    }
    c->cycles -= 138; c->total_cycles += 138ull;
}

void recomp_01283A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01283A */
        u32 _addr = c->a[7];
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[7] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x01283E */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(-64));
    }
    { /* 0x012842 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->cycles -= 80; c->total_cycles += 80ull;
    { /* 0x012846 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x012818u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01284Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01284Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01284A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01284A */
        u16 _v = 0x0030u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01284E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012854u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_012854(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012854 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012856 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012858 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01285A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01285A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01285C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01285C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(98)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012860 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(92)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012864 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x012868 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(49)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x01286C */
        if (m68k_cond(c, 6)) { c->pc = 0x012932u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012870u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012870(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012870 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012876 */
        if (m68k_cond(c, 6)) { c->pc = 0x0128A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01287Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01287A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01287A */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(48)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01287E */
        if (m68k_cond(c, 7)) { c->pc = 0x0128A2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x012882u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_012882(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012882 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(48));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5Au, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x012888 */
        if (m68k_cond(c, 12)) { c->pc = 0x012892u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01288Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01288A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01288A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(70)), (u8)(_v));
    }
    { /* 0x012890 */
        c->pc = 0x012898u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_012892(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012892 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(70)), (u8)(_v));
    }
    c->pc = 0x012898u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012898(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012898 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(48));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01289C */
        u8 _v = 0x15u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(49)), (u8)(_v));
    }
    c->pc = 0x0128A2u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0128A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0128A2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0128A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0128A4 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(48));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0128A8 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(48));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5Au, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0128AE */
        if (m68k_cond(c, 13)) { c->pc = 0x0128B6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0128B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0128B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0128B0 */
        u8 _v = 0x5Au;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(48)), (u8)(_v));
    }
    c->pc = 0x0128B6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0128B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0128B6 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x0128BA */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x0128BC */
        u32 _tgt = 0x000052B2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0128C2u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0128C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0128C2 */
        if (m68k_cond(c, 6)) { c->pc = 0x0128A2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0128C4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0128C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0128C4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0128C8u);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0128C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0128C8 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0128CA */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0128CC */
        c->a[6] = 0x00007CC0u;
    }
    { /* 0x0128D2 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0128D6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1FEu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0128DA */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[6], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0128DE */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[6], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0128E2 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0128E4 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(48)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0128E8 */
        u16 _s = m68k_get_d16(c, 0);
        c->d[5] = m68k_muls(c, _s, m68k_get_d16(c, 5));
    }
    { /* 0x0128EA */
        u16 _s = m68k_get_d16(c, 0);
        c->d[6] = m68k_muls(c, _s, m68k_get_d16(c, 6));
    }
    { /* 0x0128EC */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0128EE */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0128F0 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0128F2 */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0128F4 */
        u32 _s = c->d[1];
        m68k_set_d32(c, 5, m68k_add32(c, _s, m68k_get_d32(c, 5)));
    }
    { /* 0x0128F6 */
        u32 _s = c->d[2];
        m68k_set_d32(c, 6, m68k_add32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x0128F8 */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x0128FC */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x012900 */
        u32 _s = c->d[5];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x012902 */
        u32 _s = c->d[6];
        m68k_set_d32(c, 2, m68k_sub32(c, _s, m68k_get_d32(c, 2)));
    }
    { /* 0x012904 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 3u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x012906 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 2), 3u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x012908 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01290C */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x012910 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(48)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(4)), (u8)(_v));
    }
    { /* 0x012916 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x012918 */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x01291E */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012920 */
        u16 _v = 0x000Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012924 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x012926 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01292A */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01292Eu);
        c->pc = _tgt;
    }
    c->cycles -= 424; c->total_cycles += 424ull;
}

void recomp_01292E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01292E */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x012930 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_012932(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012932 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(48));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x012936 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(70));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01293C */
        if (m68k_cond(c, 6)) { c->pc = 0x012940u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01293Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01293E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01293E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_012940(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012940 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(70));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x7Fu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x012946 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(70));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x01294C */
        if (m68k_cond(c, 7)) { c->pc = 0x0129B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01294Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01294E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01294E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x012952u);
        c->pc = 0x0122FEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_012952(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012952 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012954 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(71)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x012958 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = m68k_add8(c, (u8)0x40u, _dst);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01295C */
        if (m68k_cond(c, 11)) { c->pc = 0x012962u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01295Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01295E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01295E */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012960 */
        c->pc = 0x012966u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_012962(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012962 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    c->pc = 0x012966u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_012966(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x012966 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x012968 */
        c->a[5] = 0x000050BEu;
    }
    { /* 0x01296E */
        c->a[6] = (u32)(c->a[2] + (u32)(s32)(576));
    }
    { /* 0x012972 */
        c->d[7] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    { /* 0x012974 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x012976 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x012978 */
        c->d[3] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    c->pc = 0x01297Au;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01297A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01297A */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01297E */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x012982 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x012986 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x01298A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01298C */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01298E */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x012992 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[7]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        c->a[7] = _addr;
    }
    { /* 0x012996 */
        u32 _tgt = m68k_calc_index(c, c->a[5], 0x0000u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01299Au);
        c->pc = _tgt;
    }
    c->cycles -= 154; c->total_cycles += 154ull;
}

void recomp_01299A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01299A */
        u32 _addr = c->a[7];
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[7] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x01299E */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(-64));
    }
    { /* 0x0129A2 */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->cycles -= 76; c->total_cycles += 76ull;
    { /* 0x0129A4 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01297Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0129A8u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0129A8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0129A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0129A8 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0129AA */
        u16 _v = 0x0034u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0129AE */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0129B4u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0129B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0129B4 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0129B6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0129B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0129B8 */
        c->a[3] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x0129BC */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x0129C0 */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x0129C2 */
        u32 _tgt = 0x000052B2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0129C8u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0129C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0129C8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0129CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0129CAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0129CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0129CA */
        c->d[0] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x0129CC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

