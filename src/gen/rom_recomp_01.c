#include "../genesis.h"
#include "../m68k_ops.h"

#ifdef _MSC_VER
#pragma warning(disable: 4100 4189 4244 4146)
#endif

void recomp_00673E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00673E */
        u32 _v = bus_read32(g, 0xFFFFA1C0u);
        c->a[0] = (u32)(_v);
    }
    c->pc = 0x006742u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_006742(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006742 */
        u16 _v = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(0)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006746 */
        if (m68k_cond(c, 7)) { c->pc = 0x006764u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006748u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006748(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006748 */
        if (m68k_cond(c, 11)) { c->pc = 0x00675Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00674Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00674A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00674A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1C8u, (u16)(_v));
    }
    { /* 0x00674E */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(2)));
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1C4u, (u32)(_v));
    }
    { /* 0x006754 */
        u32 _a = 0xFFFFA1C0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_add32(c, 6u, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x006758 */
        c->pc = 0x006772u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00675A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00675A */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(2)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x00675E */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1C0u, (u32)(_v));
    }
    { /* 0x006762 */
        c->pc = 0x006742u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_006764(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006764 */
        u32 _a = 0xFFFFA1C0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x006768 */
        u32 _a = 0xFFFFA1C8u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00676C */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(2)));
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1C4u, (u32)(_v));
    }
    c->pc = 0x006772u;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_006772(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006772 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_006774(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006774 */
        u32 _v = bus_read32(g, 0xFFFFA1B8u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x006778 */
        if (m68k_cond(c, 6)) { c->pc = 0x006772u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00677Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00677A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00677A */
        u32 _v = bus_read32(g, 0xFFFFA1CAu);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00677E */
        if (m68k_cond(c, 7)) { c->pc = 0x006772u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006780u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006780(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006780 */
        u16 _v = bus_read16(g, 0xFFFFA1D0u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006784 */
        if (m68k_cond(c, 7)) { c->pc = 0x0067D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006786u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006786(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006786 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x100u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00678A */
        if (m68k_cond(c, 14)) { c->pc = 0x0067A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00678Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00678C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00678C */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00678E */
        u32 _v = bus_read32(g, 0xFFFFA1CAu);
        c->a[5] = (u32)(_v);
    }
    { /* 0x006792 */
        u16 _v = bus_read16(g, 0xFFFFA1CEu);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x006796 */
        u16 _v = bus_read16(g, 0xFFFFA1D0u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00679A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00679Eu);
        c->pc = 0x001056u;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_00679E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00679E */
        u32 _a = 0xFFFFA1D0u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0067A2 */
        u32 _a = 0xFFFFA1CEu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0067A6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0067A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0067A8 */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x0067AA */
        u32 _v = bus_read32(g, 0xFFFFA1CAu);
        c->a[5] = (u32)(_v);
    }
    { /* 0x0067AE */
        u16 _v = bus_read16(g, 0xFFFFA1CEu);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0067B2 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0067B6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0067BAu);
        c->pc = 0x001056u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_0067BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0067BA */
        u32 _a = 0xFFFFA1CAu;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x200u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0067C2 */
        u32 _a = 0xFFFFA1CEu;
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x200u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0067C8 */
        u32 _a = 0xFFFFA1D0u;
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x100u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0067CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_0067D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0067D0 */
        u32 _a = 0xFFFFA1CAu;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0067D4 */
        u32 _a = 0xFFFFA1CEu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0067D8 */
        u32 _a = 0xFFFFA1D0u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0067DC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0067FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0067FA */
        u32 _v = bus_read32(g, 0xFFFFA1C4u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0067FE */
        if (m68k_cond(c, 7)) { c->pc = 0x006864u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006802u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006802(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006802 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x006804 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x006808u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_006808(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006808 */
        u32 _v = bus_read32(g, 0xFFFFA1C4u);
        c->a[0] = (u32)(_v);
    }
    { /* 0x00680C */
        u32 _a = 0xFFFFA1C4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x006810 */
        c->a[4] = 0x00C00004u;
    }
    { /* 0x006816 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x00681A */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00681E */
        if (c->d[0] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] |= 0x00000010u;
    }
    { /* 0x006822 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x006824 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x00682C */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x00682E */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x006830 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x006832 */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x006834 */
        u16 _v = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x006838 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x80u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00683C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x00683Eu;
    c->cycles -= 208; c->total_cycles += 208ull;
}

void recomp_00683E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00683E */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006846 */
        if (m68k_cond(c, 6)) { c->pc = 0x00683Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006848u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006848(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006848 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x00684A */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x006852 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x006856 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x006858 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[1] = (u32)(_v);
    }
    { /* 0x00685A */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x00685E */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x006862 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x006864u;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_006864(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006864 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_006866(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006866 */
        u32 _v = bus_read32(g, 0xFFFFA1BCu);
        c->a[0] = (u32)(_v);
    }
    { /* 0x00686A */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x00686C */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[6] = (u32)(_v);
    }
    { /* 0x00686E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x006872u);
        c->pc = 0x006530u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_006872(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006872 */
        u32 _a = 0xFFFFA1B8u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x006876 */
        c->pc = 0x0003E6u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00687A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00687A */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00687E */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006882 */
        u16 _s = bus_read16(g, 0xFFFFA15Cu);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x006886 */
        u16 _s = bus_read16(g, 0xFFFFA15Eu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00688A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00688C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00688E */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006892 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006894 */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006898 */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00689Cu);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_00689C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00689C */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x0068A0 */
        u16 _s = m68k_get_d16(c, 2);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x0068A2 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0068A4 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x0068A8 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 4u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x0068AA */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0068AE */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0068B2 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 6), 3u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x0068B4 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x0068B6 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 7), 1u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x0068B8 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x0068BA */
        c->a[2] = 0xFFFF4000u;
    }
    { /* 0x0068C0 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0068C2 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x0068C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 146; c->total_cycles += 146ull;
}

void recomp_0068C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0068C8 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0068CC */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0068D0 */
        u16 _s = bus_read16(g, 0xFFFFA15Cu);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0068D4 */
        u16 _s = bus_read16(g, 0xFFFFA15Eu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0068D8 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0068DA */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x0068DC */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0068E0 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x0068E2 */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0068E6 */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0068EAu);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_0068EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0068EA */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x0068EE */
        u16 _s = m68k_get_d16(c, 2);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x0068F0 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0068F2 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x0068F6 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 4u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x0068F8 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0068FA */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0068FC */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006900 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x006904 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006908 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00690C */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 6), 3u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x00690E */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006910 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 7), 1u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x006912 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006914 */
        c->a[2] = 0xFFFF4000u;
    }
    { /* 0x00691A */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00691C */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x006920 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x006922 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006926 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 174; c->total_cycles += 174ull;
    { /* 0x00692A */
        if (m68k_cond(c, 15)) { c->pc = 0x006956u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00692Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00692C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00692C */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x006930 */
        if (m68k_cond(c, 12)) { c->pc = 0x006956u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006932u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006932(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006932 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x8u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x006936 */
        if (m68k_cond(c, 7)) { c->pc = 0x006958u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006938u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006938(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006938 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00693C */
        if (m68k_cond(c, 7)) { c->pc = 0x006942u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00693Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00693E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00693E */
        u8 _v = m68k_get_d8(c, 4);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x006940 */
        u8 _v = m68k_get_d8(c, 4);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x006942u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006942(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006942 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006944 */
        if (m68k_cond(c, 10)) { c->pc = 0x00694Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006946u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006946(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006946 */
        u8 _v = m68k_get_d8(c, 5);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x006948 */
        u8 _v = m68k_get_d8(c, 5);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x00694Au;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00694A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00694A */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 4), 1u);
        m68k_set_d8(c, 4, _r);
    }
    { /* 0x00694C */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 5, m68k_add8(c, _s, m68k_get_d8(c, 5)));
    }
    { /* 0x00694E */
        u8 _dst = m68k_get_d8(c, 5);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006952 */
        if (m68k_cond(c, 4)) { c->pc = 0x006956u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006954u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006954(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006954 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x006956u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_006956(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006956 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_006958(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006958 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00695C */
        if (m68k_cond(c, 7)) { c->pc = 0x006962u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00695Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00695E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00695E */
        u8 _v = m68k_get_d8(c, 4);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x006960 */
        u8 _v = m68k_get_d8(c, 4);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x006962u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006962(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006962 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006964 */
        if (m68k_cond(c, 10)) { c->pc = 0x00696Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006966u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006966(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006966 */
        u8 _v = m68k_get_d8(c, 5);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x006968 */
        u8 _v = m68k_get_d8(c, 5);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x00696Au;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00696A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00696A */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 4), 1u);
        m68k_set_d8(c, 4, _r);
    }
    { /* 0x00696C */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 5, m68k_add8(c, _s, m68k_get_d8(c, 5)));
    }
    { /* 0x00696E */
        u8 _dst = m68k_get_d8(c, 5);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006972 */
        if (m68k_cond(c, 4)) { c->pc = 0x006956u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006974u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006974(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006974 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006976 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0069D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0069D6 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0069D8 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000069DAu, 0x7006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0069DC */
        c->pc = m68k_calc_index(c, 0x000069DEu, 0x7002u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0069E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0069E0 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0069E4 */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        c->a[4] += 1u;
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0069E8 */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        c->a[4] += 1u;
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0069EC */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        c->a[4] += 1u;
        u8 _r = (u8)(_dst | 0x22u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0069F0 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst | 0x6Cu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0069F4 */
        u32 _a = c->a[2];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x78007A00u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0069FA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_0069F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0069F6 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0069F8 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0069FA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0069FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0069FC */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0069FE */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x006A00 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_006A02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A02 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006A06 */
        if (m68k_cond(c, 7)) { c->pc = 0x006A0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006A08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006A08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A08 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006A0A */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 7u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x006A0Cu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006A0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A0C */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 1u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x006A0E */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006A10 */
        if (m68k_cond(c, 11)) { c->pc = 0x006A1Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006A12u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006A12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A12 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x006A14 */
        c->d[5] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x006A16 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x006A18 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x006A1A */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006A1C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_006A1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A1E */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x006A20 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x006A22 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006A24 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006A26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A26 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006A2A */
        if (m68k_cond(c, 7)) { c->pc = 0x006A30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006A2Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006A2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A2C */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006A2E */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 7u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x006A30u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006A30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A30 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 1u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x006A32 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006A34 */
        if (m68k_cond(c, 11)) { c->pc = 0x006A42u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006A36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006A36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A36 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x006A38 */
        c->d[5] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x006A3A */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x006A3C */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x006A3E */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006A40 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_006A42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A42 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 4u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006A44 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x006A46 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x006A48 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006A4A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_006A4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A4C */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006A50 */
        if (m68k_cond(c, 7)) { c->pc = 0x006A56u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006A52u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006A52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A52 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006A54 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 7u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x006A56u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006A56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A56 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 1u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x006A58 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006A5A */
        if (m68k_cond(c, 11)) { c->pc = 0x006A68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006A5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006A5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A5C */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x006A5E */
        c->d[5] = 0xFFFFFFFFu; m68k_set_nz32(c, 0xFFFFFFFFu);
    }
    { /* 0x006A60 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x006A62 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x006A64 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006A66 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_006A68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A68 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x006A6A */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006A6C */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x006A6E */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006A70 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_006A72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A72 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006A76 */
        if (m68k_cond(c, 7)) { c->pc = 0x006A7Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006A78u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006A78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A78 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006A7A */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 7u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x006A7Cu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006A7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A7C */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 1u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x006A7E */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006A80 */
        if (m68k_cond(c, 11)) { c->pc = 0x006A8Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006A82u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006A82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A82 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x006A84 */
        c->d[5] = 0xFFFFFFFBu; m68k_set_nz32(c, 0xFFFFFFFBu);
    }
    { /* 0x006A86 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x006A88 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x006A8A */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006A8C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_006A8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A8E */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0xCu, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006A92 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x006A94 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x006A96 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006A98 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_006A9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006A9A */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006A9E */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006AA2 */
        u16 _s = bus_read16(g, 0xFFFFA15Cu);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x006AA6 */
        u16 _s = bus_read16(g, 0xFFFFA15Eu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x006AAA */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x006AAC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006AAE */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006AB2 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006AB4 */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006AB8 */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x006ABCu);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_006ABC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006ABC */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x006AC0 */
        u16 _s = m68k_get_d16(c, 2);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x006AC2 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006AC4 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x006AC8 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 4u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006ACA */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x006ACC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x006ACE */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006AD2 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x006AD6 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006ADA */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006ADE */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 6), 3u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x006AE0 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006AE2 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 7), 1u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x006AE4 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006AE6 */
        c->a[2] = 0xFFFF4000u;
    }
    { /* 0x006AEC */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006AEE */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x006AF2 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x006AF4 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006AF8 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 174; c->total_cycles += 174ull;
    { /* 0x006AFC */
        if (m68k_cond(c, 15)) { c->pc = 0x0069D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006B00u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006B00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B00 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x006B04 */
        if (m68k_cond(c, 12)) { c->pc = 0x0069D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006B08u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006B08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B08 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x006B0A */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006B0C */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x8u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x006B10 */
        if (m68k_cond(c, 7)) { c->pc = 0x006B38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006B12u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006B12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B12 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006B16 */
        if (m68k_cond(c, 7)) { c->pc = 0x006B1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006B18u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006B18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B18 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x006B1A */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x006B1Cu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006B1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B1C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006B1E */
        if (m68k_cond(c, 10)) { c->pc = 0x006B24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006B20u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006B20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B20 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006B22 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x006B24u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006B24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B24 */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x006B26 */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x006B28 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006B2C */
        if (m68k_cond(c, 4)) { c->pc = 0x0069D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006B30u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006B30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B30 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006B32 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006B34 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006B36 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006B38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B38 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006B3C */
        if (m68k_cond(c, 7)) { c->pc = 0x006B42u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006B3Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006B3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B3E */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x006B40 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x006B42u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006B42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B42 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006B44 */
        if (m68k_cond(c, 10)) { c->pc = 0x006B4Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006B46u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006B46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B46 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006B48 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x006B4Au;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006B4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B4A */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x006B4C */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x006B4E */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006B52 */
        if (m68k_cond(c, 4)) { c->pc = 0x0069D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006B56u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006B56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006B56 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006B58 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006B5A */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006B5C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006BBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006BBC */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x006BBE */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00006BC0u, 0x7006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x006BC2 */
        c->pc = m68k_calc_index(c, 0x00006BC4u, 0x7002u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_006BDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006BDC */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x006BDE */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 7u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x006BE0 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006BE2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006BE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006BE4 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006BE8 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006BEC */
        u16 _s = bus_read16(g, 0xFFFFA15Cu);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x006BF0 */
        u16 _s = bus_read16(g, 0xFFFFA15Eu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x006BF4 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x006BF6 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006BF8 */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006BFC */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006BFE */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006C02 */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x006C06u);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_006C06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C06 */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x006C0A */
        u16 _s = m68k_get_d16(c, 2);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x006C0C */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006C0E */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x006C12 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 4u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006C14 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x006C16 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x006C18 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006C1C */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x006C20 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006C24 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006C28 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 6), 3u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x006C2A */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006C2C */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 7), 1u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x006C2E */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006C30 */
        c->a[2] = 0xFFFF4000u;
    }
    { /* 0x006C36 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006C38 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x006C3C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x006C3E */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006C42 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 174; c->total_cycles += 174ull;
    { /* 0x006C46 */
        if (m68k_cond(c, 15)) { c->pc = 0x006BBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006C4Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006C4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C4A */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x006C4E */
        if (m68k_cond(c, 12)) { c->pc = 0x006BBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006C52u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006C52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C52 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x006C54 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006C56 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x8u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x006C5A */
        if (m68k_cond(c, 7)) { c->pc = 0x006C82u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006C5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006C5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C5C */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006C60 */
        if (m68k_cond(c, 7)) { c->pc = 0x006C66u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006C62u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006C62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C62 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x006C64 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x006C66u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006C66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C66 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006C68 */
        if (m68k_cond(c, 10)) { c->pc = 0x006C6Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006C6Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006C6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C6A */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006C6C */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x006C6Eu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006C6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C6E */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x006C70 */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x006C72 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006C76 */
        if (m68k_cond(c, 4)) { c->pc = 0x006BBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006C7Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006C7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C7A */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006C7C */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006C7E */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006C80 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006C82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C82 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006C86 */
        if (m68k_cond(c, 7)) { c->pc = 0x006C8Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006C88u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006C88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C88 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x006C8A */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x006C8Cu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006C8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C8C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006C8E */
        if (m68k_cond(c, 10)) { c->pc = 0x006C94u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006C90u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006C90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C90 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006C92 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x006C94u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006C94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006C94 */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x006C96 */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x006C98 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006C9C */
        if (m68k_cond(c, 4)) { c->pc = 0x006BBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006CA0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006CA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006CA0 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006CA2 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006CA4 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006CA6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006D06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006D06 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x006D08 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00006D0Au, 0x7006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x006D0C */
        c->pc = m68k_calc_index(c, 0x00006D0Eu, 0x7002u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_006D26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006D26 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006D28 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006D2A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_006D2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006D2C */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006D30 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006D34 */
        u16 _s = bus_read16(g, 0xFFFFA15Cu);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x006D38 */
        u16 _s = bus_read16(g, 0xFFFFA15Eu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x006D3C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x006D3E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006D40 */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006D44 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006D46 */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006D4A */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x006D4Eu);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_006D4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006D4E */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x006D52 */
        u16 _s = m68k_get_d16(c, 2);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x006D54 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006D56 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x006D5A */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 4u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006D5C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x006D5E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x006D60 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006D64 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x006D68 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006D6C */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006D70 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 6), 3u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x006D72 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006D74 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 7), 1u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x006D76 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006D78 */
        c->a[2] = 0xFFFF4000u;
    }
    { /* 0x006D7E */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006D80 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x006D84 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x006D86 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006D8A */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 174; c->total_cycles += 174ull;
    { /* 0x006D8E */
        if (m68k_cond(c, 15)) { c->pc = 0x006D06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006D92u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006D92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006D92 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x006D96 */
        if (m68k_cond(c, 12)) { c->pc = 0x006D06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006D9Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006D9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006D9A */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x006D9C */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006D9E */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x8u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x006DA2 */
        if (m68k_cond(c, 7)) { c->pc = 0x006DCAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006DA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006DA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DA4 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006DA8 */
        if (m68k_cond(c, 7)) { c->pc = 0x006DAEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006DAAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006DAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DAA */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x006DAC */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x006DAEu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006DAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DAE */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006DB0 */
        if (m68k_cond(c, 10)) { c->pc = 0x006DB6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006DB2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006DB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DB2 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006DB4 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x006DB6u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006DB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DB6 */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x006DB8 */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x006DBA */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006DBE */
        if (m68k_cond(c, 4)) { c->pc = 0x006D06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006DC2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006DC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DC2 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006DC4 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006DC6 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006DC8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006DCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DCA */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006DCE */
        if (m68k_cond(c, 7)) { c->pc = 0x006DD4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006DD0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006DD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DD0 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x006DD2 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x006DD4u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006DD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DD4 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006DD6 */
        if (m68k_cond(c, 10)) { c->pc = 0x006DDCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006DD8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006DD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DD8 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006DDA */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x006DDCu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006DDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DDC */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x006DDE */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x006DE0 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006DE4 */
        if (m68k_cond(c, 4)) { c->pc = 0x006D06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006DE8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006DE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006DE8 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006DEA */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006DEC */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006DEE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006E4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006E4E */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x006E50 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00006E52u, 0x7006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x006E54 */
        c->pc = m68k_calc_index(c, 0x00006E56u, 0x7002u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_006E6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006E6E */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006E70 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 7u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006E72 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006E74 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006E76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006E76 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006E7A */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006E7E */
        u16 _s = bus_read16(g, 0xFFFFA15Cu);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x006E82 */
        u16 _s = bus_read16(g, 0xFFFFA15Eu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x006E86 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x006E88 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006E8A */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006E8E */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006E90 */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006E94 */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x006E98u);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_006E98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006E98 */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x006E9C */
        u16 _s = m68k_get_d16(c, 2);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x006E9E */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006EA0 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x006EA4 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 4u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006EA6 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x006EA8 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x006EAA */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006EAE */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x006EB2 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006EB6 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006EBA */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 6), 3u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x006EBC */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006EBE */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 7), 1u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x006EC0 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006EC2 */
        c->a[2] = 0xFFFF4000u;
    }
    { /* 0x006EC8 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006ECA */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x006ECE */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x006ED0 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006ED4 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 174; c->total_cycles += 174ull;
    { /* 0x006ED8 */
        if (m68k_cond(c, 15)) { c->pc = 0x006E4Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006EDCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006EDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006EDC */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x006EE0 */
        if (m68k_cond(c, 12)) { c->pc = 0x006E4Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006EE4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006EE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006EE4 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x006EE6 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006EE8 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x8u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x006EEC */
        if (m68k_cond(c, 7)) { c->pc = 0x006F14u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006EEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006EEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006EEE */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006EF2 */
        if (m68k_cond(c, 7)) { c->pc = 0x006EF8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006EF4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006EF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006EF4 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x006EF6 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x006EF8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006EF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006EF8 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006EFA */
        if (m68k_cond(c, 10)) { c->pc = 0x006F00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006EFCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006EFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006EFC */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006EFE */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x006F00u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006F00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006F00 */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x006F02 */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x006F04 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006F08 */
        if (m68k_cond(c, 4)) { c->pc = 0x006E4Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006F0Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006F0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006F0C */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006F0E */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006F10 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006F12 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006F14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006F14 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006F18 */
        if (m68k_cond(c, 7)) { c->pc = 0x006F1Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006F1Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006F1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006F1A */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x006F1C */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x006F1Eu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006F1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006F1E */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006F20 */
        if (m68k_cond(c, 10)) { c->pc = 0x006F26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006F22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006F22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006F22 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006F24 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x006F26u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006F26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006F26 */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x006F28 */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x006F2A */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006F2E */
        if (m68k_cond(c, 4)) { c->pc = 0x006E4Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006F32u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006F32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006F32 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006F34 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006F36 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006F38 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006F3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006F3A */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006F3E */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006F42 */
        u16 _s = bus_read16(g, 0xFFFFA15Cu);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x006F46 */
        u16 _s = bus_read16(g, 0xFFFFA15Eu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x006F4A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x006F4C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006F4E */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006F52 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006F54 */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x006F58 */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x006F5Cu);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_006F5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006F5C */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x006F60 */
        u16 _s = m68k_get_d16(c, 2);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x006F62 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006F64 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x006F68 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 4u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x006F6A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x006F6C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x006F6E */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006F72 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x006F76 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006F7A */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006F7E */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 6), 3u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x006F80 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006F82 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 7), 1u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x006F84 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x006F86 */
        c->a[2] = 0xFFFF4000u;
    }
    { /* 0x006F8C */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006F8E */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x006F92 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x006F94 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006F98 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 174; c->total_cycles += 174ull;
    { /* 0x006F9C */
        if (m68k_cond(c, 15)) { c->pc = 0x006FFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006FA0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006FA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FA0 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x006FA4 */
        if (m68k_cond(c, 12)) { c->pc = 0x006FFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006FA8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006FA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FA8 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x006FAA */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006FAC */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x8u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x006FB0 */
        if (m68k_cond(c, 7)) { c->pc = 0x006FD8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006FB2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006FB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FB2 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006FB6 */
        if (m68k_cond(c, 7)) { c->pc = 0x006FBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006FB8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006FB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FB8 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x006FBA */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x006FBCu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006FBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FBC */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006FBE */
        if (m68k_cond(c, 10)) { c->pc = 0x006FC4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006FC0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006FC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FC0 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006FC2 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x006FC4u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006FC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FC4 */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x006FC6 */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x006FC8 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006FCC */
        if (m68k_cond(c, 4)) { c->pc = 0x006FFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006FD0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006FD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FD0 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006FD2 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006FD4 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006FD6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006FD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FD8 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006FDC */
        if (m68k_cond(c, 7)) { c->pc = 0x006FE2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006FDEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006FDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FDE */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x006FE0 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x006FE2u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006FE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FE2 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x006FE4 */
        if (m68k_cond(c, 10)) { c->pc = 0x006FEAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006FE6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006FE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FE6 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006FE8 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x006FEAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006FEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FEA */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x006FEC */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x006FEE */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006FF2 */
        if (m68k_cond(c, 4)) { c->pc = 0x006FFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006FF6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006FF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FF6 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006FF8 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006FFA */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006FFC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006FFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006FFE */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x007000 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00007002u, 0x7006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x007004 */
        c->pc = m68k_calc_index(c, 0x00007006u, 0x7002u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00701E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00701E */
        u8 _v = 0x05u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    c->pc = 0x007022u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_007022(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007022 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x007024 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007026 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_007028(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007028 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00702C */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x007030 */
        u16 _s = bus_read16(g, 0xFFFFA15Cu);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x007034 */
        u16 _s = bus_read16(g, 0xFFFFA15Eu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x007038 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00703A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00703C */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x007040 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x007042 */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x007046 */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00704Au);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_00704A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00704A */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x00704E */
        u16 _s = m68k_get_d16(c, 2);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x007050 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007052 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x007056 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 4u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x007058 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x00705A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00705C */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x007060 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x007064 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x007068 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x18u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00706C */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 6), 3u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x00706E */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x007070 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 7), 1u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x007072 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x007074 */
        c->a[2] = 0xFFFF4000u;
    }
    { /* 0x00707A */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00707C */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x007080 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x007082 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x007086 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 174; c->total_cycles += 174ull;
    { /* 0x00708A */
        if (m68k_cond(c, 15)) { c->pc = 0x0070ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00708Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00708E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00708E */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x9u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x007092 */
        if (m68k_cond(c, 12)) { c->pc = 0x0070ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007096u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_007096(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007096 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x007098 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00709A */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x8u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00709E */
        if (m68k_cond(c, 7)) { c->pc = 0x0070C6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0070A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0070A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070A0 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x0070A4 */
        if (m68k_cond(c, 7)) { c->pc = 0x0070AAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0070A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0070A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070A6 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0070A8 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x0070AAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0070AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070AA */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0070AC */
        if (m68k_cond(c, 10)) { c->pc = 0x0070B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0070AEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0070AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070AE */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0070B0 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0070B2u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0070B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070B2 */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x0070B4 */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x0070B6 */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0070BA */
        if (m68k_cond(c, 4)) { c->pc = 0x0070ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0070BEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0070BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070BE */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0070C0 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0070C2 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0070C4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0070C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070C6 */
        if (c->d[6] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x0070CA */
        if (m68k_cond(c, 7)) { c->pc = 0x0070D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0070CCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0070CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070CC */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0070CE */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x0070D0u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0070D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070D0 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0070D2 */
        if (m68k_cond(c, 10)) { c->pc = 0x0070D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0070D4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0070D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070D4 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0070D6 */
        u8 _v = m68k_get_d8(c, 3);
        u8 _r = m68k_add8(c, 7u, _v);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x0070D8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0070D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070D8 */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 2), 1u);
        m68k_set_d8(c, 2, _r);
    }
    { /* 0x0070DA */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 3, m68k_add8(c, _s, m68k_get_d8(c, 3)));
    }
    { /* 0x0070DC */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0070E0 */
        if (m68k_cond(c, 4)) { c->pc = 0x0070ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0070E4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0070E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070E4 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0070E6 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0070E8 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0070EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0070EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0070EC */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0070EE */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000070F0u, 0x7006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0070F2 */
        c->pc = m68k_calc_index(c, 0x000070F4u, 0x7002u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00710C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00710C */
        u8 _v = 0x05u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    c->pc = 0x007110u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_007110(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007110 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x007112 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 7u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x007114 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007116 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00713A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00713A */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x00713E */
        u16 _v = 0x07FFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x007142 */
        u16 _v = 0x1800u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    c->pc = 0x007146u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_007146(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007146 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x007148 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00714A */
        u16 _s = m68k_get_d16(c, 5);
        u16 _r = (u16)(m68k_get_d16(c, 1) & _s); m68k_set_d16(c, 1, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00714C */
        u32 _v = c->a[4];
        c->a[5] = (u32)(_v);
    }
    c->pc = 0x00714Eu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00714E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00714E */
        c->a[5] += 2u;
    }
    { /* 0x007150 */
        u16 _s = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_cmp16(c, _s, m68k_get_d16(c, 1));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x007152 */
        if (m68k_cond(c, 4)) { c->pc = 0x00714Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007154u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007154(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007154 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(-4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x007158 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_cmp16(c, _s, m68k_get_d16(c, 1));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00715A */
        if (m68k_cond(c, 13)) { c->pc = 0x007162u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00715Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00715C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00715C */
        u16 _s = m68k_get_d16(c, 6);
        u16 _r = (u16)(m68k_get_d16(c, 0) & _s); m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00715E */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 5u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x007160 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    c->pc = 0x007162u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_007162(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007162 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x007164 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x007146u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x007168u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x007168u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_007168(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007168 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00716A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00716A */
        u16 _v = bus_read16(g, 0xFFFFA3A2u);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00716E */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
        c->a[6] += 2u;
    }
    { /* 0x007170 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA3A2u, (u16)(_v));
    }
    { /* 0x007174 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x00717A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(36)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00717E */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->cycles -= 72; c->total_cycles += 72ull;
    { /* 0x007182 */
        if (m68k_cond(c, 7)) { c->pc = 0x0071ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007184u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007184(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007184 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x007188 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00718C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x007192 */
        if (m68k_cond(c, 7)) { c->pc = 0x00719Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007194u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007194(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007194 */
        u32 _a = 0xFFFFD706u;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 6), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007198 */
        u32 _a = 0xFFFFD70Au;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 7), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00719Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00719C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00719C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0071A2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0071ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0071A4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0071A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071A4 */
        u32 _a = 0xFFFFD786u;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 6), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0071A8 */
        u32 _a = 0xFFFFD78Au;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 7), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x0071ACu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0071AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xFCu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0071B2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0071B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071B4 */
        u32 _v = bus_read32(g, 0xFFFFA18Cu);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0071B8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0071BEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0071BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0071BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071BA */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x0071BC */
        c->pc = c->a[0];
    }
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0071BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071BE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0071C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071C0 */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0071C6 */
        if (m68k_cond(c, 7)) { c->pc = 0x0071D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0071CAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0071CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071CA */
        if (m68k_cond(c, 14)) { c->pc = 0x0074F6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0071CEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0071CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0071D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071D0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0071D4u);
        c->pc = 0x00748Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0071D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071D4 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0071D6 */
        u8 _v = bus_read8(g, 0xFFFFA09Fu);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0071DA */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0071DC */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000071DEu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0071E0 */
        c->pc = m68k_calc_index(c, 0x000071E2u, 0x0002u);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0071E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071E4 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0071E8 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0071EC */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0040u);
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x0071F2u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0071FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071FA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0071FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0071FC */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007200 */
        c->pc = 0x0072BCu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_007204(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007204 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x007208u);
        c->pc = 0x007328u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_007208(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007208 */
        c->pc = 0x0072BCu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00720C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00720C */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007210 */
        c->pc = 0x007328u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_007214(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007214 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x007218u);
        c->pc = 0x007328u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_007218(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007218 */
        c->pc = 0x007306u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00721C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00721C */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007220 */
        c->pc = 0x007306u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_007224(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007224 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x007228u);
        c->pc = 0x00738Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_007228(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007228 */
        c->pc = 0x007306u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00722C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00722C */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007230 */
        c->pc = 0x00738Au;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_007234(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007234 */
        c->pc = 0x007430u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_007238(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007238 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00723A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x00723E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x007242 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_007244(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007244 */
        c->pc = 0x0073C4u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_007248(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007248 */
        u32 _v = bus_read32(g, 0xFFFFA0E8u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00724C */
        u32 _s = bus_read32(g, 0xFFFFA0F0u);
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x007250 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x007252 */
        u16 _s = bus_read16(g, 0xFFFFA170u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x007256 */
        if (m68k_cond(c, 14)) { c->pc = 0x00726Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007258u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007258(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007258 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00725A */
        u16 _v = bus_read16(g, 0xFFFFA170u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00725E */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x007260 */
        u32 _s = bus_read32(g, 0xFFFFA0E8u);
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x007264 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x007268 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_00726A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00726A */
        u16 _s = bus_read16(g, 0xFFFFA172u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00726E */
        if (m68k_cond(c, 13)) { c->pc = 0x007280u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007270u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007270(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007270 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007272 */
        u16 _v = bus_read16(g, 0xFFFFA172u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x007276 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x007278 */
        u32 _s = bus_read32(g, 0xFFFFA0E8u);
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x00727C */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    c->pc = 0x007280u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_007280(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007280 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_007282(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007282 */
        u32 _v = bus_read32(g, 0xFFFFA0ECu);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x007286 */
        u32 _s = bus_read32(g, 0xFFFFA0F4u);
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x00728A */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00728C */
        u16 _s = bus_read16(g, 0xFFFFA174u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x007290 */
        if (m68k_cond(c, 14)) { c->pc = 0x0072A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007292u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007292(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007292 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007294 */
        u16 _v = bus_read16(g, 0xFFFFA174u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x007298 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00729A */
        u32 _s = bus_read32(g, 0xFFFFA0ECu);
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x00729E */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x0072A2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0072A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072A4 */
        u16 _s = bus_read16(g, 0xFFFFA176u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0072A8 */
        if (m68k_cond(c, 13)) { c->pc = 0x0072BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0072AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0072AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072AA */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0072AC */
        u16 _v = bus_read16(g, 0xFFFFA176u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0072B0 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0072B2 */
        u32 _s = bus_read32(g, 0xFFFFA0ECu);
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x0072B6 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    c->pc = 0x0072BAu;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0072BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072BA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0072BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072BC */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x0072C0 */
        u16 _v = bus_read16(g, 0xFFFFA1DEu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0072C4 */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0072C8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0xB0u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x0072CC */
        if (m68k_cond(c, 15)) { c->pc = 0x0072FEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0072CEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0072CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072CE */
        u16 _s = m68k_get_d16(c, 3);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0072D0 */
        if (m68k_cond(c, 15)) { c->pc = 0x0072D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0072D2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0072D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072D2 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x0072D4u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0072D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072D4 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0F0u, (u16)(_v));
    }
    { /* 0x0072D8 */
        u32 _a = 0xFFFFA0F2u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0072DCu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0072DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072DC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0072E0u);
        c->pc = 0x007248u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0072E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072E0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0072E4u);
        c->pc = 0x00CA2Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0072E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072E4 */
        u16 _v = bus_read16(g, 0xFFFFA0F0u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0072E8 */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x0072EC */
        if (m68k_cond(c, 7)) { c->pc = 0x0072F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0072EEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0072EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072EE */
        u32 _a = 0xFFFFD768u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 6), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0072F2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0072F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072F2 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x0072F6 */
        if (m68k_cond(c, 7)) { c->pc = 0x0072FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0072F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0072F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072F8 */
        u32 _a = 0xFFFFD7E8u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 6), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0072FCu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0072FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072FC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0072FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0072FE */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007302 */
        c->pc = 0x007248u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_007306(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007306 */
        u16 _v = 0xFFFCu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00730A */
        u16 _v = bus_read16(g, 0xFFFFA1DEu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00730E */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x007312 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x90u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x007316 */
        if (m68k_cond(c, 10)) { c->pc = 0x0072FEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007318u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007318(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007318 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00731A */
        if (m68k_cond(c, 12)) { c->pc = 0x00731Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00731Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00731C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00731C */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x00731Eu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00731E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00731E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0F0u, (u16)(_v));
    }
    { /* 0x007322 */
        u32 _a = 0xFFFFA0F2u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x007326 */
        c->pc = 0x0072DCu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_007328(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007328 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00732C */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x007330 */
        u16 _s = bus_read16(g, 0xFFFFA176u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x007334 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xFFD0u, _dst);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x007338 */
        if (m68k_cond(c, 15)) { c->pc = 0x007344u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00733Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00733A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00733A */
        u32 _v = 0x00010000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x007342 */
        c->pc = 0x007360u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_007344(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007344 */
        u16 _v = bus_read16(g, 0xFFFFA1E2u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x007348 */
        u16 _s = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00734C */
        u16 _s = bus_read16(g, 0xFFFFA35Eu);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x007350 */
        if (m68k_cond(c, 15)) { c->pc = 0x007382u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007352u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007352(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007352 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x007354 */
        if (m68k_cond(c, 15)) { c->pc = 0x007358u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007356u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007356(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007356 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x007358u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_007358(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007358 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0F4u, (u16)(_v));
    }
    { /* 0x00735C */
        u32 _a = 0xFFFFA0F6u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x007360u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_007360(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007360 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x007364u);
        c->pc = 0x007282u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_007364(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007364 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x007368u);
        c->pc = 0x00CA2Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_007368(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007368 */
        u16 _v = bus_read16(g, 0xFFFFA0F4u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00736C */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x007370 */
        if (m68k_cond(c, 7)) { c->pc = 0x007376u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007372u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007372(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007372 */
        u32 _a = 0xFFFFD76Au;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 6), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x007376u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_007376(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007376 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00737A */
        if (m68k_cond(c, 7)) { c->pc = 0x007380u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00737Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00737C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00737C */
        u32 _a = 0xFFFFD7EAu;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 6), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x007380u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_007380(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007380 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_007382(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007382 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007386 */
        c->pc = 0x007282u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00738A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00738A */
        c->d[3] = 0xFFFFFFFCu; m68k_set_nz32(c, 0xFFFFFFFCu);
    }
    { /* 0x00738C */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x007390 */
        u16 _s = bus_read16(g, 0xFFFFA174u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x007394 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x80u, _dst);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x007398 */
        if (m68k_cond(c, 12)) { c->pc = 0x0073A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00739Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00739A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00739A */
        u32 _v = 0xFFFF0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x0073A2 */
        c->pc = 0x007360u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0073A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073A4 */
        u16 _v = bus_read16(g, 0xFFFFA1E2u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0073A8 */
        u16 _s = bus_read16(g, 0xFFFFA35Cu);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0073AC */
        u16 _s = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x0073B0 */
        if (m68k_cond(c, 10)) { c->pc = 0x007382u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0073B2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0073B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073B2 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0073B4 */
        if (m68k_cond(c, 12)) { c->pc = 0x0073B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0073B6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0073B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073B6 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x0073B8u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0073B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073B8 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0F4u, (u16)(_v));
    }
    { /* 0x0073BC */
        u32 _a = 0xFFFFA0F6u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0073C0 */
        c->pc = 0x007360u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0073C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073C4 */
        u32 _v = bus_read32(g, 0xFFFFA0E8u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0073C8 */
        u32 _v = bus_read32(g, 0xFFFFA1DEu);
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0073CC */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x0073CE */
        u32 _dst = c->d[1];
        u32 _r = m68k_sub32(c, (u32)0x800000u, _dst);
        c->d[1] = (u32)(_r);
    }
    { /* 0x0073D4 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x0073D6 */
        if (m68k_cond(c, 10)) { c->pc = 0x0073DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0073D8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0073D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073D8 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x0073DC */
        c->pc = 0x0073F2u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0073DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073DE */
        u32 _dst = c->d[2];
        u32 _r = m68k_sub32(c, (u32)0xC00000u, _dst);
        c->d[2] = (u32)(_r);
    }
    { /* 0x0073E4 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 2, m68k_sub32(c, _s, m68k_get_d32(c, 2)));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0073E6 */
        if (m68k_cond(c, 15)) { c->pc = 0x0073EEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0073E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0073E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073E8 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x0073EC */
        c->pc = 0x0073F2u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0073EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073EE */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x0073F2u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0073F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073F2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0073F6u);
        c->pc = 0x007248u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0073F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073F6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0073FAu);
        c->pc = 0x0072DCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0073FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0073FA */
        u32 _v = bus_read32(g, 0xFFFFA0ECu);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0073FE */
        u32 _v = bus_read32(g, 0xFFFFA1E2u);
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x007402 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x007404 */
        u32 _dst = c->d[1];
        u32 _r = m68k_sub32(c, (u32)0x600000u, _dst);
        c->d[1] = (u32)(_r);
    }
    { /* 0x00740A */
        u32 _s = c->d[0];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x00740C */
        if (m68k_cond(c, 10)) { c->pc = 0x007414u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00740Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00740E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00740E */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x007412 */
        c->pc = 0x007428u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_007414(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007414 */
        u32 _dst = c->d[2];
        u32 _r = m68k_sub32(c, (u32)0xC00000u, _dst);
        c->d[2] = (u32)(_r);
    }
    { /* 0x00741A */
        u32 _s = c->d[0];
        m68k_set_d32(c, 2, m68k_sub32(c, _s, m68k_get_d32(c, 2)));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00741C */
        if (m68k_cond(c, 15)) { c->pc = 0x007424u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00741Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00741E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00741E */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x007422 */
        c->pc = 0x007428u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_007424(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007424 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x007428u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_007428(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007428 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00742Cu);
        c->pc = 0x007282u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00742C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00742C */
        c->pc = 0x007360u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_007430(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007430 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x007434 */
        u16 _v = bus_read16(g, 0xFFFFA1DEu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x007438 */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00743C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0xB0u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x007440 */
        if (m68k_cond(c, 15)) { c->pc = 0x00747Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007442u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007442(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007442 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x007444 */
        if (m68k_cond(c, 15)) { c->pc = 0x007448u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007446u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007446(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007446 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x007448u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_007448(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007448 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0F0u, (u16)(_v));
    }
    { /* 0x00744C */
        u32 _a = 0xFFFFA0F2u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x007450 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x007454 */
        u16 _s = bus_read16(g, 0xFFFFA174u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x007458 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x20u, _dst);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x00745C */
        if (m68k_cond(c, 12)) { c->pc = 0x007468u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00745Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00745E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00745E */
        u32 _v = 0xFFFF0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x007466 */
        c->pc = 0x007474u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_007468(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007468 */
        u32 _v = bus_read32(g, 0xFFFFA0F0u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00746C */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00746E */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x007470 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    c->pc = 0x007474u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_007474(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007474 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x007478u);
        c->pc = 0x0072DCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_007478(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007478 */
        c->pc = 0x007360u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00747C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00747C */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007480 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007484 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x007488u);
        c->pc = 0x007248u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_007488(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007488 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00748Cu);
        c->pc = 0x007282u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00748C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00748C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00748E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00748E */
        u16 _v = bus_read16(g, 0xFFFFA1DEu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1E6u, (u16)(_v));
    }
    { /* 0x007494 */
        u16 _v = bus_read16(g, 0xFFFFA1E2u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1EAu, (u16)(_v));
    }
    { /* 0x00749A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00749Eu);
        c->pc = 0x00CA2Au;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00749E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00749E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0074A0 */
        if (m68k_cond(c, 7)) { c->pc = 0x0074C0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0074A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0074A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0074A2 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0074A6 */
        if (m68k_cond(c, 13)) { c->pc = 0x0074CAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0074A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0074A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0074A8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0074D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0074AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0074AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0074AA */
        u16 _v = bus_read16(g, 0xFFFFD706u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0074AE */
        u16 _s = bus_read16(g, 0xFFFFD786u);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0074B2 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 6), 1u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x0074B4 */
        u16 _v = bus_read16(g, 0xFFFFD70Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0074B8 */
        u16 _s = bus_read16(g, 0xFFFFD78Au);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0074BC */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 7), 1u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x0074BE */
        c->pc = 0x0074DCu;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_0074C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0074C0 */
        u16 _v = 0x0120u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0074C4 */
        u16 _v = 0x0140u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0074C8 */
        c->pc = 0x0074DCu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0074CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0074CA */
        u16 _v = bus_read16(g, 0xFFFFD706u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0074CE */
        u16 _v = bus_read16(g, 0xFFFFD70Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0074D2 */
        c->pc = 0x0074DCu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0074D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0074D4 */
        u16 _v = bus_read16(g, 0xFFFFD786u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0074D8 */
        u16 _v = bus_read16(g, 0xFFFFD78Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x0074DCu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0074DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0074DC */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0074E0 */
        u16 _s = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0074E4 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0074E8 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0074EC */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1DEu, (u16)(_v));
    }
    { /* 0x0074F0 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1E2u, (u16)(_v));
    }
    { /* 0x0074F4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_0074F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0074F6 */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0074FC */
        if (m68k_cond(c, 15)) { c->pc = 0x00751Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0074FEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0074FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0074FE */
        u16 _v = bus_read16(g, 0xFFFFA178u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0E8u, (u16)(_v));
    }
    { /* 0x007504 */
        u16 _v = bus_read16(g, 0xFFFFA17Au);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0ECu, (u16)(_v));
    }
    { /* 0x00750A */
        u32 _a = 0xFFFFA0EAu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00750E */
        u32 _a = 0xFFFFA0EEu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x007512 */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007516 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00751A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_00751C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00751C */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00751E */
        u8 _v = bus_read8(g, 0xFFFFA09Fu);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x007522 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x007524 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00007526u, 0x0014u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x007528 */
        u32 _tgt = m68k_calc_index(c, 0x0000752Au, 0x0010u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00752Cu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00752C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00752C */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00752E */
        if (m68k_cond(c, 7)) { c->pc = 0x007532u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007530u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007530(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007530 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_007532(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007532 */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x007538 */
        c->pc = 0x0074FEu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00753A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00753A */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00753E */
        c->a[2] -= 1u;
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x2Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x007542 */
        u32 _a = m68k_calc_index(c, c->a[6], 0x004Au);
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x007548 */
        u32 _a = c->a[4];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x5Eu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00754C */
        c->a[6] -= 2u;
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x66u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x007550 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 106; c->total_cycles += 106ull;
}

void recomp_007552(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007552 */
        c->d[3] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x007554 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007558 */
        c->pc = 0x0075AEu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_00755C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00755C */
        c->d[3] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00755E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x007562u);
        c->pc = 0x007654u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_007562(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007562 */
        c->pc = 0x0075AEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_007566(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007566 */
        c->d[3] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x007568 */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00756C */
        c->pc = 0x007654u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_007570(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007570 */
        c->d[3] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x007572 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x007576u);
        c->pc = 0x007654u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_007576(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007576 */
        c->pc = 0x007600u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00757A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00757A */
        c->d[3] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00757C */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007580 */
        c->pc = 0x007600u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_007584(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007584 */
        c->d[3] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x007586 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00758Au);
        c->pc = 0x0076A6u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00758A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00758A */
        c->pc = 0x007600u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00758E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00758E */
        c->d[3] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x007590 */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007594 */
        c->pc = 0x0076A6u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_007598(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007598 */
        c->d[3] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00759A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00759Eu);
        c->pc = 0x0076A6u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00759E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00759E */
        c->pc = 0x0075AEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0075A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0075A0 */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0075A2 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0075A4 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x0075A8 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x0075AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0075AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0075AE */
        u32 _v = bus_read32(g, 0xFFFFA0E8u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0075B2 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0075B4 */
        u16 _s = bus_read16(g, 0xFFFFA172u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0075B8 */
        if (m68k_cond(c, 13)) { c->pc = 0x0075CCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0075BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0075BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0075BA */
        u16 _v = bus_read16(g, 0xFFFFA172u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0E8u, (u16)(_v));
    }
    { /* 0x0075C0 */
        u32 _a = 0xFFFFA0EAu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0075C4 */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0075C8 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0075CA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_0075CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0075CC */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0075CE */
        u16 _v = bus_read16(g, 0xFFFFA178u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0075D2 */
        u32 _v = bus_read32(g, 0xFFFFA17Cu);
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x0075D6 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0075D8 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0075DA */
        u32 _s = c->d[0];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x0075DC */
        if (m68k_cond(c, 14)) { c->pc = 0x0075F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0075DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0075DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0075DE */
        u16 _v = bus_read16(g, 0xFFFFA178u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0E8u, (u16)(_v));
    }
    { /* 0x0075E4 */
        u32 _a = 0xFFFFA0EAu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0075E8 */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0075EC */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0075EE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_0075F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0075F0 */
        u32 _s = c->d[2];
        m68k_cmp32(c, _s, m68k_get_d32(c, 1));
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x0075F2 */
        if (m68k_cond(c, 15)) { c->pc = 0x0075FAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0075F4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0075F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0075F4 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x0075F8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0075FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0075FA */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x0075FE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_007600(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007600 */
        u32 _v = bus_read32(g, 0xFFFFA0E8u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x007604 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x007606 */
        u16 _s = bus_read16(g, 0xFFFFA170u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00760A */
        if (m68k_cond(c, 14)) { c->pc = 0x00761Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00760Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00760C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00760C */
        u16 _v = bus_read16(g, 0xFFFFA170u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0E8u, (u16)(_v));
    }
    { /* 0x007612 */
        u32 _a = 0xFFFFA0EAu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x007616 */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00761A */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x00761C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_00761E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00761E */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007620 */
        u16 _v = bus_read16(g, 0xFFFFA178u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x007624 */
        u32 _v = bus_read32(g, 0xFFFFA17Cu);
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x007628 */
        u32 _v = c->d[2];
        u32 _r = m68k_neg32(c, _v);
        c->d[2] = (u32)(_r);
    }
    { /* 0x00762A */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00762C */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00762E */
        u32 _s = c->d[0];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    c->cycles -= 54; c->total_cycles += 54ull;
    { /* 0x007630 */
        if (m68k_cond(c, 13)) { c->pc = 0x007644u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007632u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007632(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007632 */
        u16 _v = bus_read16(g, 0xFFFFA178u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0E8u, (u16)(_v));
    }
    { /* 0x007638 */
        u32 _a = 0xFFFFA0EAu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00763C */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007640 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x007642 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_007644(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007644 */
        u32 _s = c->d[2];
        m68k_cmp32(c, _s, m68k_get_d32(c, 1));
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x007646 */
        if (m68k_cond(c, 12)) { c->pc = 0x00764Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007648u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007648(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007648 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x00764C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00764E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00764E */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x007652 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_007654(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007654 */
        u32 _v = bus_read32(g, 0xFFFFA0ECu);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x007658 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00765A */
        u16 _s = bus_read16(g, 0xFFFFA176u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x00765E */
        if (m68k_cond(c, 13)) { c->pc = 0x007672u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007660u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007660(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007660 */
        u16 _v = bus_read16(g, 0xFFFFA176u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0ECu, (u16)(_v));
    }
    { /* 0x007666 */
        u32 _a = 0xFFFFA0EEu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00766A */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00766E */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x007670 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_007672(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007672 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007674 */
        u16 _v = bus_read16(g, 0xFFFFA17Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x007678 */
        u32 _v = bus_read32(g, 0xFFFFA180u);
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x00767C */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00767E */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x007680 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x007682 */
        if (m68k_cond(c, 14)) { c->pc = 0x007696u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007684u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007684(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007684 */
        u16 _v = bus_read16(g, 0xFFFFA17Au);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0ECu, (u16)(_v));
    }
    { /* 0x00768A */
        u32 _a = 0xFFFFA0EEu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00768E */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x007692 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x007694 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_007696(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007696 */
        u32 _s = c->d[2];
        m68k_cmp32(c, _s, m68k_get_d32(c, 1));
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x007698 */
        if (m68k_cond(c, 15)) { c->pc = 0x0076A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00769Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00769A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00769A */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x00769E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0076A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0076A0 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x0076A4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0076A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0076A6 */
        u32 _v = bus_read32(g, 0xFFFFA0ECu);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0076AA */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0076AC */
        u16 _s = bus_read16(g, 0xFFFFA174u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0076B0 */
        if (m68k_cond(c, 14)) { c->pc = 0x0076C4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0076B2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0076B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0076B2 */
        u16 _v = bus_read16(g, 0xFFFFA174u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0ECu, (u16)(_v));
    }
    { /* 0x0076B8 */
        u32 _a = 0xFFFFA0EEu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0076BC */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0076C0 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0076C2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_0076C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0076C4 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0076C6 */
        u16 _v = bus_read16(g, 0xFFFFA17Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0076CA */
        u32 _v = bus_read32(g, 0xFFFFA180u);
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x0076CE */
        u32 _v = c->d[2];
        u32 _r = m68k_neg32(c, _v);
        c->d[2] = (u32)(_r);
    }
    { /* 0x0076D0 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0076D2 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0076D4 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    c->cycles -= 54; c->total_cycles += 54ull;
    { /* 0x0076D6 */
        if (m68k_cond(c, 13)) { c->pc = 0x0076EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0076D8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0076D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0076D8 */
        u16 _v = bus_read16(g, 0xFFFFA17Au);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0ECu, (u16)(_v));
    }
    { /* 0x0076DE */
        u32 _a = 0xFFFFA0EEu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0076E2 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0076E6 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0076E8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_0076EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0076EA */
        u32 _s = c->d[2];
        m68k_cmp32(c, _s, m68k_get_d32(c, 1));
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x0076EC */
        if (m68k_cond(c, 12)) { c->pc = 0x0076F4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0076EEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0076EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0076EE */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x0076F2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0076F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0076F4 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x0076F8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_007706(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007706 */
        u32 _v = bus_read32(g, 0xFFFFA0F0u);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA100u, (u32)(_v));
    }
    { /* 0x00770C */
        u16 _v = bus_read16(g, 0xFFFFA0FCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x007710 */
        u16 _s = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x007714 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF628u, (u16)(_v));
    }
    { /* 0x007718 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_00771A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00771A */
        c->a[0] = 0xFFFFE800u;
    }
    { /* 0x00771E */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x007722 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x007724 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007726 */
        u32 _v = bus_read32(g, 0xFFFF980Au);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00772A */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00772C */
        u16 _v = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x007730 */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x007732 */
        u32 _s = c->d[2];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x007734 */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 8u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x007736 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x8000u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00773A */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00773C */
        u16 _v = bus_read16(g, 0xFFFFA0F8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x007740 */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x007742 */
        u16 _v = bus_read16(g, 0xFFFF9804u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->cycles -= 136; c->total_cycles += 136ull;
    { /* 0x007746 */
        if (m68k_cond(c, 10)) { c->pc = 0x007756u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00774Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00774A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00774A */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00774C */
        u16 _s = m68k_get_d16(c, 0);
        c->d[1] = m68k_mulu(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x00774E */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x007750 */
        u32 _s = c->d[1];
        m68k_set_d32(c, 2, m68k_sub32(c, _s, m68k_get_d32(c, 2)));
    }
    { /* 0x007752 */
        c->pc = 0x00775Cu;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_007756(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007756 */
        u16 _s = m68k_get_d16(c, 0);
        c->d[1] = m68k_mulu(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x007758 */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00775A */
        u32 _s = c->d[1];
        m68k_set_d32(c, 2, m68k_add32(c, _s, m68k_get_d32(c, 2)));
    }
    c->pc = 0x00775Cu;
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00775C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00775C */
        u16 _v = bus_read16(g, 0xFFFF9804u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x007760 */
        u32 _r = (u32)(s32)(s16)(c->d[1] & 0xFFFFu);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x007762 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 1), 8u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x007764 */
        u16 _v = 0x00FFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    c->pc = 0x007768u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_007768(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007768 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x00776A */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00776C */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x00776E */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x007770 */
        u32 _s = c->d[1];
        m68k_set_d32(c, 2, m68k_sub32(c, _s, m68k_get_d32(c, 2)));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x007772 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x007768u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x007776u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x007776u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_007776(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007776 */
        c->a[0] = 0x00FFEC00u;
    }
    { /* 0x00777C */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x007780 */
        u16 _s = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x007784 */
        u32 _v = bus_read32(g, 0xFFFF9806u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x007788 */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 8u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x00778A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x8000u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00778E */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007790 */
        u16 _v = bus_read16(g, 0xFFFFA0FCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x007794 */
        u16 _s = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x007798 */
        u16 _v = bus_read16(g, 0xFFFF9804u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->cycles -= 124; c->total_cycles += 124ull;
    { /* 0x00779C */
        if (m68k_cond(c, 10)) { c->pc = 0x0077ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0077A0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0077A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0077A0 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0077A2 */
        u16 _s = m68k_get_d16(c, 0);
        c->d[1] = m68k_mulu(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x0077A4 */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0077A6 */
        u32 _s = c->d[1];
        m68k_set_d32(c, 2, m68k_sub32(c, _s, m68k_get_d32(c, 2)));
    }
    { /* 0x0077A8 */
        c->pc = 0x0077B2u;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_0077AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0077AC */
        u16 _s = m68k_get_d16(c, 0);
        c->d[1] = m68k_mulu(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x0077AE */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0077B0 */
        u32 _s = c->d[1];
        m68k_set_d32(c, 2, m68k_add32(c, _s, m68k_get_d32(c, 2)));
    }
    c->pc = 0x0077B2u;
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_0077B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0077B2 */
        u16 _v = bus_read16(g, 0xFFFF9804u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0077B6 */
        u32 _r = (u32)(s32)(s16)(c->d[1] & 0xFFFFu);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0077B8 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 1), 8u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x0077BA */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 1), 4u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x0077BC */
        u16 _v = 0x0013u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    c->pc = 0x0077C0u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0077C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0077C0 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x0077C2 */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0077C4 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x0077C6 */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0077C8 */
        u32 _s = c->d[1];
        m68k_set_d32(c, 2, m68k_sub32(c, _s, m68k_get_d32(c, 2)));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0077CA */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0077C0u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0077CEu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0077CEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0077CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0077CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0077D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0077D0 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x0077D4 */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 5), 8u);
        m68k_set_d32(c, 5, _r);
    }
    { /* 0x0077D6 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 5), 8u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x0077D8 */
        u32 _dst = c->d[5];
        u32 _r = (u32)(_dst & 0xFF00FFu); m68k_set_nz32(c, _r);
        c->d[5] = (u32)(_r);
    }
    { /* 0x0077DE */
        u32 _dst = c->d[5];
        u32 _r = (u32)(_dst | 0x94009300u); m68k_set_nz32(c, _r);
        c->d[5] = (u32)(_r);
    }
    { /* 0x0077E4 */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0077E6 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x0077E8 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x0077EA */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 6), 7u);
        m68k_set_d32(c, 6, _r);
    }
    { /* 0x0077EC */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 6), 8u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x0077EE */
        u32 _dst = c->d[6];
        u32 _r = (u32)(_dst & 0xFF00FFu); m68k_set_nz32(c, _r);
        c->d[6] = (u32)(_r);
    }
    { /* 0x0077F4 */
        u32 _dst = c->d[6];
        u32 _r = (u32)(_dst | 0x96009500u); m68k_set_nz32(c, _r);
        c->d[6] = (u32)(_r);
    }
    { /* 0x0077FA */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0077FC */
        u32 _r = (c->d[5] >> 16) | (c->d[5] << 16);
        c->d[5] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0077FE */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 5), 1u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x007800 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x7Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x007804 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst | 0x9700u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x007808 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x00780A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00780C */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3FFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x007810 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst | 0x4000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x007814 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x007816 */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 7), 2u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x007818 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00781C */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst | 0x80u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x007820 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x007822 */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x007824 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 324; c->total_cycles += 324ull;
}

void recomp_007826(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007826 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x00782A */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 5), 8u);
        m68k_set_d32(c, 5, _r);
    }
    { /* 0x00782C */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 5), 8u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x00782E */
        u32 _dst = c->d[5];
        u32 _r = (u32)(_dst & 0xFF00FFu); m68k_set_nz32(c, _r);
        c->d[5] = (u32)(_r);
    }
    { /* 0x007834 */
        u32 _dst = c->d[5];
        u32 _r = (u32)(_dst | 0x94009300u); m68k_set_nz32(c, _r);
        c->d[5] = (u32)(_r);
    }
    { /* 0x00783A */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x00783C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00783E */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3FFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x007842 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst | 0x4000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x007846 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x007848 */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 7), 2u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x00784A */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00784E */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst | 0x80u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x007852 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x007854 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x007856 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 188; c->total_cycles += 188ull;
}

void recomp_007B6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007B6E */
        c->a[0] = 0x00C00000u;
    }
    { /* 0x007B74 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x007B76 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x007B7Au;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_007B7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007B7A */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x007B80 */
        u32 _v = 0x78000002u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x007B88 */
        u32 _v = 0x00FFE800u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x007B8E */
        u16 _v = 0x01FFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x007B92u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_007B92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007B92 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007B94 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x007B92u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x007B98u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x007B98u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_007B98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007B98 */
        u32 _v = 0x40000010u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x007BA0 */
        u32 _v = 0x00FFEC00u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x007BA6 */
        u16 _v = 0x0027u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x007BAAu;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_007BAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007BAA */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007BAC */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x007BAAu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x007BB0u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x007BB0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_007BB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007BB0 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x007BB6 */
        u16 _v = 0x8B07u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x007BBC */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x007BBEu;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_007BBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007BBE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_007EC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007EC0 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x007EC4 */
        if (c->d[2] & 0x00000020u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x007EC8 */
        if (m68k_cond(c, 7)) { c->pc = 0x007F30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007ECAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007ECA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007ECA */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x007ECC */
        if (m68k_cond(c, 11)) { c->pc = 0x007F7Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007ED0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_007ED0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007ED0 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x007ED4 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x007ED6 */
        if (m68k_cond(c, 7)) { c->pc = 0x007F00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007ED8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007ED8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007ED8 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x007EDE */
        if (m68k_cond(c, 7)) { c->pc = 0x007F00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007EE0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007EE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007EE0 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007EE4 */
        if (m68k_cond(c, 14)) { c->pc = 0x007F00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007EE6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007EE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007EE6 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007EEA */
        if (m68k_cond(c, 13)) { c->pc = 0x007F00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007EECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007EEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007EEC */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007EF0 */
        if (m68k_cond(c, 13)) { c->pc = 0x007F00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007EF2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007EF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007EF2 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007EF6 */
        if (m68k_cond(c, 14)) { c->pc = 0x007F00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007EF8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007EF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007EF8 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(44)), (u8)(_v));
    }
    { /* 0x007EFC */
        if (c->d[2] & 0x00008000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[2] |= 0x00008000u;
    }
    c->pc = 0x007F00u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_007F00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F00 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(128));
    }
    { /* 0x007F04 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x007F06 */
        if (m68k_cond(c, 7)) { c->pc = 0x007F30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F08 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x007F0E */
        if (m68k_cond(c, 7)) { c->pc = 0x007F30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F10u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F10 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007F14 */
        if (m68k_cond(c, 14)) { c->pc = 0x007F30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F16u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F16 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007F1A */
        if (m68k_cond(c, 13)) { c->pc = 0x007F30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F1Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F1C */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007F20 */
        if (m68k_cond(c, 13)) { c->pc = 0x007F30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F22 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007F26 */
        if (m68k_cond(c, 14)) { c->pc = 0x007F30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F28u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F28 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(44)), (u8)(_v));
    }
    { /* 0x007F2C */
        if (c->d[2] & 0x00008000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[2] |= 0x00008000u;
    }
    c->pc = 0x007F30u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_007F30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F30 */
        if (c->d[2] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x007F34 */
        if (m68k_cond(c, 7)) { c->pc = 0x007F78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F36 */
        c->a[3] = 0xFFFFAFC0u;
    }
    c->pc = 0x007F3Au;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_007F3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F3A */
        u16 _v = bus_read16(g, c->a[3]);
        c->a[3] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x007F3C */
        if (m68k_cond(c, 7)) { c->pc = 0x007F78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F3Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F3E */
        u16 _v = m68k_get_d16(c, 0);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x007F40 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 4));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x007F44 */
        if (m68k_cond(c, 13)) { c->pc = 0x007F3Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F46u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F46 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007F4A */
        if (m68k_cond(c, 14)) { c->pc = 0x007F3Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F4Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F4C */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007F50 */
        if (m68k_cond(c, 13)) { c->pc = 0x007F3Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F52u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F52 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x007F56 */
        if (m68k_cond(c, 14)) { c->pc = 0x007F3Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F58u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F58 */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007F5A */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(45)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x007F5E */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(1)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x007F62 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x007F64 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(44)), (u8)(_v));
    }
    { /* 0x007F6A */
        u32 _s = 0xFFFFDC00u;
        m68k_cmp32(c, _s, c->a[2]);
    }
    c->cycles -= 62; c->total_cycles += 62ull;
    { /* 0x007F70 */
        if (m68k_cond(c, 13)) { c->pc = 0x007F76u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x007F72u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_007F72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F72 */
        if (c->d[2] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[2] |= 0x00000080u;
    }
    c->pc = 0x007F76u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_007F76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F76 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_007F78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F78 */
        u8 _v = m68k_get_d8(c, 2);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x007F7A */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007F7C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_007F7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007F7E */
        c->pc = 0x007F7Eu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_007FBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x007FBE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x007FC0 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x007FC2 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Cu, (u8)(_v));
    }
    { /* 0x007FC6 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Du, (u8)(_v));
    }
    { /* 0x007FCA */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA12Cu, (u16)(_v));
    }
    { /* 0x007FCE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA128u, (u16)(_v));
    }
    { /* 0x007FD2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0E8u, (u32)(_v));
    }
    { /* 0x007FD6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x007FDA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0ECu, (u32)(_v));
    }
    { /* 0x007FDE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x007FE2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F8u, (u32)(_v));
    }
    { /* 0x007FE6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA100u, (u32)(_v));
    }
    { /* 0x007FEA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0FCu, (u32)(_v));
    }
    { /* 0x007FEE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA104u, (u32)(_v));
    }
    { /* 0x007FF2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA168u, (u32)(_v));
    }
    { /* 0x007FF6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA16Cu, (u32)(_v));
    }
    { /* 0x007FFA */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Cu, (u16)(_v));
    }
    { /* 0x007FFE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Eu, (u16)(_v));
    }
    { /* 0x008002 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA160u, (u16)(_v));
    }
    { /* 0x008006 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA162u, (u16)(_v));
    }
    { /* 0x00800A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA108u, (u16)(_v));
    }
    { /* 0x00800E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA10Au, (u16)(_v));
    }
    { /* 0x008012 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA164u, (u16)(_v));
    }
    { /* 0x008016 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA166u, (u16)(_v));
    }
    { /* 0x00801A */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00801C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 348; c->total_cycles += 348ull;
}

void recomp_00801E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00801E */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008022 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x008026 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Cu, (u16)(_v));
    }
    { /* 0x00802A */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Eu, (u16)(_v));
    }
    { /* 0x00802E */
        u16 _s = bus_read16(g, 0xFFFFA164u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x008032 */
        u16 _s = bus_read16(g, 0xFFFFA166u);
        m68k_set_d16(c, 1, m68k_sub16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x008036 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA160u, (u16)(_v));
    }
    { /* 0x00803A */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA162u, (u16)(_v));
    }
    { /* 0x00803E */
        u32 _v = bus_read32(g, 0xFFFFA0F0u);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA168u, (u32)(_v));
    }
    { /* 0x008044 */
        u32 _v = bus_read32(g, 0xFFFFA0F4u);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA16Cu, (u32)(_v));
    }
    { /* 0x00804A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 168; c->total_cycles += 168ull;
}

void recomp_00804C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00804C */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008050 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x008054 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Cu, (u16)(_v));
    }
    { /* 0x008058 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Eu, (u16)(_v));
    }
    { /* 0x00805C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA164u, (u16)(_v));
    }
    { /* 0x008060 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA166u, (u16)(_v));
    }
    { /* 0x008064 */
        u32 _a = 0xFFFFA160u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008068 */
        u32 _a = 0xFFFFA162u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00806C */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008070 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008074 */
        u32 _a = 0xFFFFA168u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008078 */
        u32 _a = 0xFFFFA16Cu;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00807C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 216; c->total_cycles += 216ull;
}

void recomp_00807E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00807E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D6u, (u8)(_v));
    }
    { /* 0x008084 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1D2u, (u32)(_v));
    }
    { /* 0x008088 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1D6u, (u32)(_v));
    }
    { /* 0x00808C */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1DAu, (u16)(_v));
    }
    { /* 0x008090 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_0080A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0080A4 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0080A6 */
        u8 _v = bus_read8(g, 0xFFFFA09Cu);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0080AA */
        u8 _dst = m68k_get_d8(c, 7);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0080AE */
        if (m68k_cond(c, 7)) { c->pc = 0x0080C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0080B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0080B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0080B0 */
        if (m68k_cond(c, 13)) { c->pc = 0x0080BEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0080B2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0080B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0080B2 */
        u8 _s = bus_read8(g, 0xFFFFA09Du);
        m68k_cmp8(c, _s, m68k_get_d8(c, 7));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0080B6 */
        if (m68k_cond(c, 7)) { c->pc = 0x0080C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0080B8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0080B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0080B8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0080BCu);
        c->pc = 0x008492u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0080BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0080BC */
        c->pc = 0x0080A4u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0080BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0080BE */
        u32 _a = 0xFFFFA12Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0080C2 */
        u32 _a = 0xFFFFA128u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0080C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0080C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0080C8 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA164u, (u16)(_v));
    }
    { /* 0x0080CE */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA166u, (u16)(_v));
    }
    { /* 0x0080D4 */
        u32 _v = bus_read32(g, 0xFFFFA0E8u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0080D8 */
        u32 _s = bus_read32(g, 0xFFFFA0F0u);
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0080DC */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0E8u, (u32)(_v));
    }
    { /* 0x0080E0 */
        u32 _v = bus_read32(g, 0xFFFFA0ECu);
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0080E4 */
        u32 _s = bus_read32(g, 0xFFFFA0F4u);
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x0080E8 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0ECu, (u32)(_v));
    }
    { /* 0x0080EC */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0080EE */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0080F0 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFE800u, (u16)(_v));
    }
    { /* 0x0080F4 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0080F6 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF600u, (u16)(_v));
    }
    { /* 0x0080FA */
        u32 _v = bus_read32(g, 0xFFFFA0F8u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0080FE */
        u32 _s = bus_read32(g, 0xFFFFA100u);
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x008102 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F8u, (u32)(_v));
    }
    { /* 0x008106 */
        u32 _v = bus_read32(g, 0xFFFFA0FCu);
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x00810A */
        u32 _s = bus_read32(g, 0xFFFFA104u);
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x00810E */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0FCu, (u32)(_v));
    }
    { /* 0x008112 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x008114 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x008116 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFEC00u, (u16)(_v));
    }
    { /* 0x00811A */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x00811C */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF628u, (u16)(_v));
    }
    { /* 0x008120 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008122 */
        u8 _v = bus_read8(g, 0xFFFFA0D6u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 336; c->total_cycles += 336ull;
    { /* 0x008126 */
        if (m68k_cond(c, 7)) { c->pc = 0x008172u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008128u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008128(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008128 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00812C */
        if (m68k_cond(c, 14)) { c->pc = 0x008158u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00812Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00812E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00812E */
        u32 _a = 0xFFFFA1DAu;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008132 */
        if (m68k_cond(c, 10)) { c->pc = 0x00813Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008134u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008134(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008134 */
        u32 _a = 0xFFFFA1DAu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008138 */
        u32 _a = 0xFFFFA0D6u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00813Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00813C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00813C */
        u16 _v = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x008140 */
        if (m68k_cond(c, 7)) { c->pc = 0x008148u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008142u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008142(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008142 */
        u32 _a = 0xFFFFA1DCu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008146 */
        c->pc = 0x008176u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_008148(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008148 */
        u16 _v = bus_read16(g, 0xFFFFA1D2u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00814C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00814E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1DCu, (u16)(_v));
    }
    { /* 0x008152 */
        u32 _a = 0xFFFFF600u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008156 */
        c->pc = 0x008176u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_008158(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008158 */
        u32 _v = bus_read32(g, 0xFFFFA1D6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00815C */
        u32 _a = 0xFFFFA1D2u;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008160 */
        u16 _v = bus_read16(g, 0xFFFFA1D2u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x008164 */
        if (m68k_cond(c, 6)) { c->pc = 0x00813Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008166u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008166(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008166 */
        u32 _a = 0xFFFFA0D6u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00816A */
        u32 _a = 0xFFFFA1D2u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00816E */
        u32 _a = 0xFFFFA1D6u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x008172u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_008172(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008172 */
        u32 _a = 0xFFFFA1DCu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x008176u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008176(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008176 */
        u8 _dst = m68k_get_d8(c, 7);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00817A */
        if (m68k_cond(c, 15)) { c->pc = 0x008192u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00817Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00817C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00817C */
        u32 _v = bus_read32(g, 0xFFFFA158u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008180 */
        if (m68k_cond(c, 7)) { c->pc = 0x008188u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008182u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008182(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008182 */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x008184 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008186u);
        c->pc = _tgt;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_008186(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008186 */
        c->pc = 0x00818Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_008188(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008188 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00818Cu);
        c->pc = 0x00801Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00818C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00818C */
        u32 _v = bus_read32(g, 0xFFFFA194u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008190 */
        if (m68k_cond(c, 7)) { c->pc = 0x00819Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008192u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008192(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008192 */
        u32 _a = 0xFFFFA12Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008196 */
        u32 _a = 0xFFFFA128u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00819A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00819C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00819C */
        u32 _a = 0xFFFFA12Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0081A0 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0081A4 */
        u16 _v = bus_read16(g, 0xFFFFA108u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0081A8 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x0081AA */
        if (m68k_cond(c, 11)) { c->pc = 0x0081C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0081ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0081AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0081AC */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x20u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0081B0 */
        if (m68k_cond(c, 13)) { c->pc = 0x008290u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0081B4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0081B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0081B4 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0081B8 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA108u, (u16)(_v));
    }
    { /* 0x0081BC */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, (u16)0x140u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0081C0 */
        c->pc = 0x0081CAu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0081C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0081C2 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0081C6 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA108u, (u16)(_v));
    }
    c->pc = 0x0081CAu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0081CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0081CA */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA10Cu, (u16)(_v));
    }
    { /* 0x0081CE */
        u32 _v = bus_read32(g, 0xFFFFA13Cu);
        c->a[3] = (u32)(_v);
    }
    { /* 0x0081D2 */
        c->a[0] = 0xFFFFA800u;
    }
    { /* 0x0081D6 */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x0081DA */
        u32 _v = c->a[0];
        c->a[5] = (u32)(_v);
    }
    { /* 0x0081DC */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0081E0 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x0081E2 */
        u16 _s = m68k_get_d16(c, 2);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x0081E4 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x0081E8 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0081EC */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0081F0 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0081F2 */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0081F6u);
        c->pc = _tgt;
    }
    c->cycles -= 148; c->total_cycles += 148ull;
}

void recomp_0081F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0081F6 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x1E0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0081FA */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0081FC */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 2u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x0081FE */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 5), 5u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x008200 */
        u16 _s = m68k_get_d16(c, 4);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x008202 */
        u16 _v = 0x0078u;
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x008206 */
        u16 _v = bus_read16(g, 0xFFFFA118u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00820A */
        u16 _v = bus_read16(g, 0xFFFFA122u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x00820E */
        c->d[0] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    c->pc = 0x008210u;
    c->cycles -= 82; c->total_cycles += 82ull;
}

void recomp_008210(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008210 */
        u32 _v = c->a[0];
        c->a[1] = (u32)(_v);
    }
    { /* 0x008212 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008214 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x008218 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 5u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x00821A */
        u32 _v = c->a[3];
        c->a[6] = (u32)(_v);
    }
    { /* 0x00821C */
        u32 _s = c->d[1];
        c->a[6] += _s;
    }
    { /* 0x00821E */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008220 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008224 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008228 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(22)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x00822C */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x00822E */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008230 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008234 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008238 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(22)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x00823C */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x00823E */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008240 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008244 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008248 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(22)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x00824C */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x00824E */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008250 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008254 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x008258 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(22)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x00825C */
        c->a[0] += 8u;
    }
    { /* 0x00825E */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x008260 */
        u16 _s = m68k_get_d16(c, 4);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x008262 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x008264 */
        u8 _s = bus_read8(g, 0xFFFFA11Du);
        m68k_cmp8(c, _s, m68k_get_d8(c, 5));
    }
    c->cycles -= 344; c->total_cycles += 344ull;
    { /* 0x008268 */
        if (m68k_cond(c, 13)) { c->pc = 0x00826Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00826Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00826A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00826A */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00826C */
        u32 _v = c->a[5];
        c->a[0] = (u32)(_v);
    }
    c->pc = 0x00826Eu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00826E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00826E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x008210u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x008272u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x008272u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_008272(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008272 */
        u16 _v = bus_read16(g, 0xFFFFA10Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x008276 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x1E0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00827A */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 1), 1u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x00827C */
        c->a[1] = 0xFFFFA12Cu;
    }
    { /* 0x008280 */
        c->a[0] = 0x00008392u;
    }
    { /* 0x008286 */
        u16 _s = m68k_get_d16(c, 1);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x008288 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x00828A */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x00828C */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x00828E */
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
    }
    c->pc = 0x008290u;
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_008290(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008290 */
        u32 _a = 0xFFFFA128u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008294 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008298 */
        u16 _v = bus_read16(g, 0xFFFFA10Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00829C */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x00829E */
        if (m68k_cond(c, 11)) { c->pc = 0x0082B6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0082A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0082A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0082A0 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x20u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0082A4 */
        if (m68k_cond(c, 13)) { c->pc = 0x008350u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0082A8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0082A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0082A8 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0082AC */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA10Au, (u16)(_v));
    }
    { /* 0x0082B0 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = m68k_add16(c, (u16)0x100u, _dst);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0082B4 */
        c->pc = 0x0082BEu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0082B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0082B6 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0082BA */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA10Au, (u16)(_v));
    }
    c->pc = 0x0082BEu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0082BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0082BE */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA10Eu, (u16)(_v));
    }
    { /* 0x0082C2 */
        u32 _v = bus_read32(g, 0xFFFFA13Cu);
        c->a[3] = (u32)(_v);
    }
    { /* 0x0082C6 */
        c->a[0] = 0xFFFFAA00u;
    }
    { /* 0x0082CA */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x0082CE */
        u32 _v = c->a[0];
        c->a[5] = (u32)(_v);
    }
    { /* 0x0082D0 */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0082D4 */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0082D8u);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_0082D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0082D8 */
        u16 _s = m68k_get_d16(c, 3);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x0082DA */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x0082DE */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0082E2 */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0082E6 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0082E8 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 3), 5u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x0082EA */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x1E0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0082EE */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0082F0 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 2u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x0082F2 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 5), 5u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x0082F4 */
        u16 _s = m68k_get_d16(c, 4);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x0082F6 */
        u16 _v = 0x0078u;
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0082FA */
        u16 _v = bus_read16(g, 0xFFFFA120u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0082FE */
        c->d[0] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    c->pc = 0x008300u;
    c->cycles -= 130; c->total_cycles += 130ull;
}

void recomp_008300(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008300 */
        u32 _v = c->a[0];
        c->a[1] = (u32)(_v);
    }
    { /* 0x008302 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008304 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x008308 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 5u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x00830A */
        u32 _v = c->a[3];
        c->a[6] = (u32)(_v);
    }
    { /* 0x00830C */
        u16 _s = m68k_get_d16(c, 1);
        c->a[6] += (u32)(s32)(s16)_s;
    }
    { /* 0x00830E */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008310 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008312 */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x008314 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008316 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008318 */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x00831A */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x00831C */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x00831E */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x008320 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008322 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008324 */
        c->a[0] += 8u;
    }
    { /* 0x008326 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x008328 */
        u16 _s = m68k_get_d16(c, 4);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00832A */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00832C */
        u8 _s = bus_read8(g, 0xFFFFA11Du);
        m68k_cmp8(c, _s, m68k_get_d8(c, 5));
    }
    c->cycles -= 266; c->total_cycles += 266ull;
    { /* 0x008330 */
        if (m68k_cond(c, 13)) { c->pc = 0x008336u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008332u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008332(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008332 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008334 */
        u32 _v = c->a[5];
        c->a[0] = (u32)(_v);
    }
    c->pc = 0x008336u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_008336(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008336 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x008300u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00833Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00833Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00833A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00833A */
        u16 _v = bus_read16(g, 0xFFFFA10Eu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00833E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1E0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x008342 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x008344 */
        c->a[0] = 0x00008352u;
    }
    { /* 0x00834A */
        u16 _s = m68k_get_d16(c, 0);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x00834C */
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA128u, (u32)(_v));
    }
    c->pc = 0x008350u;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_008350(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008350 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008352(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008352 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_negx8(c, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x008354 */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst | 0x42000083u); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    { /* 0x00835A */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00835C */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst | 0x46000083u); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    { /* 0x008362 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_nbcd(c, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x008364 */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst | 0x4A000083u); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    c->pc = 0x00836Au;
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_008392(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008392 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_negx8(c, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x008394 */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst | 0x40020083u); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    { /* 0x00839A */
        u8 _v = m68k_get_d8(c, 4);
        u8 _r = m68k_negx8(c, _v);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00839C */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst | 0x40060083u); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    c->pc = 0x0083A2u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0083C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0083C6 */
        u32 _a = c->a[2];
        u8 _v = bus_read8(g, _a);
        c->a[2] += 1u;
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0083C8 */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst | 0x401C0083u); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    { /* 0x0083CE */
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0083D0 */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst | 0x40200083u); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    { /* 0x0083D6 */
        c->a[2] -= 1u;
        u32 _a = c->a[2];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0083D8 */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst | 0x40240083u); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    { /* 0x0083DE */
        c->a[6] -= 1u;
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0083E0 */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst | 0x40280083u); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    { /* 0x0083E6 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(131));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0083EA */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(131));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0083EE */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(131));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0083F2 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0083u);
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0083F6 */
        u32 _a = m68k_calc_index(c, c->a[2], 0x0083u);
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0083FA */
        u32 _a = m68k_calc_index(c, c->a[4], 0x0083u);
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0083FE */
        u32 _a = m68k_calc_index(c, c->a[6], 0x0083u);
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008402 */
        u32 _a = 0x00000083u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x008406u;
    c->cycles -= 252; c->total_cycles += 252ull;
}

void recomp_008492(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008492 */
        u8 _v = bus_read8(g, 0xFFFFA09Cu);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x008496 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Du, (u8)(_v));
    }
    { /* 0x00849A */
        u32 _a = 0xFFFFA12Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00849E */
        u32 _a = 0xFFFFA128u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0084A2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0084A6 */
        c->a[2] = 0xFFFFA110u;
    }
    { /* 0x0084AA */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0084AC */
        c->a[0] = 0x000084C8u;
    }
    { /* 0x0084B2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0084B6 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x0084B8 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0084BA */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0084BC */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x0084BE */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0084C0 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x0084C2 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0084C4 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x0084C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 250; c->total_cycles += 250ull;
}

void recomp_008598(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008598 */
        u8 _v = bus_read8(g, 0xFFFFA09Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00859C */
        if (m68k_cond(c, 7)) { c->pc = 0x0085A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00859Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00859E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00859E */
        u32 _v = bus_read32(g, 0xFFFFA194u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0085A2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0085AAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0085A4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0085A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0085A4 */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x0085A6 */
        c->pc = c->a[0];
    }
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0085A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0085A8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0085AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0085AA */
        c->a[0] = 0x00C00004u;
    }
    { /* 0x0085B0 */
        c->a[1] = 0xFFFFA12Cu;
    }
    { /* 0x0085B4 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0085B6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00861Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0085B8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0085B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0085B8 */
        c->a[3] = 0x0000868Cu;
    }
    { /* 0x0085BE */
        c->a[5] = 0xFFFFA800u;
    }
    { /* 0x0085C2 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0085C6 */
        if (c->d[4] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[4] |= 0x00000010u;
    }
    { /* 0x0085CA */
        c->d[0] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    c->pc = 0x0085CCu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0085CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0085CC */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0085CE */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x0085D0 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x0085D4u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_0085D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0085D4 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x0085DC */
        u16 _v = 0x8F80u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0085E0 */
        u32 _v = 0x94009340u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0085E6 */
        u32 _v = bus_read32(g, c->a[3]);
        c->a[3] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0085E8 */
        u16 _v = bus_read16(g, c->a[3]);
        c->a[3] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0085EA */
        u32 _v = bus_read32(g, c->a[1]);
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    c->pc = 0x0085ECu;
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_0085EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0085EC */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0085F4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0085ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0085F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0085F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0085F6 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0085F8 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x008600 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008604 */
        u32 _v = bus_read32(g, c->a[1]);
        c->a[1] += 4u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x008606 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00860A */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x00860C */
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x008610 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x008612u;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_008612(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008612 */
        c->a[5] = (u32)(c->a[5] + (u32)(s32)(128));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x008616 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0085CCu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00861Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00861Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00861A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00861A */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    c->pc = 0x00861Eu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00861E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00861E */
        u32 _a = 0xFFFFA09Cu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008624 */
        if (m68k_cond(c, 7)) { c->pc = 0x00868Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008626u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008626(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008626 */
        u16 _v = bus_read16(g, 0xFFFFA128u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00862A */
        if (m68k_cond(c, 7)) { c->pc = 0x00868Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00862Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00862C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00862C */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x008630 */
        if (c->d[4] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[4] |= 0x00000010u;
    }
    { /* 0x008634 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008636 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x008638 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x00863Cu;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00863C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00863C */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x008644 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008648 */
        u32 _v = 0x94019300u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x00864E */
        u32 _v = 0x96D59500u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x008654 */
        u16 _v = 0x977Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008658 */
        u16 _v = bus_read16(g, 0xFFFFA128u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00865C */
        u16 _v = bus_read16(g, 0xFFFFA12Au);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x008660u;
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_008660(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008660 */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x008668 */
        if (m68k_cond(c, 6)) { c->pc = 0x008660u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00866Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00866A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00866A */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00866C */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x008674 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008678 */
        u32 _v = bus_read32(g, 0xFFFFA128u);
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x00867C */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x008680 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x008682 */
        u16 _v = bus_read16(g, 0xFFFFAA00u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x008688 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x00868Au;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_00868A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00868A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00868C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00868C */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[3] -= (u32)(s32)(s16)_s;
    }
    { /* 0x00868E */
        m68k_set_d8(c, 2, m68k_subx8(c, m68k_get_d8(c, 0), m68k_get_d8(c, 2)));
    }
    c->pc = 0x008690u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0086A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0086A4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0086A8u);
        c->pc = 0x008492u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0086A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0086A8 */
        u32 _a = 0xFFFFA09Cu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0086AE */
        if (m68k_cond(c, 14)) { c->pc = 0x0086B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0086B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0086B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0086B0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0086B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0086B2 */
        u32 _v = bus_read32(g, 0xFFFFA13Cu);
        c->a[3] = (u32)(_v);
    }
    { /* 0x0086B6 */
        u16 _v = bus_read16(g, 0xFFFFA108u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0086BA */
        u16 _v = bus_read16(g, 0xFFFFA10Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x0086BE */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0086C2 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0086C6 */
        c->d[4] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    c->pc = 0x0086C8u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_0086C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0086C8 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        c->a[7] = _addr;
    }
    { /* 0x0086CC */
        c->a[0] = 0xFFFFAA00u;
    }
    { /* 0x0086D0 */
        u32 _v = bus_read32(g, 0xFFFFA140u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x0086D4 */
        u32 _v = c->a[0];
        c->a[5] = (u32)(_v);
    }
    { /* 0x0086D6 */
        u16 _s = bus_read16(g, 0xFFFFA112u);
        u16 _r = (u16)(m68k_get_d16(c, 3) & _s); m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0086DA */
        u32 _tgt = 0xFFFFA124u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0086DEu);
        c->pc = _tgt;
    }
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_0086DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0086DE */
        u16 _s = m68k_get_d16(c, 3);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x0086E0 */
        u16 _s = bus_read16(g, 0xFFFFA110u);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0086E4 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0086E6 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x0086E8 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x1E0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0086EC */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0086EE */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 2u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x0086F0 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 5), 5u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x0086F2 */
        u16 _s = m68k_get_d16(c, 4);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x0086F4 */
        u16 _v = 0x0078u;
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0086F8 */
        u16 _v = bus_read16(g, 0xFFFFA120u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0086FC */
        c->d[0] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    c->pc = 0x0086FEu;
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_0086FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0086FE */
        u32 _v = c->a[0];
        c->a[1] = (u32)(_v);
    }
    { /* 0x008700 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008702 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x008706 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 5u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x008708 */
        u32 _v = c->a[3];
        c->a[6] = (u32)(_v);
    }
    { /* 0x00870A */
        u16 _s = m68k_get_d16(c, 1);
        c->a[6] += (u32)(s32)(s16)_s;
    }
    { /* 0x00870C */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x00870E */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008710 */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x008712 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008714 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008716 */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x008718 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x00871A */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x00871C */
        u16 _s = (u16)(c->a[4] & 0xFFFFu);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x00871E */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008720 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x008722 */
        c->a[0] += 8u;
    }
    { /* 0x008724 */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x008726 */
        u16 _s = m68k_get_d16(c, 4);
        u16 _r = (u16)(m68k_get_d16(c, 2) & _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x008728 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x00872A */
        u16 _dst = m68k_get_d16(c, 5);
        m68k_cmp16(c, (u16)0x10u, _dst);
    }
    c->cycles -= 262; c->total_cycles += 262ull;
    { /* 0x00872E */
        if (m68k_cond(c, 13)) { c->pc = 0x008734u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008730u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008730(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008730 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008732 */
        u32 _v = c->a[5];
        c->a[0] = (u32)(_v);
    }
    c->pc = 0x008734u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_008734(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008734 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0086FEu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x008738u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x008738u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_008738(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008738 */
        u32 _addr = c->a[7];
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x00873C */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00873E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1E0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x008742 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x008744 */
        c->a[0] = 0x00008352u;
    }
    { /* 0x00874A */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA128u, (u32)(_v));
    }
    { /* 0x008750 */
        c->a[0] = 0x00C00004u;
    }
    { /* 0x008756 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00875A */
        if (c->d[0] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] |= 0x00000010u;
    }
    { /* 0x00875E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008760 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x008762 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x008766u;
    }
    c->cycles -= 184; c->total_cycles += 184ull;
}

void recomp_008766(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008766 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x00876E */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008772 */
        u32 _v = 0x94019300u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x008778 */
        u32 _v = 0x96D59500u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x00877E */
        u16 _v = 0x977Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008782 */
        u16 _v = bus_read16(g, 0xFFFFA128u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008786 */
        u16 _v = bus_read16(g, 0xFFFFA12Au);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x00878Au;
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_00878A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00878A */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x008792 */
        if (m68k_cond(c, 6)) { c->pc = 0x00878Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008794u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008794(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008794 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008796 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x00879E */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0087A2 */
        u32 _v = bus_read32(g, 0xFFFFA128u);
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0087A6 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0087AA */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0087AC */
        u16 _v = bus_read16(g, 0xFFFFAA00u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x0087B2 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x0087B4u;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_0087B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0087B4 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0087B8 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 4) - 1u);
            m68k_set_d16(c, 4, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0086C8u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0087BCu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0087BCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0087BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0087BC */
        u32 _v = bus_read32(g, 0xFFFFA13Cu);
        c->a[2] = (u32)(_v);
    }
    { /* 0x0087C0 */
        c->a[3] = 0xFFFF4000u;
    }
    { /* 0x0087C6 */
        u32 _v = bus_read32(g, 0xFFFFA154u);
        c->a[4] = (u32)(_v);
    }
    { /* 0x0087CA */
        u16 _v = 0x0FFFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0087CE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0087D2u);
        c->pc = 0x00713Au;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_0087D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0087D2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0087D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0087D4 */
        u8 _v = bus_read8(g, 0xFFFFA09Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0087D8 */
        if (m68k_cond(c, 7)) { c->pc = 0x008814u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0087DCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0087DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0087DC */
        c->a[0] = 0x00C00004u;
    }
    { /* 0x0087E2 */
        u32 _v = bus_read32(g, 0xFFFFA190u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0087E6 */
        if (m68k_cond(c, 6)) { c->pc = 0x008816u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0087E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0087E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0087E8 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0087EC */
        u32 _v = 0x40000010u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0087F2 */
        u16 _v = bus_read16(g, 0xFFFFF600u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x0087F8 */
        u16 _v = bus_read16(g, 0xFFFFF628u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x0087FE */
        u32 _v = 0x78000002u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x008804 */
        u16 _v = bus_read16(g, 0xFFFFE800u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x00880A */
        u16 _v = bus_read16(g, 0xFFFFEC00u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x008810 */
        u16 _v = 0x8B00u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    c->pc = 0x008814u;
    c->cycles -= 144; c->total_cycles += 144ull;
}

void recomp_008814(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008814 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008816(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008816 */
        u32 _v = c->d[0];
        c->a[2] = (u32)(_v);
    }
    { /* 0x008818 */
        c->pc = c->a[2];
    }
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_008A10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A10 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x008A12u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_008A12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A12 */
        c->a[0] = 0x00098000u;
    }
    { /* 0x008A18 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x008A1A */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x7000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x008A1E */
        u16 _s = m68k_get_d16(c, 7);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    c->pc = 0x008A20u;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_008A20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A20 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    c->pc = 0x008A22u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_008A22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A22 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008A24 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008A26 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x008A28 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    c->pc = 0x008A2Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008A2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A2A */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008A2C */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x008A2E */
        u8 _dst = m68k_get_d8(c, 7);
        m68k_cmp8(c, (u8)0xFEu, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x008A32 */
        if (m68k_cond(c, 7)) { c->pc = 0x008A22u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008A34u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008A34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A34 */
        u8 _dst = m68k_get_d8(c, 7);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x008A38 */
        if (m68k_cond(c, 7)) { c->pc = 0x008A4Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008A3Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008A3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A3A */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[0]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        c->a[7] = _addr;
    }
    { /* 0x008A3E */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 50; c->total_cycles += 50ull;
    { /* 0x008A40 */
        if (m68k_cond(c, 7)) { c->pc = 0x008A44u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008A42u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008A42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A42 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x008A44u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_008A44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A44 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008A46u);
        c->pc = 0x008A50u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_008A46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A46 */
        u32 _addr = c->a[7];
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x008A4A */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x008A4C */
        c->pc = 0x008A2Au;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_008A4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A4E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008A50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A50 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x008A54u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_008A54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A54 */
        u32 _dst = c->d[5];
        u32 _r = (u32)(_dst & 0xFFFFu); m68k_set_nz32(c, _r);
        c->d[5] = (u32)(_r);
    }
    { /* 0x008A5A */
        u32 _dst = c->d[6];
        u32 _r = (u32)(_dst & 0xFFFFu); m68k_set_nz32(c, _r);
        c->d[6] = (u32)(_r);
    }
    { /* 0x008A60 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 5), 1u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x008A62 */
        u16 _s = 0x0080u;
        c->d[6] = m68k_mulu(c, _s, m68k_get_d16(c, 6));
    }
    { /* 0x008A66 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x008A68 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, (u16)0xC000u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x008A6C */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x008A6E */
        u32 _dst = c->d[5];
        u32 _r = (u32)(_dst & 0x3FFFu); m68k_set_nz32(c, _r);
        c->d[5] = (u32)(_r);
    }
    { /* 0x008A74 */
        u32 _dst = c->d[5];
        u32 _r = (u32)(_dst | 0x4000u); m68k_set_nz32(c, _r);
        c->d[5] = (u32)(_r);
    }
    { /* 0x008A7A */
        u32 _dst = c->d[6];
        u32 _r = (u32)(_dst & 0xC000u); m68k_set_nz32(c, _r);
        c->d[6] = (u32)(_r);
    }
    { /* 0x008A80 */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 6), 2u);
        m68k_set_d32(c, 6, _r);
    }
    { /* 0x008A82 */
        u32 _s = c->d[5];
        u32 _r = (u32)(m68k_get_d32(c, 6) | _s); m68k_set_d32(c, 6, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x008A84 */
        u32 _r = (c->d[6] >> 16) | (c->d[6] << 16);
        c->d[6] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x008A86 */
        c->a[0] = 0x00C00000u;
    }
    { /* 0x008A8C */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x008A92 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x008A96 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x008A98 */
        m68k_set_sr(c, (u16)(c->sr & 0xF8FFu));
        c->pc = 0x008A9Cu;
    }
    c->cycles -= 258; c->total_cycles += 258ull;
}

void recomp_008A9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A9C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008A9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008A9E */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x008AA2 */
        if (m68k_cond(c, 6)) { c->pc = 0x008AD4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008AA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008AA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AA4 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008AAAu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008AAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AAA */
        u32 _tgt = 0x000006C4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008AB0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008AB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AB0 */
        u32 _a = 0xFFFFA01Cu;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008AB4 */
        u32 _a = 0xFFFFA006u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008AB8 */
        u32 _a = 0xFFFFA082u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008ABC */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008AC2u);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_008AC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AC2 */
        u32 _tgt = 0x00007FBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008AC8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008AC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AC8 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Eu, (u16)(_v));
    }
    { /* 0x008ACE */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008AD2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_008AD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AD4 */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008ADAu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008ADA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008ADA */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008ADE */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008AE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AE4 */
        u32 _a = 0xFFFFA004u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008AEA */
        if (m68k_cond(c, 7)) { c->pc = 0x008B26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008AECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008AEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AEC */
        if (m68k_cond(c, 14)) { c->pc = 0x008B2Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008AEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008AEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AEE */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008AF4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008AF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AF4 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008AFAu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008AFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008AFA */
        u32 _tgt = 0x00007FBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008B00u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008B00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B00 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Eu, (u16)(_v));
    }
    { /* 0x008B06 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008B08 */
        c->a[4] = 0x00000000u;
    }
    { /* 0x008B0C */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x008B12 */
        u32 _tgt = 0x000065BCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008B18u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_008B18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B18 */
        c->d[7] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x008B1A */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008B20u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_008B20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B20 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008B24 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_008B26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B26 */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008B2Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008B2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B2C */
        c->pc = 0x008B20u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_008B2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B2E */
        u8 _v = bus_read8(g, 0xFFFFFA47u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x008B32 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x008B36 */
        u32 _a = 0xFFFFA062u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x008B3C */
        if (m68k_cond(c, 7)) { c->pc = 0x008B4Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008B3Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008B3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B3E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x008B40 */
        u16 _s = bus_read16(g, 0x0007BACCu);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x008B46 */
        if (m68k_cond(c, 15)) { c->pc = 0x008B5Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008B48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008B48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B48 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008B4A */
        c->pc = 0x008B5Eu;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_008B4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B4C */
        u32 _a = 0xFFFFA062u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008B52 */
        if (m68k_cond(c, 7)) { c->pc = 0x008B5Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008B54u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008B54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B54 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x008B56 */
        if (m68k_cond(c, 10)) { c->pc = 0x008B5Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008B58u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008B58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B58 */
        u16 _v = bus_read16(g, 0x0007BACCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x008B5Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008B5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B5E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA47u, (u8)(_v));
    }
    { /* 0x008B62 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x008B66 */
        c->a[2] = 0x0007BACEu;
    }
    { /* 0x008B6C */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x008B70 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x008B74 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008B76 */
        u8 _v = bus_read8(g, 0xFFFFFA47u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x008B7A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x008B7C */
        c->d[6] = 0x00000017u; m68k_set_nz32(c, 0x00000017u);
    }
    { /* 0x008B7E */
        c->d[7] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x008B80 */
        u32 _tgt = 0x0000C8AAu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008B86u);
        c->pc = _tgt;
    }
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_008B86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B86 */
        u32 _a = 0xFFFFA062u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008B8C */
        if (m68k_cond(c, 7)) { c->pc = 0x008B9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008B8Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008B8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B8E */
        u32 _a = 0xFFFFFA4Cu;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x01u));
    }
    { /* 0x008B94 */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008B98 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_008B9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008B9E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008BA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008BA0 */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x008BA4 */
        if (m68k_cond(c, 6)) { c->pc = 0x008C30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008BA8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_008BA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008BA8 */
        u32 _tgt = 0x00000DFAu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008BAEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008BAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008BAE */
        u32 _a = 0xFFFFA000u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008BB2 */
        u32 _a = 0xFFFFA032u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008BB6 */
        u32 _a = 0xFFFFA082u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008BBA */
        u16 _v = bus_read16(g, 0xFFFFFA6Au);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x008BC2 */
        u32 _tgt = 0x000006C4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008BC8u);
        c->pc = _tgt;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_008BC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008BC8 */
        c->a[2] = 0xFFFF9000u;
    }
    { /* 0x008BCC */
        u16 _v = 0x00FFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008BD0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008BD4u);
        c->pc = 0x008C40u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_008BD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008BD4 */
        c->a[2] = 0xFFFF9400u;
    }
    { /* 0x008BD8 */
        u16 _v = 0x00FFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008BDC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008BE0u);
        c->pc = 0x008C40u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_008BE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008BE0 */
        c->a[2] = 0xFFFF9800u;
    }
    { /* 0x008BE4 */
        u16 _v = 0x007Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008BE8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008BECu);
        c->pc = 0x008C40u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_008BEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008BEC */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008BF2 */
        if (m68k_cond(c, 6)) { c->pc = 0x008C0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008BF4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008BF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008BF4 */
        u32 _tgt = 0x00005DE2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008BFAu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008BFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008BFA */
        u32 _v = 0xC0000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x008C04 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00000u, (u16)(_v));
    }
    c->pc = 0x008C0Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_008C0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C0C */
        u32 _tgt = 0x000006D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008C12u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008C12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C12 */
        u32 _tgt = 0x00000C78u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008C18u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008C18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C18 */
        u32 _tgt = 0x00007FBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008C1Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008C1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C1E */
        u16 _v = 0x9200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x008C26 */
        u32 _a = 0xFFFFA086u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008C2A */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008C2E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_008C30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C30 */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008C36u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008C36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C36 */
        u16 _v = 0x000Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008C3A */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008C40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C40 */
        u32 _a = c->a[2];
        u32 _v = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x008C42 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x008C40u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x008C46u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x008C46u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_008C46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C46 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008C48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C48 */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x008C4C */
        if (m68k_cond(c, 7)) { c->pc = 0x008C50u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008C4Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008C4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C4E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008C50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C50 */
        u32 _tgt = 0x0000AB7Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008C56u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008C56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C56 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x008C5A */
        if (m68k_cond(c, 7)) { c->pc = 0x008C66u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008C5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008C5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C5C */
        if (m68k_cond(c, 14)) { c->pc = 0x008C84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008C5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008C5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C5E */
        c->a[1] = 0x000A5834u;
    }
    { /* 0x008C64 */
        c->pc = 0x008C6Cu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_008C66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C66 */
        c->a[1] = 0x000A5816u;
    }
    c->pc = 0x008C6Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_008C6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C6C */
        u32 _tgt = 0x00005D22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008C72u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008C72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C72 */
        c->a[1] = 0x000A5852u;
    }
    { /* 0x008C78 */
        c->a[0] = 0xFFFFF0D0u;
    }
    { /* 0x008C7C */
        u32 _tgt = 0x00005D26u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008C82u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_008C82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C82 */
        c->pc = 0x008C8Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_008C84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C84 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    c->pc = 0x008C8Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_008C8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C8A */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008C8E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA082u, (u8)(_v));
    }
    { /* 0x008C94 */
        u32 _tgt = 0x00000DFAu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008C9Au);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_008C9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008C9A */
        u32 _tgt = 0x0000AA06u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008CA0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008CA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008CA0 */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008CA6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008CA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008CA6 */
        u32 _a = 0xFFFFA020u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008CAA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA080u, (u8)(_v));
    }
    { /* 0x008CB0 */
        u32 _a = 0xFFFFFA16u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008CB4 */
        u32 _a = 0xFFFFFA36u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008CB8 */
        u32 _a = 0xFFFFFA18u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008CBC */
        u32 _a = 0xFFFFFA38u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008CC0 */
        u32 _tgt = 0x000011E0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008CC6u);
        c->pc = _tgt;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_008CC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008CC6 */
        u32 _a = 0xFFFFA000u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008CCA */
        u32 _a = 0xFFFFA032u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008CCE */
        u16 _v = 0x000Du;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008CD2 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_008CD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008CD8 */
        c->a[3] = 0xFFFFFA00u;
    }
    { /* 0x008CDC */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x008CDE */
        u32 _tgt = 0x0000CD8Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008CE4u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_008CE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008CE4 */
        c->a[3] = 0xFFFFFA20u;
    }
    { /* 0x008CE8 */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x008CEA */
        u32 _tgt = 0x0000CD8Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008CF0u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_008CF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008CF0 */
        u32 _tgt = 0x0000AB8Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008CF6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008CF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008CF6 */
        u8 _v = bus_read8(g, 0xFFFFA081u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x008CFA */
        if (m68k_cond(c, 7)) { c->pc = 0x008D14u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008CFCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008CFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008CFC */
        u32 _a = 0xFFFFA020u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008D02 */
        if (m68k_cond(c, 7)) { c->pc = 0x008D1Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008D04u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008D04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D04 */
        u32 _a = 0xFFFFA020u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x5u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008D0A */
        if (m68k_cond(c, 7)) { c->pc = 0x008D1Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008D0Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008D0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D0C */
        u16 _v = bus_read16(g, 0xFFFFA020u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x008D10 */
        if (m68k_cond(c, 6)) { c->pc = 0x008D26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008D12u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008D12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D12 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008D14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D14 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA020u, (u16)(_v));
    }
    c->pc = 0x008D1Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008D1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D1A */
        c->a[1] = 0x000A582Au;
    }
    { /* 0x008D20 */
        u32 _tgt = 0x00005D22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008D26u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_008D26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D26 */
        u32 _a = 0xFFFFA082u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008D2A */
        u32 _a = 0xFFFFA083u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008D2E */
        u16 _v = 0x00FAu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008D32 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008D38u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_008D38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D38 */
        u16 _v = 0x000Eu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008D3C */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008D42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D42 */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x008D46 */
        if (m68k_cond(c, 6)) { c->pc = 0x008D78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008D48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008D48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D48 */
        u32 _tgt = 0x00005E0Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008D4Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008D4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D4E */
        u16 _v = bus_read16(g, 0xFFFFA020u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008D52 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x008D54 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00008D56u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008D58 */
        c->pc = m68k_calc_index(c, 0x00008D5Au, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_008D5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D5C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x008D60 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst | 0x32u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008D64 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x6Eu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x008D68 */
        u32 _tgt = 0x00008DF0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008D6Eu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_008D6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D6E */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008D72 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008D78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008D78 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008DF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008DF0 */
        u32 _a = 0xFFFFE003u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x008DF6 */
        u16 _v = bus_read16(g, 0xFFFFFA6Au);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x008DFE */
        u32 _a = 0xFFFFA18Cu;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008E02 */
        u32 _a = 0xFFFFA190u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008E06 */
        u32 _a = 0xFFFFA194u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008E0A */
        u32 _a = 0xFFFFA158u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008E0E */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x008E14 */
        u32 _a = 0xFFFFA080u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x008E18 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 192; c->total_cycles += 192ull;
}

void recomp_008E1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E1A */
        u8 _v = bus_read8(g, 0xFFFFA008u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x008E1E */
        if (m68k_cond(c, 7)) { c->pc = 0x008E72u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008E22u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_008E22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E22 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008E28u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008E28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E28 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008E2Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008E2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E2E */
        u32 _tgt = 0x00007FBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008E34u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008E34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E34 */
        u32 _tgt = 0x0000128Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008E3Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008E3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E3A */
        u32 _tgt = 0x00008DF0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008E40u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008E40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E40 */
        u32 _tgt = 0x0000CC28u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008E46u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008E46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E46 */
        u16 _v = 0x00F1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008E4A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008E50u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_008E50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E50 */
        u32 _a = 0xFFFFFA00u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008E54 */
        u32 _a = 0xFFFFFA20u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008E58 */
        u32 _v = 0x00004E20u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFFA04u, (u32)(_v));
    }
    { /* 0x008E60 */
        u32 _v = 0x00004E20u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFFA24u, (u32)(_v));
    }
    { /* 0x008E68 */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008E6C */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_008E72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E72 */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008E76 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x008E78 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00008E7Au, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008E7C */
        c->pc = m68k_calc_index(c, 0x00008E7Eu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_008E80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E80 */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xD8u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x008E84u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008E92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E92 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008E98u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008E98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E98 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008E9Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008E9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008E9E */
        u32 _tgt = 0x00007FBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008EA4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008EA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008EA4 */
        c->a[2] = 0x00008F3Eu;
    }
    c->pc = 0x008EAAu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_008EAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008EAA */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x008EAC */
        if (m68k_cond(c, 11)) { c->pc = 0x008EC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008EAEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008EAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008EAE */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x008EB0 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x008EB6 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x008EB8 */
        u32 _tgt = 0x000065BCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008EBEu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_008EBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008EBE */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x008EC0 */
        c->pc = 0x008EAAu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_008EC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008EC2 */
        u32 _v = 0x0D0F2728u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x008EC8 */
        u32 _tgt = 0x00005BBCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008ECEu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_008ECE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008ECE */
        c->a[4] = 0x0000E000u;
    }
    { /* 0x008ED4 */
        c->a[5] = 0x001E7CF6u;
    }
    { /* 0x008EDA */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x008EE0 */
        u32 _tgt = 0x000065CEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008EE6u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_008EE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008EE6 */
        c->a[4] = 0x0000C000u;
    }
    { /* 0x008EEC */
        c->a[5] = 0x001E8348u;
    }
    { /* 0x008EF2 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x008EF8 */
        u32 _tgt = 0x000065CEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008EFEu);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_008EFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008EFE */
        c->a[1] = 0x000A5834u;
    }
    { /* 0x008F04 */
        u32 _tgt = 0x00005D22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008F0Au);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_008F0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F0A */
        c->a[1] = 0x000A5852u;
    }
    { /* 0x008F10 */
        c->a[0] = 0xFFFFF0D0u;
    }
    { /* 0x008F14 */
        u32 _tgt = 0x00005D26u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008F1Au);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_008F1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F1A */
        u32 _v = 0x00000B50u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFE000u, (u32)(_v));
    }
    { /* 0x008F22 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF602u, (u16)(_v));
    }
    { /* 0x008F28 */
        u16 _v = 0x0120u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF604u, (u16)(_v));
    }
    { /* 0x008F2E */
        u16 _v = 0x001Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF606u, (u16)(_v));
    }
    { /* 0x008F34 */
        u32 _a = 0xFFFFF608u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008F38 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008F3C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_008F58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F58 */
        u16 _v = 0x00CAu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008F5C */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008F62u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_008F62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F62 */
        u16 _v = 0x00B6u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x008F66 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008F6Cu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_008F6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F6C */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008F72u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008F72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F72 */
        c->pc = 0x008F96u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_008F74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F74 */
        u32 _a = 0xFFFFF602u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 4u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008F78 */
        u32 _a = 0xFFFFF604u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 4u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x008F7C */
        u32 _a = 0xFFFFF606u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x008F80 */
        if (m68k_cond(c, 10)) { c->pc = 0x008F9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008F82u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008F82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F82 */
        c->pc = 0x008F96u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_008F84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F84 */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x008F88 */
        if (m68k_cond(c, 6)) { c->pc = 0x008F9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008F8Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008F8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F8A */
        c->a[1] = 0x000A580Cu;
    }
    { /* 0x008F90 */
        u32 _tgt = 0x00005D22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x008F96u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_008F96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F96 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x008F9Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008F9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F9A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_008F9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008F9C */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x008FA0 */
        if (m68k_cond(c, 6)) { c->pc = 0x008F9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008FA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008FA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008FA2 */
        u16 _v = 0x0022u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFB000u, (u16)(_v));
    }
    { /* 0x008FA8 */
        u32 _a = 0xFFFFB002u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008FAC */
        u32 _a = 0xFFFFA081u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x008FB2 */
        if (m68k_cond(c, 6)) { c->pc = 0x008FC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008FB4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008FB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008FB4 */
        u8 _v = bus_read8(g, 0xFFFFFA15u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x008FB8 */
        u8 _s = bus_read8(g, 0xFFFFFA35u);
        m68k_cmp8(c, _s, m68k_get_d8(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x008FBC */
        if (m68k_cond(c, 6)) { c->pc = 0x008FC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008FBEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008FBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008FBE */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, 1u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x008FC0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x008FC4 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA35u, (u8)(_v));
    }
    c->pc = 0x008FC8u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_008FC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008FC8 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x008FCE */
        if (m68k_cond(c, 7)) { c->pc = 0x009000u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x008FD0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_008FD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x008FD0 */
        c->a[2] = 0xFFFFB080u;
    }
    { /* 0x008FD4 */
        u16 _v = 0x0023u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x008FD8 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x008FDC */
        u16 _v = 0x00F4u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x008FE2 */
        u16 _v = 0x00D0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x008FE8 */
        u16 _v = 0xA060u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x008FEE */
        u16 _v = 0xFA15u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x008FF4 */
        u16 _v = 0xFA35u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x008FFA */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(78)), (u16)(_v));
    }
    c->pc = 0x009000u;
    c->cycles -= 140; c->total_cycles += 140ull;
}

void recomp_009000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009000 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009006 */
        if (m68k_cond(c, 7)) { c->pc = 0x009038u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009008u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009008 */
        c->a[2] = 0xFFFFB800u;
    }
    { /* 0x00900C */
        u16 _v = 0x0023u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x009010 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009014 */
        u16 _v = 0x014Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00901A */
        u16 _v = 0x00D0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x009020 */
        u16 _v = 0xA064u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x009026 */
        u16 _v = 0xFA35u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x00902C */
        u16 _v = 0xFA15u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x009032 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(78)), (u16)(_v));
    }
    c->pc = 0x009038u;
    c->cycles -= 140; c->total_cycles += 140ull;
}

void recomp_009038(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009038 */
        c->a[1] = 0x000A5816u;
    }
    { /* 0x00903E */
        u32 _tgt = 0x00005D22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009044u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_009044(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009044 */
        c->pc = 0x009056u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_009046(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009046 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00904Au);
        c->pc = 0x00940Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00904A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00904A */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00904E */
        if (m68k_cond(c, 6)) { c->pc = 0x00905Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009050u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009050(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009050 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    c->pc = 0x009056u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_009056(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009056 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00905Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00905A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00905A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00905C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00905C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009060u);
        c->pc = 0x00940Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009060(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009060 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009066 */
        if (m68k_cond(c, 7)) { c->pc = 0x009070u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009068u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009068(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009068 */
        u32 _a = 0xFFFFB082u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00906E */
        if (m68k_cond(c, 13)) { c->pc = 0x00908Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009070u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009070(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009070 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009076 */
        if (m68k_cond(c, 7)) { c->pc = 0x009080u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009078u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009078(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009078 */
        u32 _a = 0xFFFFB802u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00907E */
        if (m68k_cond(c, 13)) { c->pc = 0x00908Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009080u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009080(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009080 */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    { /* 0x009086 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00908Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00908A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00908A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00908C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00908C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009090u);
        c->pc = 0x00940Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009090(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009090 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009094 */
        if (m68k_cond(c, 10)) { c->pc = 0x0090B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009096u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009096(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009096 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00909Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00909C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00909C */
        u32 _tgt = 0x000006D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0090A2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0090A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0090A2 */
        u32 _tgt = 0x00008DF0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0090A8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0090A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0090A8 */
        u32 _tgt = 0x0000CC28u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0090AEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0090AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0090AE */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0090B2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0090B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0090B2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0090B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0090B4 */
        u32 _a = 0xFFFFFA00u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0090B8 */
        u32 _a = 0xFFFFFA20u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0090BC */
        u32 _v = 0x00004E20u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFFA04u, (u32)(_v));
    }
    { /* 0x0090C4 */
        u32 _v = 0x00004E20u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFFA24u, (u32)(_v));
    }
    { /* 0x0090CC */
        u16 _v = 0x00F1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0090D0 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0090D6u);
        c->pc = _tgt;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_0090D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0090D6 */
        u32 _a = 0xFFFFFA4Cu;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0090DC */
        if (m68k_cond(c, 6)) { c->pc = 0x0090E8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0090DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0090DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0090DE */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0090E2 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0090E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0090E8 */
        u16 _v = 0x0013u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0090EC */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0090F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0090F2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0090F6 */
        if (m68k_cond(c, 14)) { c->pc = 0x009102u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0090F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0090F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0090F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x0090FE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009102u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_009102(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009102 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009106 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00910A */
        if (m68k_cond(c, 6)) { c->pc = 0x009134u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00910Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00910C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00910C */
        c->a[6] = 0xFFFFF6C8u;
    }
    { /* 0x009110 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009112 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x009116 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00911C */
        if (m68k_cond(c, 14)) { c->pc = 0x009136u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00911Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00911E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00911E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x009120 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xEu, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x009124 */
        if (m68k_cond(c, 15)) { c->pc = 0x00912Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009126u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009126(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009126 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00912A */
        c->d[0] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    c->pc = 0x00912Cu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00912C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00912C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00912E */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    c->pc = 0x009134u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_009134(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009134 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009136(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009136 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 2u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x009138 */
        if (m68k_cond(c, 10)) { c->pc = 0x00912Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00913Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00913A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00913A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00913E */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x009140 */
        c->pc = 0x00912Cu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_009142(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009142 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x009146 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00914A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00914E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009152 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x009154 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00009156u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009158 */
        c->pc = m68k_calc_index(c, 0x0000915Au, 0x0002u);
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_009164(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009164 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF5u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00916A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00916Eu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00916E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00916E */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x009170 */
        u8 _v = bus_read8(g, c->a[3]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x009172 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x009176 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
    }
    { /* 0x009178 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x00917A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00917Eu);
        c->pc = 0x00926Eu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00917E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00917E */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x009182 */
        u8 _v = bus_read8(g, c->a[2]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x009184 */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x009188 */
        if (m68k_cond(c, 6)) { c->pc = 0x009190u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00918Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00918A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00918A */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00918E */
        if (m68k_cond(c, 7)) { c->pc = 0x0091C0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009190u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009190(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009190 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x009192 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x009196 */
        u32 _a = 0xFFFFA081u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00919C */
        if (m68k_cond(c, 6)) { c->pc = 0x0091A2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00919Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00919E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00919E */
        u8 _s = bus_read8(g, c->a[4]);
        m68k_cmp8(c, _s, m68k_get_d8(c, 1));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0091A0 */
        if (m68k_cond(c, 7)) { c->pc = 0x009190u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0091A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0091A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0091A2 */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(74)), (u16)(_v));
    }
    c->pc = 0x0091A8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0091A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0091A8 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
    }
    { /* 0x0091AA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0091AEu);
        c->pc = 0x00926Eu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0091AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0091AE */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x0091B2 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x0091B8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0091BC */
        c->pc = 0x00924Au;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_0091C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0091C0 */
        if (c->d[0] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x0091C4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0091CCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0091C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0091C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0091C6 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x0091CA */
        if (m68k_cond(c, 7)) { c->pc = 0x0091E6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0091CCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0091CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0091CC */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0091CE */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0091D2 */
        u32 _a = 0xFFFFA081u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0091D8 */
        if (m68k_cond(c, 6)) { c->pc = 0x0091DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0091DAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0091DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0091DEu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0091DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0091DE */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(74)), (u16)(_v));
    }
    { /* 0x0091E4 */
        c->pc = 0x0091A8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0091E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0091E6 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0091E8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0091EC */
        if (m68k_cond(c, 7)) { c->pc = 0x009206u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0091EEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0091EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0091EE */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0091F0 */
        u8 _v = bus_read8(g, c->a[3]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0091F2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0091F6 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0091F8 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000091FAu, 0x0010u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0091FC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009202u);
        c->pc = _tgt;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_009202(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009202 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009206u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009206(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009206 */
        c->pc = 0x00924Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00920A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00920A */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x15u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00920E */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x17u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x009212u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_009212(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009212 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(76));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009216 */
        if (m68k_cond(c, 10)) { c->pc = 0x00924Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009218u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009218(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009218 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x00921E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(72)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009222 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(74)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x009226 */
        if (m68k_cond(c, 10)) { c->pc = 0x00923Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009228u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009228(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009228 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x00922A */
        if (m68k_cond(c, 10)) { c->pc = 0x00922Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00922Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00922C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00922C */
        c->d[0] = 0x00000013u; m68k_set_nz32(c, 0x00000013u);
    }
    c->pc = 0x00922Eu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00922E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00922E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x009232 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x009236 */
        if (m68k_cond(c, 6)) { c->pc = 0x00924Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009238u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009238(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009238 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00923C */
        c->pc = 0x00924Au;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00923E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00923E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x009240 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x14u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x009244 */
        if (m68k_cond(c, 13)) { c->pc = 0x00922Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009246u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009246(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009246 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x009248 */
        c->pc = 0x00922Eu;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00924A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00924A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(72)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00924E */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x009250 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x009252 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00009254u, 0x1024u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x009258 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00925A */
        u8 _v = bus_read8(g, c->a[3]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x00925C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 78; c->total_cycles += 78ull;
    { /* 0x009262 */
        if (m68k_cond(c, 7)) { c->pc = 0x009268u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009264u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009264(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009264 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(78)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    c->pc = 0x009268u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_009268(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009268 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00926Cu);
        c->pc = 0x00938Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00926C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00926C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00926E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00926E */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x009270 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x009272 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x009274 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x009276 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_009338(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009338 */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x00933A */
        u32 _a = c->a[1];
        u8 _dst = bus_read8(g, _a);
        c->a[1] += 1u;
        m68k_cmp8(c, (u8)0x1Au, _dst);
    }
    c->pc = 0x00933Eu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00933E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00933E */
        u8 _v = bus_read8(g, c->a[3]);
        m68k_set_nz8(c, _v);
        c->a[3] -= 1u;
        bus_write8(g, c->a[3], (u8)(_v));
    }
    { /* 0x009340 */
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x009342u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_009344(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009344 */
        u8 _v = bus_read8(g, c->a[1]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009346 */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1Au, _dst);
    }
    c->pc = 0x00934Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00934A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00934A */
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[6] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00934C */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        c->a[2] -= 1u;
        bus_write8(g, c->a[2], (u8)(_v));
    }
    { /* 0x00934E */
        u8 _v = bus_read8(g, c->a[1]);
        c->a[1] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    c->pc = 0x009350u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_009350(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009350 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009352 */
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        c->a[3] += 1u;
        u8 _bit = (u8)(1u << (c->d[4] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x009354 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->pc = 0x009356u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009356(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009356 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009358 */
        u32 _a = c->a[3];
        u8 _dst = bus_read8(g, _a);
        c->a[3] += 1u;
        u8 _r = (u8)(_dst ^ 0x1Au); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00935Cu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00935C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00935C */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x00935E */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009360 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009362 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009364 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009366 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009368 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x00936A */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x00936C */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = m68k_add8(c, (u8)0x2u, _dst);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x009370 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[7] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x009372 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009374 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x009376 */
        if (c->d[2] & 0x04000000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00937A */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x00937C */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x00937E */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009380 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009382 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009384 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009386 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x009388 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x00938A */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->pc = 0x00938Cu;
    c->cycles -= 170; c->total_cycles += 170ull;
}

void recomp_00938C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00938C */
        u16 _dst = m68k_get_d16(c, 2);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x009390 */
        if (m68k_cond(c, 15)) { c->pc = 0x00939Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009392u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009392(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009392 */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009398 */
        if (m68k_cond(c, 7)) { c->pc = 0x00939Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00939Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00939A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00939A */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00939C */
        c->pc = 0x0093A0u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00939E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00939E */
        c->d[5] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    c->pc = 0x0093A0u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0093A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0093A0 */
        c->a[2] = (u32)(c->a[1] + (u32)(s32)(128));
    }
    { /* 0x0093A4 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0093A6 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0093A8 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000093AAu, 0x0054u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0093AC */
        c->a[3] = m68k_calc_index(c, 0x000093AEu, 0x0050u);
    }
    { /* 0x0093B0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0093B4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0093B8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0093BC */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0093C0 */
        c->a[4] = 0x000092C8u;
    }
    { /* 0x0093C6 */
        c->d[3] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    c->pc = 0x0093C8u;
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_0093C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0093C8 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x0093CC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0093D0 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0093D4 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF5u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0093DA */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0093DC */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x0093DE */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x0093E0 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x0093E2 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[4], 0x4000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x0093E8 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 110; c->total_cycles += 110ull;
    { /* 0x0093EA */
        if (m68k_cond(c, 6)) { c->pc = 0x0093F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0093ECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0093EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0093EC */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x0093F2u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0093F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0093F2 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0093F4 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(128));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0093F8 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0093C8u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0093FCu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0093FCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0093FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0093FC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00940A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00940A */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00940E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x009412 */
        if (m68k_cond(c, 6)) { c->pc = 0x009418u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009414u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009414(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009414 */
        u32 _a = 0xFFFFF608u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009418u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009418(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009418 */
        u16 _v = bus_read16(g, 0xFFFFF608u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00941C */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x1Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x009420 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF608u, (u16)(_v));
    }
    { /* 0x009424 */
        c->a[2] = 0xFFFFC000u;
    }
    { /* 0x009428 */
        c->a[3] = 0x0000935Cu;
    }
    { /* 0x00942E */
        u16 _s = m68k_get_d16(c, 2);
        c->a[3] += (u32)(s32)(s16)_s;
    }
    { /* 0x009430 */
        u16 _v = 0x00E0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009434 */
        u16 _v = 0x0118u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x009438 */
        c->a[4] = 0x000092C8u;
    }
    { /* 0x00943E */
        c->d[3] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    c->pc = 0x009440u;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_009440(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009440 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x009444 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x009448 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00944C */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x009452 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x009458 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00945A */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x00945C */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x00945E */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x009460 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[4], 0x4000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x009466 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x009468 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(128));
    }
    c->cycles -= 138; c->total_cycles += 138ull;
    { /* 0x00946C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x009440u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x009470u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x009470u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_009470(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009470 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009472(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009472 */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x009474 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x009478 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00947E */
        if (m68k_cond(c, 7)) { c->pc = 0x00948Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009480u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009480(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009480 */
        c->a[6] = 0x00000A00u;
    }
    { /* 0x009484 */
        u8 _v = bus_read8(g, 0xFFFFFA15u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x009488 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00948Cu);
        c->pc = 0x00949Cu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_00948C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00948C */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009492 */
        if (m68k_cond(c, 7)) { c->pc = 0x0094B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009494u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009494(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009494 */
        c->a[6] = 0x00000E00u;
    }
    { /* 0x009498 */
        u8 _v = bus_read8(g, 0xFFFFFA35u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    c->pc = 0x00949Cu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00949C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00949C */
        c->a[5] = 0x00124000u;
    }
    { /* 0x0094A2 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0094A6 */
        c->d[1] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x0094A8 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), (c->d[1] & 63u));
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x0094AA */
        u16 _s = m68k_get_d16(c, 2);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x0094AC */
        c->pc = 0x00001056u;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0094B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0094B2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0094B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0094B4 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[0]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[7]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x0094B8 */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x0094BA */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0094BE */
        c->a[5] = 0x00124000u;
    }
    { /* 0x0094C4 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(21)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0094C8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0094CC */
        c->d[1] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x0094CE */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), (c->d[1] & 63u));
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x0094D0 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x0094D2 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 138; c->total_cycles += 138ull;
    { /* 0x0094D4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0094DCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0094D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0094D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0094D6 */
        c->a[6] = 0x00000A00u;
    }
    { /* 0x0094DA */
        c->pc = 0x0094E0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0094DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0094DC */
        c->a[6] = 0x00000E00u;
    }
    c->pc = 0x0094E0u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0094E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0094E0 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0094E6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0094E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0094E6 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[7] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x0094EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_0094EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0094EC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA008u, (u8)(_v));
    }
    { /* 0x0094F2 */
        u32 _tgt = 0x00001258u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0094F8u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0094F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0094F8 */
        u16 _v = 0x0009u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0094FC */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009502(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009502 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009508u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009508(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009508 */
        u16 _v = bus_read16(g, 0xFFFFFA6Au);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x009510 */
        u32 _tgt = 0x000006C4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009516u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_009516(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009516 */
        u32 _tgt = 0x00005DE2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00951Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00951C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00951C */
        u32 _v = 0xC0000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x009526 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00000u, (u16)(_v));
    }
    { /* 0x00952E */
        u32 _a = 0xFFFFA09Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009532 */
        u32 _tgt = 0x00007FBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009538u);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_009538(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009538 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00953Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00953E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00953E */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Eu, (u16)(_v));
    }
    { /* 0x009544 */
        u16 _v = 0x8C81u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00954C */
        u16 _v = 0x9011u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x009554 */
        u32 _a = 0xFFFFE800u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009558 */
        u32 _a = 0xFFFFF600u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00955C */
        u32 _v = 0x0D0F0D0Fu;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x009562 */
        u32 _tgt = 0x00005BBCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009568u);
        c->pc = _tgt;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_009568(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009568 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Cu, (u8)(_v));
    }
    { /* 0x00956E */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x009574 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009578 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00956A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00956A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00956E */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x009574 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009578 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00957E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00957E */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x009582 */
        if (m68k_cond(c, 6)) { c->pc = 0x009600u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009586u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_009586(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009586 */
        u32 _tgt = 0x00000CFCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00958Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00958C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00958C */
        u32 _tgt = 0x000006D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009592u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009592(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009592 */
        c->d[7] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x009594 */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00959Au);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00959A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00959A */
        c->d[7] = 0x00000012u; m68k_set_nz32(c, 0x00000012u);
    }
    { /* 0x00959C */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0095A2u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0095A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0095A2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0095A6u);
        c->pc = 0x009706u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0095A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0095A6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0095AAu);
        c->pc = 0x0097C8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0095AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0095AA */
        u32 _a = 0xFFFFFA50u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0095AE */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0095B2 */
        u32 _a = 0xFFFFA402u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0095B6 */
        c->a[1] = 0xFFFFB000u;
    }
    { /* 0x0095BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x0095C0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0095C4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0095C8 */
        u32 _v = 0x000095D6u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x0095D0 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0095D4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 172; c->total_cycles += 172ull;
}

void recomp_0095D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0095D6 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0095DA */
        c->pc = 0x00956Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009600(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009600 */
        c->a[1] = 0xFFFFB000u;
    }
    { /* 0x009604 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x009608 */
        u16 _v = 0x00A8u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00960E */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009614u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_009614(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009614 */
        c->a[0] = 0x000097F2u;
    }
    { /* 0x00961A */
        u16 _v = bus_read16(g, 0xFFFFFA50u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00961E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x009620 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009624 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x009628 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x00962C */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00962E */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x009630 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x009634 */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 1) | _s); m68k_set_d8(c, 1, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x009638 */
        if (c->d[1] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
    { /* 0x00963C */
        if (m68k_cond(c, 6)) { c->pc = 0x009656u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00963Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00963E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00963E */
        if (c->d[1] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x009642 */
        if (m68k_cond(c, 7)) { c->pc = 0x00966Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009644u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009644(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009644 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009648u);
        c->pc = 0x0096AEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009648(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009648 */
        u32 _a = 0xFFFFFA50u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00964C */
        if (m68k_cond(c, 10)) { c->pc = 0x00966Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00964Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00964E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00964E */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFFA50u, (u16)(_v));
    }
    { /* 0x009654 */
        c->pc = 0x00966Au;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_009656(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009656 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00965Au);
        c->pc = 0x0096AEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00965A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00965A */
        u32 _a = 0xFFFFFA50u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00965E */
        u32 _a = 0xFFFFFA50u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x5u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x009664 */
        if (m68k_cond(c, 13)) { c->pc = 0x00966Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009666u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009666(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009666 */
        u32 _a = 0xFFFFFA50u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00966Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00966A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00966A */
        if (c->d[1] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00966E */
        if (m68k_cond(c, 6)) { c->pc = 0x009680u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009670u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009670(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009670 */
        u32 _a = 0xFFFFFA50u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009676 */
        if (m68k_cond(c, 6)) { c->pc = 0x009688u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009678u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009678(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009678 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00967A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00967E */
        if (m68k_cond(c, 7)) { c->pc = 0x009686u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009680u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009680(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009680 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA006u, (u16)(_v));
    }
    c->pc = 0x009686u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009686(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009686 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009688(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009688 */
        u32 _a = 0xFFFFFA50u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00968E */
        if (m68k_cond(c, 7)) { c->pc = 0x009698u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009690u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009690(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009690 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009694 */
        u32 _a = 0xFFFFA402u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009698u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_009698(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009698 */
        u16 _v = bus_read16(g, 0xFFFFFA50u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00969C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00969E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000096A0u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0096A2 */
        c->pc = m68k_calc_index(c, 0x000096A4u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0096A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096A6 */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        c->a[4] += 1u;
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0096AA */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(-16256));
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x8E48A7u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0096B2 */
        u16 _v = 0x0024u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0096B6 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0096BCu);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_0096AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096AE */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[0]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[1]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[0]));
        c->a[7] = _addr;
    }
    { /* 0x0096B2 */
        u16 _v = 0x0024u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0096B6 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0096BCu);
        c->pc = _tgt;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_0096BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096BC */
        u32 _addr = c->a[7];
        c->d[0] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[1] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[0] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x0096C0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0096C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096C2 */
        c->a[0] = 0xFFFFFA52u;
    }
    { /* 0x0096C6 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0096CA */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x0096CE */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x0096D2 */
        if (m68k_cond(c, 6)) { c->pc = 0x0096DCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0096D4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0096D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096D4 */
        if (c->d[0] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x0096D8 */
        if (m68k_cond(c, 6)) { c->pc = 0x0096F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0096DAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0096DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096DA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0096DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096DC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0096DEu);
        c->pc = 0x0096AEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0096DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096DE */
        u32 _a = c->a[0];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0096E0 */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0096E4 */
        if (m68k_cond(c, 15)) { c->pc = 0x0096ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0096E6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0096E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096E6 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0096EA */
        c->pc = 0x009706u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_0096EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096EC */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0096F0 */
        if (m68k_cond(c, 12)) { c->pc = 0x009706u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0096F2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0096F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096F2 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0096F6 */
        c->pc = 0x009706u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_0096F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096F8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0096FAu);
        c->pc = 0x0096AEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0096FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0096FA */
        u32 _a = c->a[0];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0096FC */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x009700 */
        if (m68k_cond(c, 15)) { c->pc = 0x009706u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009702u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009702(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009702 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    c->pc = 0x009706u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_009706(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009706 */
        u16 _v = bus_read16(g, 0xFFFFFA52u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00970A */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00970E */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x009712 */
        u32 _tgt = 0x0000C8AAu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009718u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_009718(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009718 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00971A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00971A */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00971E */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 1) | _s); m68k_set_d8(c, 1, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x009722 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x70u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x009726 */
        if (m68k_cond(c, 7)) { c->pc = 0x009732u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009728u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009728(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009728 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00972C */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009732(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009732 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009734(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009734 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x009738 */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 1) | _s); m68k_set_d8(c, 1, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00973C */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x70u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x009740 */
        if (m68k_cond(c, 7)) { c->pc = 0x00974Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009742u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009742(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009742 */
        u16 _v = 0x0016u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009746 */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00974C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00974C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00974E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00974E */
        c->a[0] = 0xFFFFFA5Au;
    }
    { /* 0x009752 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x009756 */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 1) | _s); m68k_set_d8(c, 1, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00975A */
        u8 _v = bus_read8(g, 0xFFFFA060u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x00975E */
        u8 _s = bus_read8(g, 0xFFFFA064u);
        u8 _r = (u8)(m68k_get_d8(c, 2) | _s); m68k_set_d8(c, 2, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x009762 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x009764 */
        if (m68k_cond(c, 6)) { c->pc = 0x00979Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009766u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009766(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009766 */
        u8 _s = bus_read8(g, 0xFFFFA402u);
        m68k_cmp8(c, _s, m68k_get_d8(c, 2));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00976A */
        if (m68k_cond(c, 6)) { c->pc = 0x009798u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00976Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00976C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00976C */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x00976E */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x009772 */
        if (m68k_cond(c, 7)) { c->pc = 0x009798u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009774u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009774(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009774 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA402u, (u8)(_v));
    }
    { /* 0x009778 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00977C */
        u32 _a = 0xFFFFA400u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3Cu, _dst);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x009782 */
        if (m68k_cond(c, 13)) { c->pc = 0x0097B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009784u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009784(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009784 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    { /* 0x00978A */
        if (c->d[2] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
    { /* 0x00978E */
        if (m68k_cond(c, 6)) { c->pc = 0x0097B4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009790u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009790(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009790 */
        if (c->d[2] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x009794 */
        if (m68k_cond(c, 6)) { c->pc = 0x0097BEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009796u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009796(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009796 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009798(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009798 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA402u, (u8)(_v));
    }
    c->pc = 0x00979Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00979C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00979C */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0097A0 */
        if (c->d[1] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
    { /* 0x0097A4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0097B4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0097A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0097A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097A6 */
        if (c->d[1] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x0097AA */
        if (m68k_cond(c, 6)) { c->pc = 0x0097BEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0097ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0097AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097AC */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x70u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0097B0 */
        if (m68k_cond(c, 6)) { c->pc = 0x0097D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0097B2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0097B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097B2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0097B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097B4 */
        u32 _a = c->a[0];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0097B6 */
        if (m68k_cond(c, 10)) { c->pc = 0x0097C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0097B8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0097B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097B8 */
        u16 _v = 0x00B7u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0097BC */
        c->pc = 0x0097C8u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_0097BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097BE */
        u32 _a = c->a[0];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0097C0 */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xB7u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0097C4 */
        if (m68k_cond(c, 15)) { c->pc = 0x0097C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0097C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0097C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097C6 */
        u32 _a = c->a[0];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0097C8u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0097C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097C8 */
        u16 _v = bus_read16(g, 0xFFFFFA5Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0097CC */
        c->d[6] = 0x0000001Cu; m68k_set_nz32(c, 0x0000001Cu);
    }
    { /* 0x0097CE */
        c->d[7] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x0097D0 */
        u32 _tgt = 0x0000C87Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0097D6u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0097D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097D6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0097D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097D8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0097DAu);
        c->pc = 0x0097C8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0097DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097DA */
        c->a[2] = 0x0000983Cu;
    }
    { /* 0x0097E0 */
        u16 _v = bus_read16(g, 0xFFFFFA5Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0097E4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0097E6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0097EA */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0097F0u);
        c->pc = _tgt;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_0097F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0097F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0097F2 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0050u);
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0097F8 */
        c->a[0] -= 2u;
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x70u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0097FC */
        u32 _s = bus_read32(g, c->a[1]);
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0097FE */
        u32 _s = bus_read32(g, c->a[3]);
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x009800 */
        u32 _s = bus_read32(g, c->a[5]);
        m68k_set_d32(c, 2, m68k_sub32(c, _s, m68k_get_d32(c, 2)));
    }
    { /* 0x009802 */
        u32 _s = bus_read32(g, c->a[7]);
        m68k_set_d32(c, 3, m68k_sub32(c, _s, m68k_get_d32(c, 3)));
    }
    { /* 0x009804 */
        u32 _s = bus_read32(g, c->a[1]);
        c->a[1] += 4u;
        m68k_set_d32(c, 4, m68k_sub32(c, _s, m68k_get_d32(c, 4)));
    }
    { /* 0x009806 */
        u32 _s = bus_read32(g, c->a[3]);
        c->a[3] += 4u;
        m68k_set_d32(c, 5, m68k_sub32(c, _s, m68k_get_d32(c, 5)));
    }
    { /* 0x009808 */
        u32 _s = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_d32(c, 6, m68k_sub32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x00980A */
        u32 _s = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        m68k_set_d32(c, 7, m68k_sub32(c, _s, m68k_get_d32(c, 7)));
    }
    { /* 0x00980C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x009810 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x009814 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x009818 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00981C */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00981E */
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x009820 */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x009822 */
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x009824u;
    c->cycles -= 234; c->total_cycles += 234ull;
}

void recomp_00983C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00983C */
        u32 _a = m68k_calc_index(c, c->a[7], 0x0003u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x10002u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009844 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x009848 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->pc = 0x00984Cu;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00995E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00995E */
        u32 _a = c->a[1];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x920093u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009964 */
        u32 _a = c->a[4];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x950096u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00996A */
        u32 _a = c->a[7];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x980099u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009970 */
        u32 _a = c->a[2];
        u32 _dst = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = (u32)(_dst | 0x9B009Cu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009976 */
        u32 _a = c->a[5];
        u32 _dst = bus_read32(g, _a);
        c->a[5] += 4u;
        u32 _r = (u32)(_dst | 0x9E009Fu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00997C */
        c->a[0] -= 4u;
        u32 _a = c->a[0];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xA100A2u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009982 */
        c->a[3] -= 4u;
        u32 _a = c->a[3];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xA400A5u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009988 */
        c->a[6] -= 4u;
        u32 _a = c->a[6];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xA700A8u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00998E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(172));
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xAA00ABu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009996 */
        u32 _a = (u32)(c->a[5] + (u32)(s32)(176));
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xAE00AFu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00999E */
        u32 _a = m68k_calc_index(c, c->a[1], 0x00B4u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xB200B3u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0099A6 */
        u32 _a = m68k_calc_index(c, c->a[5], 0x4E75u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xB600F1u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x0099AEu;
    c->cycles -= 362; c->total_cycles += 362ull;
}

void recomp_0099AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0099AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0099AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0099AE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0099B2 */
        if (m68k_cond(c, 6)) { c->pc = 0x0099F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0099B6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0099B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0099B6 */
        u16 _v = 0x0120u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0099BA */
        u16 _v = 0x00D0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0099BE */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0099C2 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0099C6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0099CA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0099CEu);
        c->pc = 0x009CECu;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_0099CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0099CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0099D2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(26));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0099D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x0099DC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0099E0 */
        u32 _v = 0x00009AB0u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x0099E8 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0099EEu);
        c->pc = _tgt;
    }
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_0099EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0099EE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0099F2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0099F6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0099F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0099F8 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0099FEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0099FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0099FE */
        c->d[1] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x009A00 */
        u8 _v = bus_read8(g, 0xFFFFA066u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x009A04 */
        u32 _a = 0xFFFFA064u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x009A0A */
        if (m68k_cond(c, 6)) { c->pc = 0x009A12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009A0Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009A0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A0C */
        c->d[1] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x009A0E */
        u8 _v = bus_read8(g, 0xFFFFA064u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x009A12u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009A12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A12 */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x009A16 */
        if (m68k_cond(c, 7)) { c->pc = 0x009A1Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009A18u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009A18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A18 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 1), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009A1Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009A1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A1C */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x009A20 */
        if (m68k_cond(c, 7)) { c->pc = 0x009A26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009A22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009A22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A22 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 1), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009A26u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009A26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A26 */
        if (c->d[0] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x009A2A */
        if (m68k_cond(c, 7)) { c->pc = 0x009A30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009A2Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009A2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A2C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 1), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009A30u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009A30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A30 */
        if (c->d[0] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x009A34 */
        if (m68k_cond(c, 7)) { c->pc = 0x009A3Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009A36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009A36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A36 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 1), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009A3Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009A3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A3A */
        c->d[0] = 0x00000013u; m68k_set_nz32(c, 0x00000013u);
    }
    { /* 0x009A3C */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x009A40 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x20u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x009A44 */
        if (m68k_cond(c, 7)) { c->pc = 0x009A48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009A46u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009A46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A46 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x009A48u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_009A48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A48 */
        u32 _a = 0xFFFFA064u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009A4E */
        if (m68k_cond(c, 6)) { c->pc = 0x009A6Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009A50u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009A50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A50 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x009A54 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x009A58 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009A5Cu);
        c->pc = 0x006A9Au;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_009A5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A5C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x009A60 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x009A50u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x009A64u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x009A64u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_009A64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A64 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 4), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009A68 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 5), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009A6C */
        c->pc = 0x009A82u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_009A6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A6E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x009A72 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x009A76 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009A7Au);
        c->pc = 0x0068C8u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_009A7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A7A */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x009A7E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x009A6Eu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x009A82u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x009A82u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_009A82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A82 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009A86 */
        c->d[6] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x009A88 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x009A8A */
        u32 _tgt = 0x0000C93Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009A90u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_009A90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A90 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009A94 */
        c->d[6] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x009A96 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x009A98 */
        u32 _tgt = 0x0000C93Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009A9Eu);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_009A9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009A9E */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x009AA0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x009AA4 */
        c->d[6] = 0x00000012u; m68k_set_nz32(c, 0x00000012u);
    }
    { /* 0x009AA6 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x009AA8 */
        u32 _tgt = 0x0000C936u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009AAEu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_009AAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009AAE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009AB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009AB0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x009AB4 */
        u8 _v = bus_read8(g, 0x00009AB7u);
        m68k_set_nz8(c, _v);
        bus_write8(g, m68k_calc_index(c, c->a[0], 0x0008u), (u8)(_v));
    }
    { /* 0x009ABA */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFFFFu, (u8)(_v));
    }
    { /* 0x009ABE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x009AC2u;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_009AC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009AC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009AC8 */
        if (m68k_cond(c, 7)) { c->pc = 0x009B0Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009ACAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009ACA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009ACA */
        if (m68k_cond(c, 14)) { c->pc = 0x009BB4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009ACEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_009ACE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009ACE */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x009AD6 */
        u32 _v = 0x00010000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x009ADE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009AE2 */
        u32 _v = 0x00009C20u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x009AEA */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x009AF0 */
        u16 _v = 0x0030u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x009AF6 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(45)), (u8)(_v));
    }
    { /* 0x009AFC */
        u16 _v = 0x0040u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(54)), (u16)(_v));
    }
    { /* 0x009B02 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009B06 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009B0Cu);
        c->pc = _tgt;
    }
    c->cycles -= 192; c->total_cycles += 192ull;
}

void recomp_009B0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B0C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009B0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B0E */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1F2u, (u16)(_v));
    }
    { /* 0x009B12 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009B18u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_009B18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B18 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x009B1C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x009B20 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x009B24 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x009B28 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x009B2C */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x009B30 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x800000u, _dst);
    }
    c->cycles -= 118; c->total_cycles += 118ull;
    { /* 0x009B36 */
        if (m68k_cond(c, 15)) { c->pc = 0x009B40u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009B38u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009B38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B38 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x1C00000u, _dst);
    }
    c->cycles -= 14; c->total_cycles += 14ull;
    { /* 0x009B3E */
        if (m68k_cond(c, 13)) { c->pc = 0x009B44u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009B40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009B40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B40 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_neg16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009B44u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009B44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B44 */
        u32 _dst = c->d[1];
        m68k_cmp32(c, (u32)0x800000u, _dst);
    }
    c->cycles -= 14; c->total_cycles += 14ull;
    { /* 0x009B4A */
        if (m68k_cond(c, 15)) { c->pc = 0x009B54u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009B4Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009B4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B4C */
        u32 _dst = c->d[1];
        m68k_cmp32(c, (u32)0x1600000u, _dst);
    }
    c->cycles -= 14; c->total_cycles += 14ull;
    { /* 0x009B52 */
        if (m68k_cond(c, 13)) { c->pc = 0x009B58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009B54u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009B54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B54 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_neg16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009B58u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009B58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B58 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009B5Cu);
        c->pc = 0x009BDEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009B5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B5C */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x009B5E */
        if (m68k_cond(c, 7)) { c->pc = 0x009B7Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009B60u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009B60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B60 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009B64u);
        c->pc = 0x009C04u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009B64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B64 */
        u16 _r = (u16)(s16)(s8)(c->d[3] & 0xFFu);
        m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x009B66 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 3), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x009B6A */
        if (m68k_cond(c, 11)) { c->pc = 0x009B80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009B6Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_009B6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x009B74 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x009B7A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009B7Eu;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_009B7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B7E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009B80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B80 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009B82 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009B86 */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x009B8C */
        u32 _v = 0x00002000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x009B92 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x009B96 */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009B9Cu);
        c->pc = _tgt;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_009B9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009B9C */
        c->a[2] = 0x000A5848u;
    }
    { /* 0x009BA2 */
        c->a[3] = 0xFFFFF0E0u;
    }
    { /* 0x009BA6 */
        u32 _tgt = 0x00005D46u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009BACu);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_009BAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009BAC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x009BB2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_009BB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009BB4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009BB8u);
        c->pc = 0x009BDEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009BB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009BB8 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x009BBA */
        if (m68k_cond(c, 7)) { c->pc = 0x009BC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009BBCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009BBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009BBC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009BC0u);
        c->pc = 0x009C04u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009BC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009BC0 */
        u16 _r = (u16)(s16)(s8)(c->d[3] & 0xFFu);
        m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x009BC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 3), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x009BC6 */
        if (m68k_cond(c, 11)) { c->pc = 0x009B80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009BC8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009BC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009BC8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009BCC */
        if (m68k_cond(c, 10)) { c->pc = 0x009BDCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009BCEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009BCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009BCE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009BD2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x009BD8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009BDCu;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_009BDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009BDC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009BDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009BDE */
        c->a[2] = 0x00009C18u;
    }
    { /* 0x009BE4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x009BE8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x009BEC */
        u16 _s = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x009BEE */
        u16 _s = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x009BF0 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x009BF2 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x009BF4 */
        u16 _s = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x009BF6 */
        u16 _s = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x009BF8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(36)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x009BFC */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(45)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x009C00 */
        c->pc = 0x007EC0u;
    }
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_009C04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009C04 */
        u8 _s = m68k_get_d8(c, 2);
        m68k_set_d8(c, 2, m68k_add8(c, _s, m68k_get_d8(c, 2)));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x009C06 */
        if (m68k_cond(c, 4)) { c->pc = 0x009C10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009C08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009C08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009C08 */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x009C0E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_009C10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009C10 */
        u16 _v = 0x4000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x009C16 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_009C26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009C26 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x009C2A */
        if (m68k_cond(c, 6)) { c->pc = 0x009CCCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009C2Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_009C2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009C2E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x009C32 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x009C38 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x009C3E */
        c->a[2] = (u32)(c->a[1] + (u32)(s32)(128));
    }
    { /* 0x009C42 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x009C46 */
        c->d[0] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    c->pc = 0x009C48u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_009C48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009C48 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(0)), (u16)(_v));
    }
    { /* 0x009C4E */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009C52 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x009C56 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x009C5C */
        u32 _v = 0x000811C4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x009C64 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(128));
    }
    c->cycles -= 108; c->total_cycles += 108ull;
    { /* 0x009C68 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x009C48u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x009C6Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x009C6Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_009C6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009C6C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009C70u);
        c->pc = 0x009C76u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009C70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009C70 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009C74 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_009C76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009C76 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x009C7A */
        c->a[2] = (u32)(c->a[1] + (u32)(s32)(128));
    }
    { /* 0x009C7E */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(48)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x009C84 */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(52)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x009C8A */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(128));
    }
    { /* 0x009C8E */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(46)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x009C94 */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(52)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x009C9A */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(128));
    }
    { /* 0x009C9E */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(48)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x009CA4 */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(50)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x009CAA */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(128));
    }
    { /* 0x009CAE */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(46)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x009CB4 */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(50)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x009CBA */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(128));
    }
    { /* 0x009CBE */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x009CC4 */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x009CCA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 268; c->total_cycles += 268ull;
}

void recomp_009CCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009CCC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x009CD0 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009CD4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x009CD8 */
        if (m68k_cond(c, 6)) { c->pc = 0x009CE2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009CDAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009CDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009CDA */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x009CE0 */
        c->pc = 0x009CE8u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_009CE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009CE2 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x009CE8u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_009CE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009CE8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009CEAu);
        c->pc = 0x009C76u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009CEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009CEA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009CEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009CEC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(112)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009CF0 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x009CF2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x009CF4 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x009CFA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_009CFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009CFC */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009D00 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x009D02 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00009D04u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009D06 */
        c->pc = m68k_calc_index(c, 0x00009D08u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_009D12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D12 */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009D18u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009D18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D18 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009D1Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009D1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D1E */
        u32 _tgt = 0x00005E38u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009D24u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009D24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D24 */
        u32 _tgt = 0x00005C58u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009D2Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009D2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D2A */
        u32 _tgt = 0x000006D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009D30u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009D30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D30 */
        u32 _tgt = 0x00005DF4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009D36u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009D36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D36 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009D3Au);
        c->pc = 0x007FBEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_009D3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D3A */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Eu, (u16)(_v));
    }
    { /* 0x009D40 */
        u16 _v = 0x8C81u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x009D48 */
        u16 _v = 0x9011u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x009D50 */
        c->a[4] = 0x00002000u;
    }
    { /* 0x009D54 */
        c->a[5] = 0x00009ED6u;
    }
    { /* 0x009D5A */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x009D60 */
        u32 _tgt = 0x000065CEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009D66u);
        c->pc = _tgt;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_009D66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D66 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA079u, (u8)(_v));
    }
    { /* 0x009D6C */
        c->a[3] = 0x00009E94u;
    }
    { /* 0x009D72 */
        u32 _v = 0xFFFFF6A0u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x009D78 */
        u32 _tgt = 0x00005C1Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009D7Eu);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_009D7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D7E */
        c->a[2] = 0xFFFF3010u;
    }
    { /* 0x009D84 */
        u16 _v = 0x2100u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009D88 */
        c->d[7] = 0x0000002Fu; m68k_set_nz32(c, 0x0000002Fu);
    }
    c->pc = 0x009D8Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009D8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D8A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x009D8C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x009D8E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x009D8Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x009D92u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x009D92u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_009D92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009D92 */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x009D94 */
        c->d[7] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    { /* 0x009D96 */
        c->a[5] = 0xFFFF3010u;
    }
    { /* 0x009D9C */
        c->a[6] = 0x0000E59Cu;
    }
    { /* 0x009DA2 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009DA8u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_009DA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009DA8 */
        c->a[5] = 0xFFFF3028u;
    }
    { /* 0x009DAE */
        c->a[6] = 0x0000E61Cu;
    }
    { /* 0x009DB4 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009DBAu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_009DBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009DBA */
        c->a[5] = 0xFFFF3040u;
    }
    { /* 0x009DC0 */
        c->a[6] = 0x0000E69Cu;
    }
    { /* 0x009DC6 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009DCCu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_009DCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009DCC */
        c->a[5] = 0xFFFF3058u;
    }
    { /* 0x009DD2 */
        c->a[6] = 0x0000E71Cu;
    }
    { /* 0x009DD8 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009DDEu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_009DDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009DDE */
        u16 _v = 0x0028u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA402u, (u16)(_v));
    }
    { /* 0x009DE4 */
        u16 _v = 0x0168u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    { /* 0x009DEA */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA404u, (u16)(_v));
    }
    { /* 0x009DF0 */
        u16 _v = 0x00F1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x009DF4 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009DFAu);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_009DFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009DFA */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009E00u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_009E00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E00 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009E04 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_009E06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E06 */
        u32 _a = 0xFFFFA404u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009E0A */
        if (m68k_cond(c, 10)) { c->pc = 0x009E16u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009E0Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009E0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E0C */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA404u, (u16)(_v));
    }
    { /* 0x009E12 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009E16u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_009E16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E16 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009E18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E18 */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x009E1C */
        u8 _s = bus_read8(g, 0xFFFFA066u);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x009E20 */
        if (c->d[0] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
    { /* 0x009E24 */
        if (m68k_cond(c, 6)) { c->pc = 0x009E80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009E26u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009E26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E26 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009E2A */
        if (m68k_cond(c, 7)) { c->pc = 0x009E64u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009E2Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009E2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E2C */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x009E32 */
        u32 _a = 0xFFFFA404u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x009E36 */
        if (m68k_cond(c, 10)) { c->pc = 0x009E5Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009E38u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009E38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E38 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA404u, (u16)(_v));
    }
    { /* 0x009E3E */
        u16 _v = bus_read16(g, 0xFFFFA402u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x009E42 */
        if (m68k_cond(c, 11)) { c->pc = 0x009E5Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009E44u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009E44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E44 */
        u32 _a = 0xFFFFA402u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009E48 */
        c->a[0] = 0x00009E98u;
    }
    { /* 0x009E4E */
        u16 _s = m68k_get_d16(c, 0);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x009E50 */
        c->a[1] = 0xFFFFF6A4u;
    }
    { /* 0x009E54 */
        c->d[0] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    c->pc = 0x009E56u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_009E56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E56 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x009E58 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x009E56u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x009E5Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x009E5Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_009E5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E5C */
        u32 _a = 0xFFFFA400u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x28u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x009E62 */
        if (m68k_cond(c, 12)) { c->pc = 0x009E78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009E64u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009E64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E64 */
        c->a[1] = 0x000A5774u;
    }
    { /* 0x009E6A */
        c->a[0] = 0xFFFFF0D0u;
    }
    { /* 0x009E6E */
        u32 _tgt = 0x00005D26u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x009E74u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_009E74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E74 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009E78u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009E78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E78 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009E7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E7A */
        u16 _v = bus_read16(g, 0xFFFFF0D0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x009E7E */
        if (m68k_cond(c, 6)) { c->pc = 0x009E92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009E80u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009E80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E80 */
        u32 _a = 0xFFFFA0D0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009E84 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA002u, (u16)(_v));
    }
    { /* 0x009E8A */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009E8E */
        u32 _a = 0xFFFFA006u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x009E92u;
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_009E92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009E92 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_009ED6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009ED6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, (u8)0x0u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x009EDA */
        u8 _d = m68k_get_d8(c, 1);
        u8 _r = (u8)(_d ^ m68k_get_d8(c, 0)); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x009EDC */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, m68k_calc_index(c, c->a[0], 0x1667u), (u8)(_v));
    }
    { /* 0x009EE0 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x66u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x009EE4 */
        if (m68k_cond(c, 6)) { c->pc = 0x009EE7u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x009EE6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_009EE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x009EE6 */
        c->a[4] -= 4u;
        u32 _a = c->a[4];
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, 2u, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x009EE8 */
        c->a[6] -= 2u;
        u32 _a = c->a[6];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 3u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x009EEA */
        u8 _s = bus_read8(g, c->a[5]);
        u8 _r = (u8)(m68k_get_d8(c, 1) | _s); m68k_set_d8(c, 1, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x009EEC */
        c->a[1] -= 2u;
        u16 _s = bus_read16(g, c->a[1]);
        u16 _r = (u16)(m68k_get_d16(c, 2) | _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    c->pc = 0x009EEEu;
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_00A0E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A0E2 */
        c->a[1] -= 1u;
        u8 _v = bus_read8(g, c->a[1]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x00A0E4 */
        c->a[4] -= 4u;
        u32 _s = bus_read32(g, c->a[4]);
        m68k_set_d32(c, 6, m68k_add32(c, _s, m68k_get_d32(c, 6)));
    }
    c->pc = 0x00A0E6u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00A254(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A254 */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00A258 */
        if (m68k_cond(c, 6)) { c->pc = 0x00A2B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A25Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A25A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A25A */
        u32 _tgt = 0x00000DD0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A260u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00A260(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A260 */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A266u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00A266(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A266 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA00Eu, (u16)(_v));
    }
    { /* 0x00A26C */
        u16 _v = 0x8C81u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x00A274 */
        u16 _v = 0x00B4u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA400u, (u16)(_v));
    }
    { /* 0x00A27A */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A27E */
        c->a[4] = 0x00000000u;
    }
    { /* 0x00A282 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00A288 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A28Cu);
        c->pc = 0x0065BCu;
    }
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_00A28C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A28C */
        u32 _v = 0x0D01020Du;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00A292 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A296u);
        c->pc = 0x005BBCu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00A296(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A296 */
        c->a[0] = 0x0000A2C2u;
    }
    { /* 0x00A29C */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00A29E */
        u32 _tgt = 0x00008A20u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A2A4u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00A2A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A2A4 */
        u32 _tgt = 0x00000DC8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A2AAu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00A2AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A2AA */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00A2AE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00A2B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A2B0 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00A2B4 */
        if (m68k_cond(c, 6)) { c->pc = 0x00A2C0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A2B6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A2B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A2B6 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA002u, (u16)(_v));
    }
    { /* 0x00A2BC */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00A2C0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00A2C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A2C0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00A2C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x00A2C2u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_00A2C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A2C6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x00A2CAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00A348(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A348 */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A34C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00A34E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000A350u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A352 */
        c->pc = m68k_calc_index(c, 0x0000A354u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00A356(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A356 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00A35A */
        u32 _tgt = 0x00000CFCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A360u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00A360(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A360 */
        u32 _tgt = 0x000006D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A366u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00A366(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A366 */
        c->d[7] = 0x00000011u; m68k_set_nz32(c, 0x00000011u);
    }
    { /* 0x00A368 */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A36Eu);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00A36E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A36E */
        c->d[7] = 0x00000012u; m68k_set_nz32(c, 0x00000012u);
    }
    { /* 0x00A370 */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A376u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00A376(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A376 */
        u8 _v = bus_read8(g, 0xFFFFFA5Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00A37A */
        if (m68k_cond(c, 6)) { c->pc = 0x00A390u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A37Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A37C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A37C */
        c->d[7] = 0x0000001Eu; m68k_set_nz32(c, 0x0000001Eu);
    }
    { /* 0x00A37E */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A384u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00A384(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A384 */
        u16 _v = 0x00F3u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A388 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A38Eu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00A38E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A38E */
        c->pc = 0x00A3A2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00A390(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A390 */
        c->d[7] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    { /* 0x00A392 */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A398u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00A398(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A398 */
        u16 _v = 0x00F2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A39C */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A3A2u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00A3A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A3A2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A3A6u);
        c->pc = 0x00A52Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00A3A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A3A6 */
        u32 _a = 0xFFFFFA5Du;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00A3AA */
        c->a[1] = 0xFFFFB000u;
    }
    { /* 0x00A3AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x00A3B4 */
        u16 _v = 0x00E0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00A3BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00A3BE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00A3C2 */
        u32 _v = 0x0000A3D0u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x00A3CA */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00A3CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 156; c->total_cycles += 156ull;
}

void recomp_00A3D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A3D0 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x00A3D4 */
        c->pc = 0x00A364u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00A52A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A52A */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00A52C */
        c->d[5] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x00A52E */
        c->d[6] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x00A530 */
        c->a[0] = 0x0000A760u;
    }
    { /* 0x00A536 */
        u32 _tgt = 0x00008A2Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A53Cu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00A53C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A53C */
        u16 _v = bus_read16(g, 0xFFFFFA58u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A540 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00A542 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000A544u, 0x0024u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A546 */
        c->a[0] = m68k_calc_index(c, 0x0000A548u, 0x0020u);
    }
    { /* 0x00A54A */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00A54C */
        c->d[5] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x00A54E */
        c->d[6] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x00A550 */
        u32 _tgt = 0x00008A2Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A556u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_00A556(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A556 */
        u16 _v = bus_read16(g, 0xFFFFFA58u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A55A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00A55C */
        c->d[6] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x00A55E */
        c->d[7] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x00A560 */
        u32 _tgt = 0x0000C8AAu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A566u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00A566(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A566 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00A7BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A7BC */
        u16 _v = bus_read16(g, 0xFFFFA004u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00A7C0 */
        if (m68k_cond(c, 6)) { c->pc = 0x00A7F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A7C4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00A7C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A7C4 */
        u32 _tgt = 0x00000CFCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A7CAu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00A7CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A7CA */
        u32 _tgt = 0x000006D2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A7D0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00A7D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A7D0 */
        c->d[7] = 0x0000001Bu; m68k_set_nz32(c, 0x0000001Bu);
    }
    { /* 0x00A7D2 */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A7D8u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00A7D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A7D8 */
        c->d[7] = 0x00000012u; m68k_set_nz32(c, 0x00000012u);
    }
    { /* 0x00A7DA */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A7E0u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00A7E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A7E0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A7E4u);
        c->pc = 0x00A90Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00A7E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A7E4 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00A7E8 */
        u32 _a = 0xFFFFA402u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00A7EC */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00A7F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00A7F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A7F2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A7F6u);
        c->pc = 0x00A83Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00A7F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A7F6 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00A7F8 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00A7FA */
        u8 _v = bus_read8(g, 0xFFFFA06Au);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00A7FE */
        u8 _s = bus_read8(g, 0xFFFFA06Eu);
        u8 _r = (u8)(m68k_get_d8(c, 1) | _s); m68k_set_d8(c, 1, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00A802 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x00A804 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x00A808 */
        if (m68k_cond(c, 7)) { c->pc = 0x00A814u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A80Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A80A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A80A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A80Eu);
        c->pc = 0x00A826u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00A80E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A80E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A812u);
        c->pc = 0x00A8E4u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00A812(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A812 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00A814(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A814 */
        if (c->d[1] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00A818 */
        if (m68k_cond(c, 7)) { c->pc = 0x00A824u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A81Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A81A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A81A */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A81E */
        c->pc = 0x0000069Eu;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00A824(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A824 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00A826(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A826 */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[0]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[1]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[0]));
        c->a[7] = _addr;
    }
    { /* 0x00A82A */
        u16 _v = 0x0024u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A82E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A834u);
        c->pc = _tgt;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00A834(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A834 */
        u32 _addr = c->a[7];
        c->d[0] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[1] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[0] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x00A838 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00A83A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A83A */
        c->d[7] = 0x0000001Cu; m68k_set_nz32(c, 0x0000001Cu);
    }
    { /* 0x00A83C */
        u32 _tgt = 0x00008A10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A842u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00A842(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A842 */
        u8 _v = bus_read8(g, 0xFFFFA073u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00A846 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x7Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A84A */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xDu, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00A84E */
        if (m68k_cond(c, 6)) { c->pc = 0x00A860u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A850u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A850(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A850 */
        c->a[6] = 0xFFFFA360u;
    }
    { /* 0x00A854 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00A858 */
        u16 _v = 0x0015u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00A85C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A860u);
        c->pc = 0x00A880u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00A860(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A860 */
        u8 _v = bus_read8(g, 0xFFFFA077u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00A864 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x7Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A868 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xDu, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00A86C */
        if (m68k_cond(c, 6)) { c->pc = 0x00A87Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A86Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A86E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A86E */
        c->a[6] = 0xFFFFA368u;
    }
    { /* 0x00A872 */
        u16 _v = 0x0019u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00A876 */
        u16 _v = 0x0015u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00A87A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A87Eu);
        c->pc = 0x00A880u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00A87E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A87E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00A880(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A880 */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00A882 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A886 */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(1)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00A88A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00A88E */
        u8 _s = m68k_get_d8(c, 1);
        m68k_set_d8(c, 1, m68k_add8(c, _s, m68k_get_d8(c, 1)));
    }
    { /* 0x00A890 */
        u8 _s = m68k_get_d8(c, 1);
        m68k_set_d8(c, 1, m68k_add8(c, _s, m68k_get_d8(c, 1)));
    }
    { /* 0x00A892 */
        u8 _s = m68k_get_d8(c, 1);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00A894 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = (u8)(~_v); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A896 */
        c->d[2] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x00A898 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A89Au);
        c->pc = 0x00A8B8u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00A89A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A89A */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(5)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00A89E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00A8A2 */
        if (m68k_cond(c, 6)) { c->pc = 0x00A8B4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A8A4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A8A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A8A4 */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00A8A8 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = (u8)(~_v); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A8AA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A8AE */
        u8 _r = (u8)m68k_shift_op(c, 3, 1, 8, m68k_get_d8(c, 0), 4u);
        m68k_set_d8(c, 0, _r);
    }
    { /* 0x00A8B0 */
        c->d[2] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x00A8B2 */
        c->pc = 0x00A8B8u;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00A8B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A8B4 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00A8B6 */
        c->d[2] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    c->pc = 0x00A8B8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00A8B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A8B8 */
        c->a[0] = 0x0000A8E0u;
    }
    { /* 0x00A8BE */
        u8 _r = (u8)m68k_shift_op(c, 3, 1, 8, m68k_get_d8(c, 0), 1u);
        m68k_set_d8(c, 0, _r);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00A8C0 */
        if (m68k_cond(c, 4)) { c->pc = 0x00A8C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A8C2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A8C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A8C2 */
        c->a[0] = 0x0000A8E2u;
    }
    c->pc = 0x00A8C8u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00A8C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A8C8 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00A8CA */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[0]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x00A8CE */
        u32 _tgt = 0x00008A2Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A8D4u);
        c->pc = _tgt;
    }
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_00A8D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A8D4 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x00A8D8 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->cycles -= 76; c->total_cycles += 76ull;
    { /* 0x00A8DA */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00A8B8u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00A8DEu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00A8DEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00A8DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A8DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00A8E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A8E4 */
        c->a[0] = 0xFFFFFA54u;
    }
    { /* 0x00A8E8 */
        c->a[2] = 0xFFFFA06Au;
    }
    { /* 0x00A8EC */
        c->a[3] = 0x0000A9C6u;
    }
    { /* 0x00A8F2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A8F6u);
        c->pc = 0x00A930u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00A8F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A8F6 */
        c->a[0] = 0xFFFFFA56u;
    }
    { /* 0x00A8FA */
        c->a[2] = 0xFFFFA06Eu;
    }
    { /* 0x00A8FE */
        c->a[3] = 0x0000A9C8u;
    }
    { /* 0x00A904 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A908u);
        c->pc = 0x00A930u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00A908(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A908 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00A90A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A90A */
        c->a[0] = 0xFFFFFA54u;
    }
    { /* 0x00A90E */
        c->a[2] = 0xFFFFA06Au;
    }
    { /* 0x00A912 */
        c->a[3] = 0x0000A9C6u;
    }
    { /* 0x00A918 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A91Cu);
        c->pc = 0x00A95Cu;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00A91C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A91C */
        c->a[0] = 0xFFFFFA56u;
    }
    { /* 0x00A920 */
        c->a[2] = 0xFFFFA06Eu;
    }
    { /* 0x00A924 */
        c->a[3] = 0x0000A9C8u;
    }
    { /* 0x00A92A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A92Eu);
        c->pc = 0x00A95Cu;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_00A92E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A92E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00A930(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A930 */
        u32 _a = c->a[2];
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00A934 */
        if (m68k_cond(c, 6)) { c->pc = 0x00A93Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A936u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A936(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A936 */
        u32 _a = c->a[2];
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00A93A */
        if (m68k_cond(c, 6)) { c->pc = 0x00A948u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A93Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A93C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A93C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00A93E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A93E */
        u32 _a = c->a[0];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00A940 */
        if (m68k_cond(c, 10)) { c->pc = 0x00A952u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A942u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A942(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A942 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00A946 */
        c->pc = 0x00A952u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00A948(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A948 */
        u32 _a = c->a[0];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00A94A */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x5u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00A94E */
        if (m68k_cond(c, 15)) { c->pc = 0x00A952u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00A950u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00A950(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A950 */
        u32 _a = c->a[0];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00A952u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00A952(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A952 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[0]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x00A956 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A958u);
        c->pc = 0x00A99Au;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00A958(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A958 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    c->pc = 0x00A95Cu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00A95C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A95C */
        c->a[1] = 0x0000A9CAu;
    }
    { /* 0x00A962 */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A964 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00A966 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00A968 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[1] += (u32)(s32)(s16)_s;
    }
    { /* 0x00A96A */
        c->d[1] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x00A96C */
        u16 _v = bus_read16(g, c->a[3]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00A96E */
        c->d[6] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x00A970 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x00A972u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00A972(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A972 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00A974 */
        u8 _v = bus_read8(g, c->a[1]);
        c->a[1] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00A976 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00A978 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00A97A */
        c->a[0] = 0x0000A9FAu;
    }
    { /* 0x00A980 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[0], 0x0000u));
        c->a[0] = (u32)(_v);
    }
    { /* 0x00A984 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[7] = _addr;
    }
    { /* 0x00A988 */
        u32 _tgt = 0x00008A2Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A98Eu);
        c->pc = _tgt;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_00A98E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A98E */
        u32 _addr = c->a[7];
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x00A992 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x00A994 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00A972u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00A998u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00A998u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00A998(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A998 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00A99A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A99A */
        c->a[0] = 0x0000A9E2u;
    }
    { /* 0x00A9A0 */
        c->a[1] = 0xFFFFA070u;
    }
    { /* 0x00A9A4 */
        u16 _v = bus_read16(g, 0xFFFFFA54u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00A9A8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00A9AAu);
        c->pc = 0x00A9B8u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00A9AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A9AA */
        c->a[0] = 0x0000A9E2u;
    }
    { /* 0x00A9B0 */
        c->a[1] = 0xFFFFA074u;
    }
    { /* 0x00A9B4 */
        u16 _v = bus_read16(g, 0xFFFFFA56u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x00A9B8u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00A9B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A9B8 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00A9BA */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00A9BC */
        u16 _s = m68k_get_d16(c, 0);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x00A9BE */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[1], (u8)(_v));
        c->a[1] += 1u;
    }
    { /* 0x00A9C0 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[1], (u8)(_v));
        c->a[1] += 1u;
    }
    { /* 0x00A9C2 */
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[1], (u8)(_v));
    }
    { /* 0x00A9C4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_00A9C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A9C8 */
        u32 _a = c->a[1];
        u8 _dst = bus_read8(g, _a);
        c->a[1] += 1u;
        u8 _r = (u8)(_dst | 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00A9CC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A9D0 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00A9D2 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00A9D4 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A9D8 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A9DC */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00A9DE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x00A9E2u;
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00A9CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A9CA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00A9CE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00A9D2 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00A9D4 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A9D8 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00A9DC */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00A9DE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x00A9E2u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00A9E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00A9E2 */
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00A9E4 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00A9E6 */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00A9E8 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x00A9EAu;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_00AA06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AA06 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AA0Au);
        c->pc = 0x007FBEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00AA0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AA0A */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00AA0C */
        u8 _v = bus_read8(g, 0xFFFFFA48u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00AA10 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00AA12 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00AA14 */
        c->a[0] = 0x0007B8EAu;
    }
    { /* 0x00AA1A */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[0], 0x0000u));
        c->a[0] = (u32)(_v);
    }
    c->pc = 0x00AA1Eu;
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_00AA1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AA1E */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00AA20 */
        if (m68k_cond(c, 7)) { c->pc = 0x00AA40u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AA22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AA22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AA22 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00AA24 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00AA26 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x00AA28 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00AA2A */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00AA30 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 8u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x00AA32 */
        u32 _v = c->d[1];
        c->a[4] = (u32)(_v);
    }
    { /* 0x00AA34 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x00AA36 */
        u32 _tgt = 0x000065BCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AA3Cu);
        c->pc = _tgt;
    }
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_00AA3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AA3C */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x00AA3E */
        c->pc = 0x00AA1Eu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00AA40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AA40 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x00AA42 */
        u32 _tgt = 0x00009472u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AA48u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00AA48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AA48 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x00AA4A */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00AA4C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AA50u);
        c->pc = 0x005BBCu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_00AA50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AA50 */
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Cu, (u8)(_v));
    }
    { /* 0x00AA54 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Du, (u8)(_v));
    }
    { /* 0x00AA58 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x00AA5C */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Fu, (u8)(_v));
    }
    { /* 0x00AA60 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x00AA64 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AA66 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0E8u, (u16)(_v));
    }
    { /* 0x00AA6A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA108u, (u16)(_v));
    }
    { /* 0x00AA6E */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AA70 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0ECu, (u16)(_v));
    }
    { /* 0x00AA74 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA10Au, (u16)(_v));
    }
    { /* 0x00AA78 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA170u, (u16)(_v));
    }
    { /* 0x00AA7C */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA174u, (u16)(_v));
    }
    { /* 0x00AA80 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA172u, (u16)(_v));
    }
    { /* 0x00AA84 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA176u, (u16)(_v));
    }
    { /* 0x00AA88 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x00AA8A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AA8Eu);
        c->pc = 0x008492u;
    }
    c->cycles -= 238; c->total_cycles += 238ull;
}

void recomp_00AA8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AA8E */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x00AA90 */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA13Cu, (u32)(_v));
    }
    { /* 0x00AA98 */
        u32 _v = 0xFFFF7000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA140u, (u32)(_v));
    }
    { /* 0x00AAA0 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x00AAA2 */
        c->a[6] = 0xFFFF5000u;
    }
    { /* 0x00AAA8 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x00AAAA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AAAEu);
        c->pc = 0x006530u;
    }
    c->cycles -= 114; c->total_cycles += 114ull;
}

void recomp_00AAAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AAAE */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x00AAB0 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x00AAB2 */
        c->a[6] = 0xFFFF7000u;
    }
    { /* 0x00AAB8 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x00AABA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AABEu);
        c->pc = 0x006530u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00AABE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AABE */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x00AAC0 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00AAC4 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA154u, (u32)(_v));
    }
    { /* 0x00AAC8 */
        u32 _a = 0xFFFFA09Cu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 76; c->total_cycles += 76ull;
    { /* 0x00AACE */
        if (m68k_cond(c, 15)) { c->pc = 0x00AAD8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AAD0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AAD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AAD0 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x00AAD2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AAD6u);
        c->pc = 0x0086A4u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00AAD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AAD6 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[0] = (u32)(_v);
    }
    c->pc = 0x00AAD8u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00AAD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AAD8 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00AADA */
        if (m68k_cond(c, 7)) { c->pc = 0x00AB12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AADCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AADC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AADC */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x00AADE */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xFFFFFFu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00AAE4 */
        u32 _v = c->d[0];
        c->a[5] = (u32)(_v);
    }
    { /* 0x00AAE6 */
        u32 _dst = c->d[1];
        u32 _r = (u32)(_dst & 0xFF000000u); m68k_set_nz32(c, _r);
        c->d[1] = (u32)(_r);
    }
    { /* 0x00AAEC */
        u32 _r = (u32)m68k_shift_op(c, 3, 1, 32, m68k_get_d32(c, 1), 8u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x00AAEE */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00AAF0 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x00AAF2 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00AAF4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000AAF6u, 0x1014u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AAF8 */
        u32 _v = c->d[0];
        c->a[4] = (u32)(_v);
    }
    { /* 0x00AAFA */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00AB00 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x00AB02 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AB06u);
        c->pc = 0x0065CEu;
    }
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_00AB06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB06 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x00AB08 */
        c->pc = 0x00AAD8u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00AB0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB0A */
        u8 _s = m68k_get_d8(c, 0);
        u8 _r = (u8)(m68k_get_d8(c, 0) & _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00AB0C */
        u8 _r = (u8)m68k_shift_op(c, 0, 0, 8, m68k_get_d8(c, 0), 8u);
        m68k_set_d8(c, 0, _r);
    }
    { /* 0x00AB0E */
        u8 _s = m68k_get_d8(c, 0);
        m68k_set_d8(c, 0, m68k_add8(c, _s, m68k_get_d8(c, 0)));
    }
    c->pc = 0x00AB10u;
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00AB12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB12 */
        u16 _v = 0x8001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4F6u, (u16)(_v));
    }
    { /* 0x00AB18 */
        u16 _v = 0x0180u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4F8u, (u16)(_v));
    }
    { /* 0x00AB1E */
        u16 _v = 0x7FFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4FAu, (u16)(_v));
    }
    { /* 0x00AB24 */
        u16 _v = 0x0088u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4F2u, (u16)(_v));
    }
    { /* 0x00AB2A */
        u16 _v = 0x01B8u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4F4u, (u16)(_v));
    }
    { /* 0x00AB30 */
        u16 _v = 0x0060u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA35Cu, (u16)(_v));
    }
    { /* 0x00AB36 */
        u16 _v = 0x00C2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA35Eu, (u16)(_v));
    }
    { /* 0x00AB3C */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA234u, (u32)(_v));
    }
    { /* 0x00AB40 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 144; c->total_cycles += 144ull;
    { /* 0x00AB42 */
        if (m68k_cond(c, 6)) { c->pc = 0x00AB48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AB44u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AB44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB44 */
        u16 _v = 0x00F1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x00AB48u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00AB48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB48 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x00AB4A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AB50u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00AB50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB50 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x00AB52 */
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AB54 */
        if (m68k_cond(c, 7)) { c->pc = 0x00AB5Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AB56u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AB56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB56 */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x00AB58 */
        c->pc = c->a[0];
    }
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00AB5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB5A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AB7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB7A */
        c->a[0] = 0x0007BA7Au;
    }
    { /* 0x00AB80 */
        u8 _v = bus_read8(g, 0xFFFFFA48u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00AB84 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AB88 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00AB8C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_00AB8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB8E */
        u32 _v = bus_read32(g, 0xFFFFA144u);
        c->a[4] = (u32)(_v);
    }
    { /* 0x00AB92 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x00AB94 */
        if (m68k_cond(c, 10)) { c->pc = 0x00AE9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AB98u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00AB98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AB98 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00AB9A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00AB9C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0000AB9Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00ABA0 */
        c->pc = m68k_calc_index(c, 0x0000ABA2u, 0x0002u);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00ABA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABA4 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(58));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00ABAAu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00ABCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABCC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ABCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABCE */
        u8 _v = bus_read8(g, 0xFFFFA0D4u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00ABD2 */
        if (m68k_cond(c, 7)) { c->pc = 0x00ABDCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ABD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ABD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABD4 */
        u32 _a = 0xFFFFA0D4u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00ABD8 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    c->pc = 0x00ABDCu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00ABDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABDC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ABDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABDE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00ABE2u);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00ABE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABE2 */
        if (m68k_cond(c, 4)) { c->pc = 0x00ABEEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ABE4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ABE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABE4 */
        u32 _v = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x00ABE6 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00ABEA */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00ABECu);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00ABEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABEC */
        c->pc = 0x00AB8Eu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00ABEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABEE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ABF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABF0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00ABF4u);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00ABF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABF4 */
        if (m68k_cond(c, 4)) { c->pc = 0x00AC16u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ABF6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ABF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ABF6 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x00ABFA */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Fu, (u8)(_v));
    }
    { /* 0x00ABFE */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA170u, (u16)(_v));
    }
    { /* 0x00AC02 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA174u, (u16)(_v));
    }
    { /* 0x00AC06 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA172u, (u16)(_v));
    }
    { /* 0x00AC0A */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA176u, (u16)(_v));
    }
    { /* 0x00AC0E */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00AC12 */
        c->pc = 0x00AB8Eu;
    }
    c->cycles -= 122; c->total_cycles += 122ull;
}

void recomp_00AC16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC16 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AC18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC18 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AC1Cu);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00AC1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC1C */
        if (m68k_cond(c, 4)) { c->pc = 0x00AC3Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AC1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AC1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC1E */
        u32 _v = bus_read32(g, 0xFFFFA1B8u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00AC22 */
        if (m68k_cond(c, 6)) { c->pc = 0x00AC3Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AC24u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AC24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC24 */
        u32 _v = 0x00006866u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1B8u, (u32)(_v));
    }
    { /* 0x00AC2C */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1BCu, (u32)(_v));
    }
    { /* 0x00AC30 */
        c->a[4] += 8u;
    }
    { /* 0x00AC32 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00AC36 */
        c->pc = 0x00AB8Eu;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00AC3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC3A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AC3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC3C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AC40u);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00AC40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC40 */
        if (m68k_cond(c, 4)) { c->pc = 0x00AC58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AC42u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AC42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC42 */
        u32 _v = bus_read32(g, 0xFFFFA1CAu);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00AC46 */
        if (m68k_cond(c, 6)) { c->pc = 0x00AC58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AC48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AC48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC48 */
        u32 _v = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1CAu, (u32)(_v));
    }
    { /* 0x00AC4C */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1CEu, (u16)(_v));
    }
    { /* 0x00AC50 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1D0u, (u16)(_v));
    }
    { /* 0x00AC54 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    c->pc = 0x00AC58u;
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_00AC58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC58 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AC5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC5A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AC5Eu);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00AC5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC5E */
        if (m68k_cond(c, 4)) { c->pc = 0x00AC70u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AC60u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AC60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC60 */
        u8 _v = bus_read8(g, 0xFFFFA0D4u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00AC64 */
        if (m68k_cond(c, 7)) { c->pc = 0x00AC72u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AC66u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AC66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC66 */
        u32 _a = 0xFFFFA0D4u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00AC6A */
        c->a[4] += 4u;
    }
    { /* 0x00AC6C */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    c->pc = 0x00AC70u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00AC70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC70 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AC72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC72 */
        u32 _v = bus_read32(g, c->a[4]);
        c->a[0] = (u32)(_v);
    }
    { /* 0x00AC74 */
        c->pc = c->a[0];
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00AC76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC76 */
        u32 _tgt = 0x0000AD9Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AC7Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00AC7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC7C */
        if (m68k_cond(c, 4)) { c->pc = 0x00ACA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AC7Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AC7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC7E */
        u32 _v = bus_read32(g, 0xFFFFA1B8u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00AC82 */
        if (m68k_cond(c, 6)) { c->pc = 0x00ACA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AC84u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AC84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC84 */
        u32 _v = bus_read32(g, 0xFFFFA1CAu);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00AC88 */
        if (m68k_cond(c, 6)) { c->pc = 0x00ACA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AC8Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AC8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AC8A */
        u32 _v = 0x00006866u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1B8u, (u32)(_v));
    }
    { /* 0x00AC92 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1BCu, (u32)(_v));
    }
    { /* 0x00AC96 */
        c->a[4] += 4u;
    }
    { /* 0x00AC98 */
        u32 _v = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1CAu, (u32)(_v));
    }
    { /* 0x00AC9C */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1CEu, (u16)(_v));
    }
    { /* 0x00ACA0 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA1D0u, (u16)(_v));
    }
    { /* 0x00ACA4 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    c->pc = 0x00ACA8u;
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_00ACA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACA8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ACAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACAA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00ACAEu);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00ACAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACAE */
        if (m68k_cond(c, 4)) { c->pc = 0x00ACC0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ACB0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ACB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACB0 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x00ACB4 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Fu, (u8)(_v));
    }
    { /* 0x00ACB8 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00ACBC */
        c->pc = 0x00AB8Eu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00ACC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACC0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ACC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACC2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00ACC6u);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00ACC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACC6 */
        if (m68k_cond(c, 4)) { c->pc = 0x00ACD4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ACC8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ACC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACC8 */
        u32 _v = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x00ACCA */
        u32 _v = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x00ACCC */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00ACD0 */
        c->pc = 0x00AB8Eu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00ACD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACD4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ACD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACD6 */
        u32 _v = bus_read32(g, 0xFFFFA1B8u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00ACDA */
        if (m68k_cond(c, 6)) { c->pc = 0x00ACE0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ACDCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ACDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACDC */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    c->pc = 0x00ACE0u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ACE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACE0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ACE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACE2 */
        u32 _v = bus_read32(g, 0xFFFFA1CAu);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00ACE6 */
        if (m68k_cond(c, 6)) { c->pc = 0x00ACECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00ACE8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00ACE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACE8 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    c->pc = 0x00ACECu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ACEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACEC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00ACEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACEE */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00ACF0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00ACF4 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x00ACF8 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00ACFC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_00ACFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00ACFE */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00AD00 */
        if (m68k_cond(c, 6)) { c->pc = 0x00AD0Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AD02u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AD02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD02 */
        c->a[2] = 0x000A582Au;
    }
    { /* 0x00AD08 */
        c->pc = 0x00AD10u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_00AD0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD0A */
        c->a[2] = 0x000A580Cu;
    }
    c->pc = 0x00AD10u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00AD10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD10 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00AD14 */
        u32 _tgt = 0x00005D38u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AD1Au);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00AD1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD1A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AD1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD1C */
        u16 _v = bus_read16(g, 0xFFFFF0C0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00AD20 */
        if (m68k_cond(c, 6)) { c->pc = 0x00AD26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AD22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AD22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD22 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    c->pc = 0x00AD26u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AD26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD26 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AD28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD28 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA020u, (u16)(_v));
    }
    { /* 0x00AD2E */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00AD32 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00AD34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD34 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AD38u);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00AD38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD38 */
        if (m68k_cond(c, 4)) { c->pc = 0x00AD46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AD3Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AD3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD3A */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00AD3C */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00AD40 */
        c->pc = 0x000A8042u;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00AD46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD46 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AD48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD48 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AD4Cu);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00AD4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD4C */
        if (m68k_cond(c, 4)) { c->pc = 0x00AD5Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AD4Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AD4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD4E */
        u32 _v = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x00AD50 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x00AD52 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00AD56 */
        c->pc = 0x00AB8Eu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00AD5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD5A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AD5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD5C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AD60u);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00AD60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD60 */
        if (m68k_cond(c, 4)) { c->pc = 0x00AD70u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AD62u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00AD62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD62 */
        u32 _v = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x00AD64 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
    }
    { /* 0x00AD66 */
        c->a[4] += 1u;
    }
    { /* 0x00AD68 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA144u, (u32)(_v));
    }
    { /* 0x00AD6C */
        c->pc = 0x00AB8Eu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00AD70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD70 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00AD72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD72 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00AD76u);
        c->pc = 0x00AD9Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00AD76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00AD76 */
        if (m68k_cond(c, 4)) { c->pc = 0x00AD9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00AD78u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

