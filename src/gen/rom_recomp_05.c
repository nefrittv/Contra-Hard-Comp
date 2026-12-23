#include "../genesis.h"
#include "../m68k_ops.h"

#ifdef _MSC_VER
#pragma warning(disable: 4100 4189 4244 4146)
#endif

void recomp_0196B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0196B4 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0196B8 */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0196BEu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0196BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0196BE */
        u32 _tgt = 0x0000716Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0196C4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0196C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0196C4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(72)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0196C8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0196D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0196CAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0196CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0196CA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(72));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0196CE */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x0196D4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0196D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0196D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0196DA */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0196DC */
        if (m68k_cond(c, 7)) { c->pc = 0x0196F4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0196DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0196DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0196DE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0196E2 */
        if (m68k_cond(c, 11)) { c->pc = 0x0196F6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0196E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0196E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0196E4 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x0196EA */
        u16 _v = 0x00B1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0196EE */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0196F4u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0196F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0196F4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0196F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0196F6 */
        c->a[2] = 0x00019734u;
    }
    { /* 0x0196FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x019700 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x019704 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x019708 */
        c->a[6] = (u32)(c->a[1] + (u32)(s32)(128));
    }
    { /* 0x01970C */
        u32 _v = 0xFFFFD680u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x019712 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019716u);
        c->pc = 0x01974Au;
    }
    c->cycles -= 82; c->total_cycles += 82ull;
}

void recomp_019716(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019716 */
        u16 _v = 0x0049u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01971A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019720u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019720(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019720 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x019726 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019734(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019734 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x7u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019738 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x48u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x01973C */
        u32 _a = 0x00000000u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x80007u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019744 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x019748u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01974A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01974A */
        c->a[3] = 0x00007CC0u;
    }
    { /* 0x019750 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    c->pc = 0x019754u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019754(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019754 */
        u32 _tgt = 0x000058ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01975Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01975A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01975A */
        if (m68k_cond(c, 6)) { c->pc = 0x0197BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01975Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01975C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01975C */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x019760 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019766u);
        c->pc = _tgt;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_019766(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019766 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x01976A */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01976C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019770 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(6));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019774 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019778 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01977C */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x019780 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x019782 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x019784 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x019786 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x019788 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x3000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01978C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x3080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x019790 */
        u32 _r = (u32)(s32)(s16)(c->d[2] & 0xFFFFu);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x019792 */
        u32 _r = (u32)(s32)(s16)(c->d[1] & 0xFFFFu);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x019794 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x019798 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 2), (c->d[3] & 63u));
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x01979A */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01979E */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 1), (c->d[3] & 63u));
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x0197A0 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0197A4 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x0197A8 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0197AA */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0197AC */
        u32 _s = c->d[7];
        m68k_cmp32(c, _s, c->a[6]);
    }
    c->cycles -= 314; c->total_cycles += 314ull;
    { /* 0x0197AE */
        if (m68k_cond(c, 12)) { c->pc = 0x0197BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0197B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0197B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0197B0 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x0197B4 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 5));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0197B8 */
        if (m68k_cond(c, 6)) { c->pc = 0x019754u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0197BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0197BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0197BA */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(12)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0197BE */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(16)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0197C2 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(20)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0197C6 */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0197CCu);
        c->pc = _tgt;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_0197CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0197CC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0197CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0197CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0197D4 */
        if (m68k_cond(c, 7)) { c->pc = 0x0197FEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0197D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0197D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0197D6 */
        if (m68k_cond(c, 14)) { c->pc = 0x019820u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0197D8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0197D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0197D8 */
        u32 _v = 0x00083458u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x0197E0 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0197E6u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0197E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0197E6 */
        c->d[7] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x0197E8 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0197EEu);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0197EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0197EE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0197F2 */
        u8 _v = 0x0Au;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(28)), (u8)(_v));
    }
    { /* 0x0197F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0197FC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0197FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0197FE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019800u);
        c->pc = 0x01983Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019800(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019800 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019804u);
        c->pc = 0x0198D6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019804(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019804 */
        if (m68k_cond(c, 4)) { c->pc = 0x01980Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019806u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019806(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019806 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01980C */
        c->pc = 0x019814u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01980E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01980E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x019814u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_019814(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019814 */
        u16 _v = bus_read16(g, 0xFFFFEC02u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x019818 */
        if (m68k_cond(c, 7)) { c->pc = 0x01981Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01981Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01981A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01981A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01981Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01981E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01981E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019820(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019820 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019822u);
        c->pc = 0x01983Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019822(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019822 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019824u);
        c->pc = 0x019894u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019824(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019824 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019828u);
        c->pc = 0x0198D6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019828(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019828 */
        if (m68k_cond(c, 4)) { c->pc = 0x019838u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01982Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01982A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01982A */
        u8 _v = bus_read8(g, 0xFFFFA34Eu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01982E */
        if (m68k_cond(c, 6)) { c->pc = 0x019838u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019830u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019830(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019830 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x019836 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019838(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019838 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01983E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01983E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019842 */
        u16 _s = bus_read16(g, 0xFFFFEC02u);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x019846 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01984A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01984C */
        c->a[2] = 0x00007C40u;
    }
    { /* 0x019852 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x019856 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01985A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01985E */
        u16 _s = m68k_get_d16(c, 3);
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x019860 */
        u16 _s = m68k_get_d16(c, 3);
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x019862 */
        u32 _s = c->d[1];
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x019864 */
        u32 _s = c->d[1];
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x019866 */
        u32 _s = c->d[2];
        m68k_set_d32(c, 2, m68k_add32(c, _s, m68k_get_d32(c, 2)));
    }
    { /* 0x019868 */
        u32 _s = c->d[2];
        m68k_set_d32(c, 2, m68k_add32(c, _s, m68k_get_d32(c, 2)));
    }
    { /* 0x01986A */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01986C */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01986E */
        u16 _v = 0x0F60u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x019872 */
        u16 _v = 0x01C8u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x019876 */
        u16 _s = bus_read16(g, 0xFFFFA15Cu);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x01987A */
        u16 _s = bus_read16(g, 0xFFFFA15Eu);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x01987E */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x019882 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x019886 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x019888 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x01988A */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01988E */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x019892 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 340; c->total_cycles += 340ull;
}

void recomp_019894(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019894 */
        c->a[2] = 0x000198AEu;
    }
    { /* 0x01989A */
        u16 _v = bus_read16(g, 0xFFFFEC02u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01989E */
        c->d[1] = 0xFFFFFFFCu; m68k_set_nz32(c, 0xFFFFFFFCu);
    }
    c->pc = 0x0198A0u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0198A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0198A0 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 4u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0198A2 */
        u8 _s = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_cmp8(c, _s, m68k_get_d8(c, 0));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0198A4 */
        if (m68k_cond(c, 14)) { c->pc = 0x0198A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0198A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0198A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0198A6 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x000198A8u, 0x100Eu));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x0198AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_0198D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0198D6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0198DA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0198DE */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x1C0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0198E2 */
        if (m68k_cond(c, 4)) { c->pc = 0x0198F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0198E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0198E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0198E4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0198E8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0198EC */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x128u, _dst);
    }
    c->pc = 0x0198F0u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0198F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0198F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0198F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0198F2 */
        c->a[2] = 0x0001991Cu;
    }
    { /* 0x0198F8 */
        c->a[3] = (u32)(c->a[1] + (u32)(s32)(128));
    }
    { /* 0x0198FC */
        c->d[1] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    c->pc = 0x0198FEu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0198FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0198FE */
        u16 _v = 0x001Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
    }
    { /* 0x019902 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019906 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01990A */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01990E */
        c->a[3] = (u32)(c->a[3] + (u32)(s32)(128));
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x019912 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0198FEu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x019916u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x019916u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_019916(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019916 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019934(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019934 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019938 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01993A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001993Cu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01993E */
        c->pc = m68k_calc_index(c, 0x00019940u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_019942(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019942 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x76u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019946 */
        u32 _a = c->a[2];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xA80124u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01994C */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[6] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[6] ^= _bit;
    }
    { /* 0x01994E */
        u32 _a = m68k_calc_index(c, c->a[0], 0x018Eu);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    { /* 0x019952 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019956 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01995C */
        u16 _v = 0xFFE0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x019962 */
        u16 _v = 0x0138u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x019968 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01996C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019970 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x019976 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x01997C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(57));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019980 */
        u32 _a = 0xFFFFEC44u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019984 */
        u32 _a = 0xFFFFA09Eu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019988 */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01998C */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019990 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x019992 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x019994 */
        u32 _tgt = 0x0000CA8Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01999Au);
        c->pc = _tgt;
    }
    c->cycles -= 354; c->total_cycles += 354ull;
}

void recomp_01999A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01999A */
        u16 _v = 0x0050u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01999E */
        u16 _v = 0x0120u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0199A2 */
        u32 _tgt = 0x0000CAEEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0199A8u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0199A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199A8 */
        u16 _v = 0x00C0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x0199AE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0199B2u);
        c->pc = 0x019B02u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0199B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0199B6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0199B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199B8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0199BCu);
        c->pc = 0x019B02u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0199BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0199C0 */
        if (m68k_cond(c, 10)) { c->pc = 0x0199D2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0199C2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0199C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199C2 */
        u32 _v = 0x000C0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0199CA */
        u32 _tgt = 0x00005026u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0199D0u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0199D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199D0 */
        c->pc = 0x0199B2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0199D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199D2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0199D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199D4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0199D8u);
        c->pc = 0x019B02u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0199D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199D8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0199DCu);
        c->pc = 0x019B22u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0199DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199DC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x80u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0199E2 */
        if (m68k_cond(c, 15)) { c->pc = 0x0199E8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0199E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0199E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199E4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0199E8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0199E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199E8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0199EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199EA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0199EEu);
        c->pc = 0x019B02u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0199EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199EE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0199F2u);
        c->pc = 0x019B22u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0199F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0199F2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x0199F8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0199FC */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, (u16)0x90u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x019A00 */
        u16 _v = 0x0140u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x019A04 */
        u32 _tgt = 0x0000687Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A0Au);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_019A0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A0A */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x019A0C */
        if (m68k_cond(c, 7)) { c->pc = 0x019A62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019A0Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019A0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A0E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019A12 */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x019A18 */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x019A1E */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x019A22 */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A28u);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_019A28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A28 */
        c->d[5] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x019A2A */
        c->d[6] = 0x00000020u; m68k_set_nz32(c, 0x00000020u);
    }
    { /* 0x019A2C */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A32u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019A32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A32 */
        c->a[5] = 0xFFFF0000u;
    }
    { /* 0x019A38 */
        c->a[6] = 0x00019A64u;
    }
    { /* 0x019A3E */
        u32 _v = 0x0000E870u;
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x019A44 */
        u32 _v = 0xFFFF3000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x019A4A */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x019A4C */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x019A4E */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A54u);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_019A54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A54 */
        u16 _v = 0x0049u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019A58 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A5Eu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019A5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A5E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x019A62u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019A62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A62 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019A64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A64 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x019A68 */
        u32 _a = c->a[2];
        u32 _dst = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = (u32)(_dst | 0x610000B6u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x019A6Eu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019A66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A66 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A6Au);
        c->pc = 0x019B02u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019A6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A6A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A6Eu);
        c->pc = 0x019B22u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019A6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A6E */
        u32 _a = 0xFFFFA0F0u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x7000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019A76 */
        u32 _tgt = 0x0000CAB6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A7Cu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_019A7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A7C */
        u16 _v = 0x0028u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x019A82 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019A86 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_019A88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A88 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A8Cu);
        c->pc = 0x019B02u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019A8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A8C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A90u);
        c->pc = 0x019B22u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019A90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A90 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019A94u);
        c->pc = 0x019B50u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019A94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019A94 */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x019A9A */
        u32 _tgt = 0x0000CB14u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019AA0u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019AA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AA0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019AA4 */
        if (m68k_cond(c, 10)) { c->pc = 0x019AB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019AA6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019AA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AA6 */
        u32 _tgt = 0x0000C996u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019AACu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019AAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x019AB0u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019AB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AB0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019AB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AB2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019AB6u);
        c->pc = 0x019B02u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019AB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AB6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019ABAu);
        c->pc = 0x019B22u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019ABA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019ABA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019ABEu);
        c->pc = 0x019B50u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019ABE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019ABE */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019AC4 */
        if (m68k_cond(c, 6)) { c->pc = 0x019ACEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019AC6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019AC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AC6 */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019ACA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x019ACEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019ACE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019ACE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019AD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AD0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019AD4u);
        c->pc = 0x019B02u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019AD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AD4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019AD8u);
        c->pc = 0x019B22u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_019AD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AD8 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x019ADA */
        if (m68k_cond(c, 15)) { c->pc = 0x019B00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019ADCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019ADC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019ADC */
        u32 _a = 0xFFFFEC44u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019AE0 */
        c->d[6] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x019AE2 */
        u16 _v = 0x0300u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x019AE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019AEA */
        c->a[5] = (u32)(c->a[1] + (u32)(s32)(64));
    }
    { /* 0x019AEE */
        c->a[6] = 0x0000E800u;
    }
    { /* 0x019AF4 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019AFAu);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_019AFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019AFA */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019B00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B00 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019B02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B02 */
        u32 _tgt = 0x00005906u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019B08u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019B08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B08 */
        c->a[2] = 0x00019B1Au;
    }
    { /* 0x019B0E */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019B14u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019B14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B14 */
        c->pc = 0x0000716Au;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019B22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B22 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019B26 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0xA0u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019B2A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019B2C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0xC0u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019B30 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x019B32 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x019B34 */
        if (m68k_cond(c, 15)) { c->pc = 0x019B38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019B36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019B36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B36 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x019B38u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_019B38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B38 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFEC44u, (u16)(_v));
    }
    { /* 0x019B3C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x019B40 */
        if (m68k_cond(c, 7)) { c->pc = 0x019B4Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019B42u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019B42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B42 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019B46 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019B4A */
        u32 _a = 0xFFFFEC44u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x019B4Eu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019B4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B4E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019B50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B50 */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019B56 */
        if (m68k_cond(c, 7)) { c->pc = 0x019B78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019B58u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019B58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B58 */
        u32 _a = 0xFFFFA0F0u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x7000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019B60 */
        u16 _v = bus_read16(g, 0xFFFFA0F0u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x019B64 */
        if (m68k_cond(c, 10)) { c->pc = 0x019B78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019B66u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019B66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B66 */
        u32 _a = 0xFFFFA0E8u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x390u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019B6C */
        if (m68k_cond(c, 14)) { c->pc = 0x019B78u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019B6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019B6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B6E */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019B72 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    c->pc = 0x019B78u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_019B78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B78 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019B7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B7A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019B7E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x019B80 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00019B82u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019B84 */
        c->pc = m68k_calc_index(c, 0x00019B86u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_019B88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B88 */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x8Au); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019B8C */
        u32 _a = c->a[4];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x019B8E */
        u32 _a = 0x000001DEu;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    { /* 0x019B92 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst & 0xDEu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019B96 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst & 0xDEu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x019B9Au;
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_019B9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019B9C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x019BA2 */
        u16 _v = 0x0B70u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019BA6 */
        u16 _s = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x019BAA */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x019BAE */
        u16 _v = 0x0102u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x019BB4 */
        u16 _v = 0x0118u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(54)), (u16)(_v));
    }
    { /* 0x019BBA */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x019BC0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x019BC6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x019BCC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(57)), (u8)(_v));
    }
    { /* 0x019BD2 */
        u32 _tgt = 0x0000C996u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019BD8u);
        c->pc = _tgt;
    }
    c->cycles -= 180; c->total_cycles += 180ull;
}

void recomp_019BD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019BD8 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x019BDE */
        u32 _a = 0xFFFFEC44u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019BE2 */
        c->a[6] = 0x00019E4Cu;
    }
    { /* 0x019BE8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019BECu);
        c->pc = 0x019E36u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_019BEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019BEC */
        c->a[6] = 0x00019E5Cu;
    }
    { /* 0x019BF2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019BF6u);
        c->pc = 0x019E36u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_019BF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019BF6 */
        c->a[6] = 0x00019E6Cu;
    }
    { /* 0x019BFC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019C00u);
        c->pc = 0x019E36u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_019C00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C00 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019C04 */
        c->pc = 0x019C12u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_019C12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C12 */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019C18u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019C18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C18 */
        u32 _tgt = 0x00019E10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019C1Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019C1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C1E */
        c->a[2] = 0x00019C8Cu;
    }
    { /* 0x019C24 */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019C2Au);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019C2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C2A */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x019C2E */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x019C30 */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019C36u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019C36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C36 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x019C38 */
        if (m68k_cond(c, 7)) { c->pc = 0x019C84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019C3Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019C3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C3A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 3), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019C3E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x019C42 */
        if (m68k_cond(c, 10)) { c->pc = 0x019C74u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019C44u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019C44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C44 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x019C4A */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019C4E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019C52 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019C54 */
        u32 _a = 0xFFFFEC44u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019C58 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019C5C */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x019C60 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 84; c->total_cycles += 84ull;
    { /* 0x019C62 */
        if (m68k_cond(c, 5)) { c->pc = 0x019C74u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019C64u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019C64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C64 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x019C6A */
        u16 _v = 0x00B1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019C6E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019C74u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_019C74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C74 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x019C78 */
        if (m68k_cond(c, 10)) { c->pc = 0x019C84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019C7Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019C7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C7A */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA240u, (u16)(_v));
    }
    { /* 0x019C80 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x019C84u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019C84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C84 */
        u32 _tgt = 0x0000716Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019C8Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019C8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C8A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019C9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019C9C */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019CA2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019CA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019CA2 */
        u32 _tgt = 0x00019E10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019CA8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019CA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019CA8 */
        c->a[2] = 0x00019C94u;
    }
    { /* 0x019CAE */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019CB4u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019CB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019CB4 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x019CBA */
        c->a[6] = 0xFFFFF680u;
    }
    { /* 0x019CBE */
        c->a[5] = 0xFFFFF3C0u;
    }
    { /* 0x019CC2 */
        c->d[7] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    c->pc = 0x019CC4u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019CC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019CC4 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
        c->a[5] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x019CC6 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x019CC4u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x019CCAu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x019CCAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_019CCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019CCA */
        c->a[6] = 0xFFFFF680u;
    }
    { /* 0x019CCE */
        c->d[7] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    { /* 0x019CD0 */
        u32 _v = 0x01110111u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    c->pc = 0x019CD6u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019CD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019CD6 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x019CD8 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x019CD6u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x019CDCu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x019CDCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_019CDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019CDC */
        c->d[7] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    { /* 0x019CDE */
        u32 _v = 0x0AAA0AAAu;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    c->pc = 0x019CE4u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019CE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019CE4 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x019CE6 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x019CE4u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x019CEAu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x019CEAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_019CEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019CEA */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x019CF0 */
        u16 _v = 0x004Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019CF4 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019CFAu);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_019CFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019CFA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019CFE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019D00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D00 */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D06u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019D06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D06 */
        u32 _tgt = 0x00019E10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D0Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019D0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D0C */
        c->a[2] = 0x00019C94u;
    }
    { /* 0x019D12 */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D18u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019D18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D18 */
        c->a[6] = 0x00019E7Cu;
    }
    { /* 0x019D1E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D22u);
        c->pc = 0x019E36u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_019D22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D22 */
        c->a[6] = 0x00019E8Cu;
    }
    { /* 0x019D28 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D2Cu);
        c->pc = 0x019E36u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_019D2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D2C */
        c->a[6] = 0x00019E9Cu;
    }
    { /* 0x019D32 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D36u);
        c->pc = 0x019E36u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_019D36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D36 */
        c->d[3] = 0x00000070u; m68k_set_nz32(c, 0x00000070u);
    }
    { /* 0x019D38 */
        c->d[4] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x019D3A */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x019D3E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D42u);
        c->pc = 0x019EACu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_019D42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D42 */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x019D48 */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x019D4E */
        c->d[2] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x019D50 */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D56u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_019D56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D56 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x019D5C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 6u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019D60 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019D64 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_019D66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D66 */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D6Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019D6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D6C */
        u32 _tgt = 0x00019E10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D72u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019D72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D72 */
        c->a[2] = 0x00019C94u;
    }
    { /* 0x019D78 */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019D7Eu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019D7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D7E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019D82 */
        if (m68k_cond(c, 10)) { c->pc = 0x019DA4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019D84u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019D84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D84 */
        u16 _v = 0x005Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x019D8A */
        c->a[6] = 0xFFFFF680u;
    }
    { /* 0x019D8E */
        c->a[5] = 0xFFFFF3C0u;
    }
    { /* 0x019D92 */
        c->d[7] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    c->pc = 0x019D94u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019D94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D94 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x019D96 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x019D94u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x019D9Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x019D9Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_019D9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019D9A */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x019DA0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x019DA4u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_019DA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DA4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019DA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DA6 */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019DACu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019DAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DAC */
        u32 _tgt = 0x00019E10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019DB2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019DB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DB2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x019DB6 */
        c->d[4] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x019DB8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019DBCu);
        c->pc = 0x019EACu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_019DBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DBC */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x019DC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 6u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019DC6 */
        u16 _v = 0x0049u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019DCA */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019DD0u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_019DD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DD0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019DD4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019DD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DD6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(57));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x019DDA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x019DE0 */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019DE6u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_019DE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DE6 */
        u32 _tgt = 0x00019E10u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019DECu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019DEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DEC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019DF0 */
        if (m68k_cond(c, 11)) { c->pc = 0x019E04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019DF2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019DF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DF2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(43));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x019DF8 */
        if (m68k_cond(c, 6)) { c->pc = 0x019DFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019DFAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019DFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DFA */
        u32 _a = 0xFFFFEC44u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x019DFEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019DFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019DFE */
        u16 _dst = m68k_get_d16(c, 1);
        m68k_cmp16(c, (u16)0x1C0u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x019E02 */
        if (m68k_cond(c, 15)) { c->pc = 0x019E0Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019E04u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019E04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019E04 */
        u32 _a = 0xFFFFEC44u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x019E08 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_019E0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019E0E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_019E10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019E10 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019E14 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x170u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019E18 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xFF80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019E1C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x019E1E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x019E20 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x019E22 */
        if (m68k_cond(c, 10)) { c->pc = 0x019E28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019E24u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019E24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019E24 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x019E26 */
        c->pc = 0x019E30u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_019E28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019E28 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x1C0u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x019E2C */
        if (m68k_cond(c, 15)) { c->pc = 0x019E30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019E2Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019E2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019E2E */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x019E30u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_019E30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019E30 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFEC44u, (u16)(_v));
    }
    { /* 0x019E34 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_019E36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019E36 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x019E38 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x019E3A */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x019E3C */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[6] += 4u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x019E3E */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x019E40 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x019E42 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x019E44 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x019E46 */
        c->pc = 0x00001DD2u;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_019EAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019EAC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x019EB0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x019EB4 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, (u16)0x10u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x019EB8 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x019EBC */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x019EC0 */
        c->a[6] = 0xFFFFB000u;
    }
    { /* 0x019EC4 */
        u32 _v = 0xFFFFD680u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x019ECA */
        c->a[3] = 0x00007CC0u;
    }
    { /* 0x019ED0 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    c->pc = 0x019ED2u;
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_019ED2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019ED2 */
        u32 _tgt = 0x000058ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x019ED8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_019ED8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019ED8 */
        if (m68k_cond(c, 6)) { c->pc = 0x019F12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019EDAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019EDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019EDA */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x019EDC */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x019EE0 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x019EE4 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x019EE8 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x019EEA */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x019EEC */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x019EEE */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x019EF0 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x3000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x019EF4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x3080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x019EF8 */
        u32 _r = (u32)(s32)(s16)(c->d[2] & 0xFFFFu);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x019EFA */
        u32 _r = (u32)(s32)(s16)(c->d[1] & 0xFFFFu);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x019EFC */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 2), 7u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x019EFE */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 1), 5u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x019F00 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x019F02 */
        u32 _s = c->d[3];
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x019F04 */
        u32 _s = c->d[3];
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x019F06 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x019F0A */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x019F0E */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x019F10 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x019F12u;
    c->cycles -= 224; c->total_cycles += 224ull;
}

void recomp_019F12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019F12 */
        u32 _s = c->d[7];
        m68k_cmp32(c, _s, c->a[6]);
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x019F14 */
        if (m68k_cond(c, 12)) { c->pc = 0x019F28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019F16u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019F16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019F16 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x019F18 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x019F1C */
        u16 _dst = m68k_get_d16(c, 5);
        m68k_cmp16(c, (u16)0x18u, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x019F20 */
        if (m68k_cond(c, 15)) { c->pc = 0x019ED2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019F22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019F22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019F22 */
        u16 _dst = m68k_get_d16(c, 5);
        m68k_cmp16(c, (u16)0x40u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x019F26 */
        if (m68k_cond(c, 12)) { c->pc = 0x019ED2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x019F28u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_019F28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x019F28 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A030(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A030 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01A034 */
        if (m68k_cond(c, 6)) { c->pc = 0x01A04Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A036u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A036(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A036 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01A038 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A03Eu);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01A03E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A03E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A044 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x01A04A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01A04Eu;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01A04E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A04E */
        u32 _v = bus_read32(g, 0xFFFFA0F0u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01A052 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A056 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01A05A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A05E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x40u, _dst);
    }
    c->cycles -= 96; c->total_cycles += 96ull;
    { /* 0x01A064 */
        if (m68k_cond(c, 14)) { c->pc = 0x01A072u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A066u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A066(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A066 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A06Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A06C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A06C */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A072(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A072 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A0DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A0DA */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01A0DC */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01A0E0 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01A0E2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001A0E4u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A0E6 */
        c->pc = m68k_calc_index(c, 0x0001A0E8u, 0x0002u);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01A0EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A0EA */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(142));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A0F0 */
        c->a[6] -= 4u;
        u32 _a = c->a[6];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xBC00E4u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A0F6 */
        u32 _a = c->a[2];
        u32 _dst = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = (u32)(_dst | 0x1080118u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A0FC */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(314));
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x01A100 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(154));
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    c->cycles -= 106; c->total_cycles += 106ull;
    c->pc = 0x01A104u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01A108(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A108 */
        u32 _a = c->a[2];
        u32 _dst = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = (u32)(_dst | 0x1080118u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A10E */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(382));
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    { /* 0x01A112 */
        u32 _a = c->a[2];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    c->pc = 0x01A114u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01A116(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A116 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x01A11C */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01A11E */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01A120 */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A126u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01A118(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A118 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01A11C */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01A11E */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01A120 */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A126u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01A126(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A126 */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01A12A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A12A */
        u32 _tgt = 0x00059898u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A130u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A130(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A130 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01A134 */
        if (m68k_cond(c, 15)) { c->pc = 0x01A176u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A136u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A136(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A136 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A13Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A13C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A13C */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01A140 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01A146 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01A14C */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01A152 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A158u);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01A158(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A158 */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01A15C */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01A162 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01A168 */
        u16 _v = 0x00E0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01A16E */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A172 */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_01A176(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A176 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A178(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A178 */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A17E */
        if (m68k_cond(c, 7)) { c->pc = 0x01A2DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A182u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01A182(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A182 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A184(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A184 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A188 */
        if (m68k_cond(c, 10)) { c->pc = 0x01A18Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A18Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A18A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A18A */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01A18E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A18E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A190(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A190 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA248u, (u16)(_v));
    }
    { /* 0x01A196 */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA24Au, (u16)(_v));
    }
    { /* 0x01A19C */
        u16 _v = 0x00B4u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01A1A2 */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_01A1A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A1A6 */
        u32 _v = bus_read32(g, 0xFFFFA0F0u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01A1AA */
        u32 _dst = c->d[0];
        u32 _r = m68k_add32(c, (u32)0x4000u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01A1B0 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x180000u, _dst);
    }
    c->cycles -= 46; c->total_cycles += 46ull;
    { /* 0x01A1B6 */
        if (m68k_cond(c, 15)) { c->pc = 0x01A1BEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A1B8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A1B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A1B8 */
        u32 _v = 0x00180000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x01A1BEu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01A1BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A1BE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x01A1C2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01A1C6 */
        if (m68k_cond(c, 10)) { c->pc = 0x01A1CCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A1C8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A1C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A1C8 */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01A1CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A1CC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A1CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A1CE */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A1D4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A1D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A1D4 */
        if (m68k_cond(c, 6)) { c->pc = 0x01A1F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A1D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A1D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A1D6 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01A1DA */
        u32 _a = 0xFFFFA242u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A1DE */
        u32 _a = 0xFFFFA243u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A1E2 */
        u32 _a = 0xFFFFA244u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A1E6 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01A1EC */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_01A1F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A1F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A1F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A1F2 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA240u, (u8)(_v));
    }
    { /* 0x01A1F8 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01A1FE */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01A202(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A202 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A206 */
        if (m68k_cond(c, 10)) { c->pc = 0x01A216u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A208u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A208(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A208 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A20C */
        u32 _a = 0xFFFFA09Cu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01A212 */
        if (m68k_cond(c, 7)) { c->pc = 0x01A2DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A216u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01A216(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A216 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A218(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A218 */
        u32 _v = 0x00017A7Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA18Cu, (u32)(_v));
    }
    { /* 0x01A220 */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01A224(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A224 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A22Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A22A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A22A */
        if (m68k_cond(c, 6)) { c->pc = 0x01A234u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A22Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A22C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A22C */
        u16 _v = 0x003Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01A230 */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01A234(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A234 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A236(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A236 */
        u8 _v = bus_read8(g, 0xFFFFA244u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01A23A */
        if (m68k_cond(c, 7)) { c->pc = 0x01A240u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A23Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A23C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A23C */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01A240(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A240 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A256 */
        u32 _v = 0x0001A2E0u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA270u, (u32)(_v));
    }
    { /* 0x01A25E */
        u16 _v = 0x00F0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4FAu, (u16)(_v));
    }
    { /* 0x01A264 */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01A268(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A268 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0DFu, (u8)(_v));
    }
    { /* 0x01A26E */
        u32 _a = 0xFFFFA0E1u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A272 */
        u16 _v = 0x0130u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4FAu, (u16)(_v));
    }
    { /* 0x01A278 */
        c->pc = 0x01A2DAu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_01A27C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A27C */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01A27E */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x01A282 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01A284 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A288u);
        c->pc = 0x01A29Cu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01A288(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A288 */
        c->a[6] = 0xFFFFD780u;
    }
    { /* 0x01A28C */
        c->d[0] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01A28E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A292u);
        c->pc = 0x01A29Cu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01A292(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A292 */
        u16 _dst = m68k_get_d16(c, 1);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01A296 */
        if (m68k_cond(c, 7)) { c->pc = 0x01A2DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A29Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01A29A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A29A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A29C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A29C */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01A2A0 */
        if (m68k_cond(c, 7)) { c->pc = 0x01A2AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A2A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A2A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A2A2 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01A2A4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01A2B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A2A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A2A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A2A6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x18u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A2AC */
        if (m68k_cond(c, 6)) { c->pc = 0x01A2B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A2AEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A2AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A2AE */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[1] |= _bit;
    }
    { /* 0x01A2B0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A2B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A2B2 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[1] &= ~_bit;
    }
    { /* 0x01A2B4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A2B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A2B6 */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A2BA */
        u32 _tgt = 0x0000CAB6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A2C0u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01A2C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A2C0 */
        u32 _v = 0x0007BB54u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA234u, (u32)(_v));
    }
    { /* 0x01A2C8 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01A2CE */
        c->pc = 0x0001ED8Cu;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01A2D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A2D4 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    c->pc = 0x01A2DAu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A2DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A2DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A2DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01A2E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A2E0 */
        u32 _a = 0xFFFFA0FCu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x100u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A2E6 */
        if (m68k_cond(c, 15)) { c->pc = 0x01A30Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A2E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A2E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A2E8 */
        u32 _a = 0xFFFFA0ECu;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A2EC */
        u32 _v = 0x01000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0FCu, (u32)(_v));
    }
    { /* 0x01A2F4 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A2F8 */
        u32 _a = 0xFFFFA104u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A2FC */
        u32 _v = 0x00017B9Cu;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA18Cu, (u32)(_v));
    }
    { /* 0x01A304 */
        c->pc = 0x0001ED8Cu;
    }
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_01A30A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A30A */
        u32 _a = 0xFFFFA104u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A312 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01A314(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A314 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A31A */
        if (m68k_cond(c, 7)) { c->pc = 0x01A350u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A31Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A31C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A31C */
        if (m68k_cond(c, 14)) { c->pc = 0x01A376u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A31Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A31E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A31E */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A324u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A324(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A324 */
        c->d[7] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x01A326 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A32Cu);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01A32C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A32C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A332 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A338 */
        u32 _v = 0x0008A664u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01A340 */
        u16 _v = 0x0060u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01A346 */
        u16 _v = 0x00F0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01A34C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01A350u;
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01A350(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A350 */
        u32 _v = c->a[1];
        c->a[6] = (u32)(_v);
    }
    { /* 0x01A352 */
        u32 _v = 0xFFFFD700u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x01A358 */
        u32 _tgt = 0x000058ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A35Eu);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01A35E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A35E */
        if (m68k_cond(c, 6)) { c->pc = 0x01A386u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A360u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A360(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A360 */
        u16 _v = 0x003Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01A364 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01A368 */
        u32 _v = 0x00080000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01A370 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A374 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01A376(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A376 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01A37A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A37E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1E0u, _dst);
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x01A384 */
        if (m68k_cond(c, 14)) { c->pc = 0x01A388u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A386u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A386(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A386 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A388(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A388 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A38E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A38E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A392 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01A394 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001A396u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A398 */
        c->pc = m68k_calc_index(c, 0x0001A39Au, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01A3A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A3A8 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A3AEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A3AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A3AE */
        c->d[7] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x01A3B0 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A3B6u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01A3B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A3B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A3BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A3C2 */
        u32 _v = 0x0008A664u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01A3CA */
        u16 _v = 0x01E0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01A3D0 */
        u16 _v = 0x00D0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01A3D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01A3DAu;
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01A3DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A3DA */
        u32 _v = c->a[1];
        c->a[6] = (u32)(_v);
    }
    { /* 0x01A3DC */
        u32 _v = 0xFFFFD700u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x01A3E2 */
        u32 _tgt = 0x000058ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A3E8u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01A3E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A3E8 */
        if (m68k_cond(c, 6)) { c->pc = 0x01A402u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A3EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A3EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A3EA */
        u16 _v = 0x003Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01A3EE */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01A3F2 */
        u32 _v = 0xFFFE0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01A3FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A3FE */
        c->pc = 0x01A49Eu;
    }
    c->cycles -= 82; c->total_cycles += 82ull;
}

void recomp_01A402(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A402 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A404(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A404 */
        u32 _tgt = 0x00005906u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A40Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A40A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A40A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A410 */
        if (m68k_cond(c, 13)) { c->pc = 0x01A49Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A414u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01A414(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A414 */
        u8 _v = bus_read8(g, 0xFFFFA242u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01A418 */
        if (m68k_cond(c, 7)) { c->pc = 0x01A422u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A41Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A41A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A41A */
        u32 _a = 0xFFFFA242u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A41E */
        c->pc = 0x01A49Eu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01A422(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A422 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A424(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A424 */
        u32 _tgt = 0x00005906u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A42Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A42A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A42A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A430 */
        if (m68k_cond(c, 13)) { c->pc = 0x01A43Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A432u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A432(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A432 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A43A */
        c->pc = 0x01A444u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01A43C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A43C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x01A444u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01A444(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A444 */
        u8 _v = bus_read8(g, 0xFFFFA242u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01A448 */
        if (m68k_cond(c, 7)) { c->pc = 0x01A462u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A44Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A44A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A44A */
        u32 _a = 0xFFFFA242u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A44E */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01A456 */
        u32 _v = 0x00060000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x01A45E */
        c->pc = 0x01A49Eu;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_01A462(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A462 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A464(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A464 */
        u32 _tgt = 0x00005906u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A46Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A46A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A46A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x9000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A472 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x01A476 */
        if (m68k_cond(c, 10)) { c->pc = 0x01A490u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A478u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A478(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A478 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x08u));
    }
    { /* 0x01A47E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xA8u, _dst);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x01A484 */
        if (m68k_cond(c, 14)) { c->pc = 0x01A490u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A486u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A486(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A486 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01A48C */
        c->pc = 0x01A49Eu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01A490(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A490 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A492(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A492 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA243u, (u8)(_v));
    }
    { /* 0x01A498 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01A49E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A49E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A4A2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01A4A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A4A4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01A4A8 */
        if (m68k_cond(c, 6)) { c->pc = 0x01A4DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A4AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A4AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A4AA */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A4B0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A4B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A4B0 */
        c->d[7] = 0x00000011u; m68k_set_nz32(c, 0x00000011u);
    }
    { /* 0x01A4B2 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A4B8u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01A4B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A4B8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x8Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A4BE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xFDu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A4C4 */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x01A4CA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A4CE */
        u32 _v = 0x0001A51Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01A4D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01A4DAu;
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01A4DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A4DA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01A4DE */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01A4E0 */
        if (m68k_cond(c, 7)) { c->pc = 0x01A514u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A4E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A4E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A4E2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A4E8 */
        if (m68k_cond(c, 6)) { c->pc = 0x01A4F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A4EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A4EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A4EA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x08u));
    }
    { /* 0x01A4F0 */
        c->pc = 0x01A4F8u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01A4F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A4F2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    c->pc = 0x01A4F8u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01A4F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A4F8 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01A4FE */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01A504 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A508 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x10u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A50E */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_01A514(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A514 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A51A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A51A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01A51E */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01A520 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01A524 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(1)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    c->pc = 0x01A528u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01A538(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A538 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A53C */
        if (m68k_cond(c, 10)) { c->pc = 0x01A54Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A53Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A53E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A53E */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x01A544 */
        u16 _v = 0x007Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A548 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A54Eu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01A54E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A54E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A552 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01A554 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001A556u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A558 */
        c->pc = m68k_calc_index(c, 0x0001A55Au, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01A55C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A55C */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A560 */
        c->a[0] -= 4u;
        u32 _a = c->a[0];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xCE00DCu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x01A566u;
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_01A56C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A56C */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A572u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A572(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A572 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01A578 */
        u32 _v = 0x0008121Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01A580 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A584 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A588 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A58C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A590 */
        u16 _v = 0x0038u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01A596 */
        u16 _v = 0x0097u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01A59C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(70));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A5A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(72));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A5A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(74));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A5A8 */
        u16 _v = 0xFF00u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFE802u, (u16)(_v));
    }
    { /* 0x01A5AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01A5B2u;
    c->cycles -= 244; c->total_cycles += 244ull;
}

void recomp_01A5B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A5B2 */
        u32 _tgt = 0x00059898u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A5B8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A5B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A5B8 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01A5BC */
        if (m68k_cond(c, 15)) { c->pc = 0x01A5FAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A5BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A5BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A5BE */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A5C4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A5C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A5C4 */
        u16 _v = 0x003Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01A5C8 */
        u16 _v = 0xFF64u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01A5CE */
        u16 _v = 0x0024u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01A5D4 */
        u16 _v = 0x0022u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01A5DA */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A5E0u);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01A5E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A5E0 */
        u16 _v = 0x003Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01A5E4 */
        u16 _v = 0xFF84u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01A5EA */
        u16 _v = 0x0034u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01A5F0 */
        u16 _v = 0x0036u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01A5F6 */
        c->pc = 0x01A6BAu;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_01A5FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A5FA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A5FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A5FC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A600u);
        c->pc = 0x01A6C0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01A600(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A600 */
        u32 _v = 0x01400000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01A606 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x01A60A */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01A60C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01A610 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x01A612 */
        if (m68k_cond(c, 10)) { c->pc = 0x01A616u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A614u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A614(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A614 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x01A616u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_01A616(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A616 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x4000u, _dst);
    }
    c->cycles -= 14; c->total_cycles += 14ull;
    { /* 0x01A61C */
        if (m68k_cond(c, 14)) { c->pc = 0x01A628u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A620u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01A620(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A620 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A624 */
        c->pc = 0x01A6BAu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01A628(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A628 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A62A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A62A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A62Eu);
        c->pc = 0x01A6C0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01A62E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A62E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA242u, (u8)(_v));
    }
    { /* 0x01A634 */
        c->pc = 0x01A6BAu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01A638(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A638 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A63Cu);
        c->pc = 0x01A6C0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01A63C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A63C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(70));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 6u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A640 */
        u8 _v = bus_read8(g, 0xFFFFA243u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01A644 */
        if (m68k_cond(c, 7)) { c->pc = 0x01A650u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A646u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A646(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A646 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01A64C */
        c->pc = 0x01A6BAu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01A650(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A650 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A652(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A652 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A656u);
        c->pc = 0x01A6C0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01A656(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A656 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(70));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 6u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A65A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01A65E */
        if (m68k_cond(c, 10)) { c->pc = 0x01A67Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A660u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A660(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A660 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(70));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A664 */
        u32 _v = 0xFFFC0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01A66C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01A672 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x60u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A678 */
        c->pc = 0x01A6BAu;
    }
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_01A67C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A67C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A67E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A67E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A682u);
        c->pc = 0x01A6C0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01A682(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A682 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A68A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1Cu, _dst);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x01A690 */
        if (m68k_cond(c, 13)) { c->pc = 0x01A69Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A692u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A692(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A692 */
        u32 _v = 0x001C0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    c->pc = 0x01A69Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A69A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A69A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x300u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A6A0 */
        if (m68k_cond(c, 13)) { c->pc = 0x01A6A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A6A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A6A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A6A2 */
        c->pc = 0x01A6BAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01A6A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A6A6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A6A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A6A8 */
        u16 _v = bus_read16(g, 0xFFFFE800u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFEC02u, (u16)(_v));
    }
    { /* 0x01A6AE */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA244u, (u8)(_v));
    }
    { /* 0x01A6B4 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01A6BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A6BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A6BE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01A6C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A6C0 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01A6C4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A6C8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFE802u, (u16)(_v));
    }
    { /* 0x01A6CE */
        u32 _a = 0xFFFFE802u;
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x100u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A6D4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A6D8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01A6DC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01A6DE */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x01A6E4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A6E8 */
        u16 _s = 0x0030u;
        c->d[0] = m68k_muls(c, _s, m68k_get_d16(c, 0));
    }
    { /* 0x01A6EC */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01A6EE */
        u32 _a = 0xFFFFE802u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A6F2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A6F6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x1Fu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01A6FA */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 240; c->total_cycles += 240ull;
    { /* 0x01A6FE */
        if (m68k_cond(c, 13)) { c->pc = 0x01A75Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A700u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A700(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A700 */
        c->a[2] = 0xFFFF7000u;
    }
    { /* 0x01A706 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x01A70A */
        c->a[3] = (u32)(c->a[1] + (u32)(s32)(80));
    }
    { /* 0x01A70E */
        u16 _s = 0x0200u;
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x01A712 */
        u8 _v = bus_read8(g, c->a[2]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x01A714 */
        u16 _s = 0x0200u;
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x01A718 */
        u8 _v = bus_read8(g, c->a[2]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x01A71A */
        u16 _s = 0x0200u;
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x01A71E */
        u8 _v = bus_read8(g, c->a[2]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x01A720 */
        u16 _s = 0x0200u;
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x01A724 */
        u8 _v = bus_read8(g, c->a[2]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x01A726 */
        u16 _s = 0x0200u;
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x01A72A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01A72E */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0xC000u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01A732 */
        c->a[5] = 0xFFFF0000u;
    }
    { /* 0x01A738 */
        c->a[6] = (u32)(c->a[1] + (u32)(s32)(80));
    }
    { /* 0x01A73C */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01A742 */
        c->d[6] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x01A744 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01A746 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A74Cu);
        c->pc = _tgt;
    }
    c->cycles -= 228; c->total_cycles += 228ull;
}

void recomp_01A74C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A74C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A752 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A756 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(68));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01A75Au;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01A75A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A75A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A75C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A75C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A762 */
        if (m68k_cond(c, 7)) { c->pc = 0x01A77Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A764u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A764(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A764 */
        if (m68k_cond(c, 14)) { c->pc = 0x01A79Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A766u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A766(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A766 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01A76C */
        u32 _v = 0x0008121Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01A774 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(68)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01A77A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01A77Eu;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01A77E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A77E */
        u8 _v = bus_read8(g, 0xFFFFA244u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01A782 */
        if (m68k_cond(c, 6)) { c->pc = 0x01A7F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A784u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A784(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A784 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A788 */
        if (m68k_cond(c, 10)) { c->pc = 0x01A798u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A78Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A78A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A78A */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x01A790 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(58));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A794 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01A798u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01A798(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A798 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A79A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A79A */
        u8 _v = bus_read8(g, 0xFFFFA244u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01A79E */
        if (m68k_cond(c, 6)) { c->pc = 0x01A7F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A7A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A7A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(58));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A7A4 */
        if (m68k_cond(c, 10)) { c->pc = 0x01A7F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A7A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A7A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7A6 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(58)), (u16)(_v));
    }
    { /* 0x01A7AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01A7B0 */
        if (m68k_cond(c, 10)) { c->pc = 0x01A7C0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A7B2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A7B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7B2 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x01A7B8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(68)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01A7BE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01A7C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7C0 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A7C6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A7C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7C6 */
        if (m68k_cond(c, 6)) { c->pc = 0x01A7F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A7C8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A7C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7C8 */
        u16 _v = 0x003Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01A7CC */
        u16 _v = bus_read16(g, 0xFFFFE802u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A7D0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xA0u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01A7D4 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01A7D8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01A7DC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01A7E0 */
        u16 _v = 0x0016u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A7E4 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01A7E8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01A7EC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    c->pc = 0x01A7F0u;
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_01A7EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7EA */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst | 0x3D40000Au); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x01A7F0u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A7F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A7F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7F2 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A7F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7F8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01A7FC */
        if (m68k_cond(c, 6)) { c->pc = 0x01A83Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A7FEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A7FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A7FE */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A804u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A804(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A804 */
        c->d[7] = 0x0000001Eu; m68k_set_nz32(c, 0x0000001Eu);
    }
    { /* 0x01A806 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A80Cu);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01A80C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A80C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A812 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x01A818 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A81C */
        u32 _v = 0x0001A87Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01A824 */
        u32 _v = 0xFFFB0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01A82C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01A832 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A836 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01A83Au;
    c->cycles -= 156; c->total_cycles += 156ull;
}

void recomp_01A83A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A83A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A83E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01A842 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01A846 */
        if (m68k_cond(c, 4)) { c->pc = 0x01A878u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A848u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A848(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A848 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A84C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01A850 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01A854 */
        if (m68k_cond(c, 4)) { c->pc = 0x01A878u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A856u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A856(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A856 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(38)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A85A */
        if (m68k_cond(c, 7)) { c->pc = 0x01A878u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A85Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A85C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A85C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01A860 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A864 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01A86C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(11));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x01u));
    }
    { /* 0x01A872 */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_01A878(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A878 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A87E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A87E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x01A882 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01A884 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x01A888 */
        u8 _v = bus_read8(g, (u32)(c->a[0] + (u32)(s32)(3)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    c->pc = 0x01A88Cu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01A8DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A8DE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A8E2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01A90E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A90E */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01A914 */
        u16 _v = 0x0190u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01A91A */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01A920u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01A920(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A920 */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01A924 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01A92A */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01A930 */
        u16 _v = 0x0170u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01A936 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A93A */
        c->pc = 0x01A8DEu;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_01A948(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A948 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01A94C */
        c->pc = 0x01A8DEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01A988(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A988 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01A98A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01A98E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01A990 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001A992u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01A994 */
        c->pc = m68k_calc_index(c, 0x0001A996u, 0x0002u);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01A996(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A996 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01A99A */
        c->a[4] -= 1u;
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A99E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x4Au); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01A9A2 */
        c->a[6] -= 2u;
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x31FCu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01A9A6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01A9AA */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA242u, (u16)(_v));
    }
    { /* 0x01A9B0 */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01A9B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A9BA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_01A9A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A9A4 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA240u, (u16)(_v));
    }
    { /* 0x01A9AA */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA242u, (u16)(_v));
    }
    { /* 0x01A9B0 */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01A9B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01A9BA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01A9BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A9BC */
        u32 _v = bus_read32(g, 0xFFFFA1B8u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A9C0 */
        if (m68k_cond(c, 6)) { c->pc = 0x01A9D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A9C2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A9C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A9C2 */
        u32 _v = 0x0001A9EEu;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1BCu, (u32)(_v));
    }
    c->pc = 0x01A9CAu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01A9CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A9CA */
        u32 _v = 0x00006866u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1B8u, (u32)(_v));
    }
    { /* 0x01A9D2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01A9D6u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01A9D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A9D6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A9D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A9D8 */
        u32 _v = 0x0001A9F6u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA1BCu, (u32)(_v));
    }
    { /* 0x01A9E0 */
        c->pc = 0x01A9CAu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01A9E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A9E2 */
        u32 _v = bus_read32(g, 0xFFFFA1B8u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01A9E6 */
        if (m68k_cond(c, 6)) { c->pc = 0x01A9ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01A9E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01A9E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A9E8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01A9ECu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A9EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A9EC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01A9FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01A9FE */
        u8 _v = bus_read8(g, 0xFFFFA34Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01AA02 */
        if (m68k_cond(c, 6)) { c->pc = 0x01AA72u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AA04u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AA04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA04 */
        u16 _v = bus_read16(g, 0xFFFFA240u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01AA08 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AA0Cu);
        c->pc = 0x01AA78u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01AA0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA0C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(8)), (u16)(_v));
    }
    { /* 0x01AA10 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01AA14 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(8)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x01AA18 */
        if (m68k_cond(c, 7)) { c->pc = 0x01AA70u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AA1Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AA1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA1A */
        u16 _v = bus_read16(g, 0xFFFFA242u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01AA1E */
        if (m68k_cond(c, 11)) { c->pc = 0x01AA2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AA20u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AA20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA20 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AA22 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xBu, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01AA26 */
        if (m68k_cond(c, 15)) { c->pc = 0x01AA34u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AA28u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AA28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA28 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01AA2A */
        c->pc = 0x01AA34u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01AA2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA2C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x01AA2E */
        if (m68k_cond(c, 10)) { c->pc = 0x01AA34u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AA30u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AA30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA30 */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x01AA34u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01AA34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA34 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01AA38 */
        u16 _v = 0x01C0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01AA3C */
        u16 _s = m68k_get_d16(c, 0);
        c->d[1] = m68k_mulu(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x01AA3E */
        c->a[5] = 0xFFFF0000u;
    }
    { /* 0x01AA44 */
        u16 _s = m68k_get_d16(c, 1);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x01AA46 */
        c->a[6] = 0x0000E280u;
    }
    { /* 0x01AA4C */
        u16 _v = bus_read16(g, 0xFFFFA244u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 118; c->total_cycles += 118ull;
    { /* 0x01AA50 */
        if (m68k_cond(c, 7)) { c->pc = 0x01AA58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AA52u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AA4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA4A */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01AA4C */
        u16 _v = bus_read16(g, 0xFFFFA244u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x01AA50 */
        if (m68k_cond(c, 7)) { c->pc = 0x01AA58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AA52u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AA52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA52 */
        c->a[6] = 0x0000C280u;
    }
    c->pc = 0x01AA58u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01AA58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA58 */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01AA5A */
        c->d[7] = 0x00000020u; m68k_set_nz32(c, 0x00000020u);
    }
    { /* 0x01AA5C */
        c->d[4] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    c->pc = 0x01AA5Eu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01AA5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA5E */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AA64u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01AA64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA64 */
        u16 _s = 0x0040u;
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x01AA68 */
        u16 _s = 0x0080u;
        c->a[6] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01AA6C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 4) - 1u);
            m68k_set_d16(c, 4, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01AA5Eu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01AA70u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01AA70u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01AA70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA70 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AA72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA72 */
        c->pc = 0x0001ED8Cu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AA78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA78 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xAu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AA7C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AA80 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01AA82 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01AA84 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01AA86 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01AA88 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01AA8A */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01AA8C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AA90 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 82; c->total_cycles += 82ull;
}

void recomp_01AA92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AA92 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01AA94 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01AA98 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01AA9A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001AA9Cu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01AA9E */
        c->pc = m68k_calc_index(c, 0x0001AAA0u, 0x0002u);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01AAA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AAA2 */
        c->sr |= 0x12u;
    }
    { /* 0x01AAA6 */
        u32 _a = m68k_calc_index(c, c->a[2], 0x0166u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xC80110u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AAAE */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[2] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[2] &= ~_bit;
    }
    { /* 0x01AAB0 */
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    c->pc = 0x01AAB2u;
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_01AADE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AADE */
        u32 _v = 0xFFA80000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01AAE4 */
        u32 _s = bus_read32(g, 0xFFFFA0F8u);
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x01AAE8 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 5u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01AAEA */
        u32 _a = 0xFFFFA0F8u;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AAEE */
        u32 _v = 0xFFF80000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01AAF4 */
        u32 _s = bus_read32(g, 0xFFFFA0FCu);
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x01AAF8 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 5u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01AAFA */
        u32 _a = 0xFFFFA0FCu;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AAFE */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x2000u, _dst);
    }
    c->cycles -= 162; c->total_cycles += 162ull;
    { /* 0x01AB04 */
        if (m68k_cond(c, 14)) { c->pc = 0x01AB12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AB06u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AB06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB06 */
        u32 _a = 0xFFFFA100u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AB0A */
        u32 _a = 0xFFFFA104u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AB0E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AB12u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01AB12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB12 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AB14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB14 */
        u32 _v = 0x00000200u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01AB1A */
        u32 _a = 0xFFFFA0FCu;
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0xFFE80000u, _dst);
    }
    c->cycles -= 38; c->total_cycles += 38ull;
    { /* 0x01AB22 */
        if (m68k_cond(c, 12)) { c->pc = 0x01AB26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AB24u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AB24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB24 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x01AB26u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_01AB26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB26 */
        u32 _a = 0xFFFFA104u;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AB2A */
        u16 _v = bus_read16(g, 0xFFFFA246u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x01AB2E */
        if (m68k_cond(c, 7)) { c->pc = 0x01AB52u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AB30u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AB30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB30 */
        u32 _v = 0x00000C00u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA100u, (u32)(_v));
    }
    { /* 0x01AB38 */
        u32 _v = 0xFFFF6000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA104u, (u32)(_v));
    }
    { /* 0x01AB40 */
        u32 _a = 0xFFFFA246u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01AB44 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Cu, (u16)(_v));
    }
    { /* 0x01AB4A */
        u32 _a = 0xFFFFA160u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01AB4E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AB52u;
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01AB52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB52 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AB54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB54 */
        u32 _a = 0xFFFFA0FCu;
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0xFFC00000u, _dst);
    }
    c->cycles -= 26; c->total_cycles += 26ull;
    { /* 0x01AB5C */
        if (m68k_cond(c, 14)) { c->pc = 0x01AB68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AB5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AB5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB5E */
        u16 _v = 0x0380u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4FAu, (u16)(_v));
    }
    { /* 0x01AB64 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AB68u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01AB68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB68 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AB6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB6A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AB6Eu);
        c->pc = 0x01AF18u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01AB6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB6E */
        u32 _a = 0xFFFFA104u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0xC00u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AB76 */
        u32 _a = 0xFFFFA104u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x01AB7C */
        if (m68k_cond(c, 15)) { c->pc = 0x01AB86u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AB7Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AB7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB7E */
        u32 _v = 0x00010000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA104u, (u32)(_v));
    }
    c->pc = 0x01AB86u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01AB86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB86 */
        u32 _a = 0xFFFFA0FCu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x10u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01AB8C */
        if (m68k_cond(c, 13)) { c->pc = 0x01ABB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AB8Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AB8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AB8E */
        u32 _v = bus_read32(g, 0xFFFFA104u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01AB92 */
        u32 _a = 0xFFFFA104u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AB96 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01AB98 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x01AB9C */
        u32 _a = 0xFFFFA0FCu;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ABA0 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0FCu, (u16)(_v));
    }
    { /* 0x01ABA6 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01ABAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01ABB0u;
    c->cycles -= 134; c->total_cycles += 134ull;
}

void recomp_01ABB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ABB0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01ABB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ABB2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01ABB6u);
        c->pc = 0x01AF18u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01ABB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ABB6 */
        u32 _a = 0xFFFFA0ECu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xFF00u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01ABBC */
        if (m68k_cond(c, 15)) { c->pc = 0x01ABC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ABBEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ABBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ABBE */
        u32 _a = 0xFFFFA0F4u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x2000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ABC6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01ABC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ABC8 */
        u16 _v = 0xFF00u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0ECu, (u16)(_v));
    }
    { /* 0x01ABCE */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ABD2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x01ABD6 */
        if (m68k_cond(c, 10)) { c->pc = 0x01AC06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ABD8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ABD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ABD8 */
        u32 _a = 0xFFFFA18Cu;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ABDC */
        u32 _a = 0xFFFFA190u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ABE0 */
        c->a[3] = 0x000A5F1Au;
    }
    { /* 0x01ABE6 */
        c->a[2] = 0xFFFFF6C0u;
    }
    { /* 0x01ABEA */
        u32 _tgt = 0x00005C22u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01ABF0u);
        c->pc = _tgt;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_01ABF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ABF0 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x01ABF6 */
        u16 _v = 0x1800u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA248u, (u16)(_v));
    }
    { /* 0x01ABFC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01AC02 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AC06u;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_01AC06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC06 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AC08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC08 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AC0Cu);
        c->pc = 0x01AF18u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01AC0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC0C */
        u32 _a = 0xFFFFA248u;
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x18u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01AC12 */
        if (m68k_cond(c, 10)) { c->pc = 0x01AC22u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AC14u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AC14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC14 */
        u32 _a = 0xFFFFA248u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01AC18 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01AC1E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AC22u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01AC22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC22 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AC24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC24 */
        u32 _v = 0xFFC80000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01AC2A */
        u32 _s = bus_read32(g, 0xFFFFA0F8u);
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x01AC2E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x01AC30 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01AC32 */
        u32 _a = 0xFFFFA0F8u;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AC36 */
        u32 _v = 0xFFE40000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01AC3C */
        u32 _s = bus_read32(g, 0xFFFFA0FCu);
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x01AC40 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x01AC42 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 4u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x01AC44 */
        u32 _a = 0xFFFFA0FCu;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AC48 */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01AC4A */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x01AC4C */
        u16 _dst = m68k_get_d16(c, 2);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 168; c->total_cycles += 168ull;
    { /* 0x01AC50 */
        if (m68k_cond(c, 4)) { c->pc = 0x01AC70u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AC52u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AC52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC52 */
        u32 _r = (c->d[3] >> 16) | (c->d[3] << 16);
        c->d[3] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01AC54 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x01AC56 */
        u16 _dst = m68k_get_d16(c, 3);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01AC5A */
        if (m68k_cond(c, 4)) { c->pc = 0x01AC70u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AC5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AC5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC5C */
        u32 _a = 0xFFFFA100u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AC60 */
        u32 _a = 0xFFFFA104u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AC64 */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AC68 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AC6C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AC70u;
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01AC70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC70 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AC72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC72 */
        u16 _v = bus_read16(g, 0xFFFFA246u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01AC76 */
        if (m68k_cond(c, 7)) { c->pc = 0x01AC9Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AC78u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AC78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC78 */
        u32 _a = 0xFFFFA246u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01AC7C */
        u32 _v = bus_read32(g, 0xFFFFA0F8u);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0E8u, (u32)(_v));
    }
    { /* 0x01AC82 */
        u32 _v = bus_read32(g, 0xFFFFA0FCu);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0ECu, (u32)(_v));
    }
    { /* 0x01AC88 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA244u, (u8)(_v));
    }
    { /* 0x01AC8E */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01AC94 */
        u32 _a = 0xFFFFA254u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01AC98 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AC9Cu;
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_01AC9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC9C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AC9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AC9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01ACA2 */
        if (m68k_cond(c, 10)) { c->pc = 0x01ACAEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ACA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ACA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACA4 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01ACAA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01ACAEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01ACAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACAE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01ACB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACB0 */
        u16 _v = bus_read16(g, 0xFFFFA246u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01ACB4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01ACD0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ACB6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ACB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACB6 */
        u32 _a = 0xFFFFA246u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ACBA */
        u32 _v = 0x000A0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x01ACC2 */
        u16 _v = 0x004Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01ACC6 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01ACCCu);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_01ACCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACCC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01ACD0u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01ACD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACD0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01ACD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACD2 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01ACD8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01ACD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACD8 */
        if (m68k_cond(c, 6)) { c->pc = 0x01ACE2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ACDAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ACDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACDA */
        u16 _v = 0x0039u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01ACDE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01ACE2u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01ACE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACE2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01ACE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ACE4 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01ACE8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01ACEC */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 7u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01ACEE */
        u32 _a = 0xFFFFE800u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ACF2 */
        u32 _a = 0xFFFFA0F4u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x9000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ACFA */
        u32 _a = 0xFFFFA0F4u;
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0xFFFB0000u, _dst);
    }
    c->cycles -= 98; c->total_cycles += 98ull;
    { /* 0x01AD02 */
        if (m68k_cond(c, 14)) { c->pc = 0x01AD08u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AD04u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AD04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD04 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AD08u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AD08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD08 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AD0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD0A */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01AD0E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AD12 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AD14 */
        u32 _a = 0xFFFFE800u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01AD18 */
        u32 _v = bus_read32(g, 0xFFFFA0F4u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01AD1C */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 3u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01AD1E */
        u32 _a = 0xFFFFA0F4u;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AD22 */
        u32 _v = bus_read32(g, 0xFFFFA0F4u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 110; c->total_cycles += 110ull;
    { /* 0x01AD26 */
        if (m68k_cond(c, 10)) { c->pc = 0x01AD2Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AD28u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AD28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD28 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x01AD2Au;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_01AD2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD2A */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x8000u, _dst);
    }
    c->cycles -= 14; c->total_cycles += 14ull;
    { /* 0x01AD30 */
        if (m68k_cond(c, 14)) { c->pc = 0x01AD3Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AD32u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AD32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD32 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AD36 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AD3Au;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01AD3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD3A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AD3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD3C */
        u32 _tgt = 0x00059898u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AD42u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01AD42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD42 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01AD46 */
        if (m68k_cond(c, 15)) { c->pc = 0x01AD88u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AD48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AD48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD48 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AD4Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01AD4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD4E */
        u16 _v = 0x007Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01AD52 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01AD58 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01AD5E */
        u16 _v = 0x0130u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01AD64 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AD6Au);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01AD6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD6A */
        u16 _v = 0x007Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01AD6E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01AD74 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01AD7A */
        u16 _v = 0x0110u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01AD80 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01AD84 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AD88u;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_01AD88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD88 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AD8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD8A */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01AD90 */
        if (m68k_cond(c, 6)) { c->pc = 0x01AD96u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AD92u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AD92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD92 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AD96u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AD96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD96 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AD98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AD98 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01AD9C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01ADA0 */
        u32 _a = 0xFFFFF628u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ADA4 */
        u32 _a = 0xFFFFA248u;
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ADAA */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
    { /* 0x01ADB0 */
        if (m68k_cond(c, 6)) { c->pc = 0x01AE0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ADB2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ADB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ADB2 */
        u32 _a = 0xFFFFA240u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ADB6 */
        u32 _a = 0xFFFFA240u;
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ADBC */
        u32 _a = 0xFFFFA240u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x80u, _dst);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x01ADC2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01AE0Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01ADC4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01ADC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01ADC4 */
        u32 _a = 0xFFFFA0E8u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01ADC8 */
        u32 _v = 0x02000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0ECu, (u32)(_v));
    }
    { /* 0x01ADD0 */
        u32 _a = 0xFFFFA108u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01ADD4 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA10Au, (u16)(_v));
    }
    { /* 0x01ADDA */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Cu, (u16)(_v));
    }
    { /* 0x01ADE0 */
        u16 _v = 0x0300u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Eu, (u16)(_v));
    }
    { /* 0x01ADE6 */
        u8 _v = 0x06u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Cu, (u8)(_v));
    }
    { /* 0x01ADEC */
        u32 _v = 0x000C0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F0u, (u32)(_v));
    }
    { /* 0x01ADF4 */
        u32 _v = 0x00010000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F4u, (u32)(_v));
    }
    { /* 0x01ADFC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01AE02 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA34Eu, (u16)(_v));
    }
    { /* 0x01AE08 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AE0Cu;
    c->cycles -= 224; c->total_cycles += 224ull;
}

void recomp_01AE0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE0C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AE0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE0E */
        u32 _v = bus_read32(g, 0xFFFFA0E8u);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F8u, (u32)(_v));
    }
    { /* 0x01AE14 */
        u32 _v = bus_read32(g, 0xFFFFA0ECu);
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0FCu, (u32)(_v));
    }
    { /* 0x01AE1A */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AE1E */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AE22 */
        u32 _a = 0xFFFFA100u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AE26 */
        u32 _a = 0xFFFFA104u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AE2A */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA244u, (u8)(_v));
    }
    { /* 0x01AE30 */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA242u, (u16)(_v));
    }
    { /* 0x01AE36 */
        u16 _v = 0x00C0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA240u, (u16)(_v));
    }
    { /* 0x01AE3C */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01AE42 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA254u, (u8)(_v));
    }
    { /* 0x01AE48 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA256u, (u16)(_v));
    }
    { /* 0x01AE4E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01AE52 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 280; c->total_cycles += 280ull;
}

void recomp_01AE54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE54 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01AE58 */
        if (m68k_cond(c, 10)) { c->pc = 0x01AE5Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AE5Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AE5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE5A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AE5Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AE5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE5E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AE60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE60 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01AE64 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AE68 */
        u32 _a = 0xFFFFF628u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01AE6Cu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01AE6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE6C */
        u16 _v = bus_read16(g, 0xFFFFA246u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01AE70 */
        if (m68k_cond(c, 7)) { c->pc = 0x01AE7Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AE72u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AE72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE72 */
        u32 _a = 0xFFFFA246u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01AE76 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AE7Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01AE7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE7A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AE7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE7C */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AE82u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01AE82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE82 */
        if (m68k_cond(c, 6)) { c->pc = 0x01AE92u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AE84u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AE84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE84 */
        u16 _v = 0x0035u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01AE88 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01AE8E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AE92u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01AE92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE92 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AE94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE94 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AE9Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01AE9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE9A */
        if (m68k_cond(c, 6)) { c->pc = 0x01AEAAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AE9Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AE9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AE9C */
        u16 _v = 0x0034u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01AEA0 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01AEA6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AEAAu;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01AEAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEAA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AEAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEAC */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AEB2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01AEB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEB2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01AEBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AEB4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AEB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEB4 */
        u16 _v = 0x0036u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01AEB8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AEBCu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01AEBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEBC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AEBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEBE */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AEC4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01AEC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEC4 */
        if (m68k_cond(c, 6)) { c->pc = 0x01AED4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AEC6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AEC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEC6 */
        u16 _v = 0x0037u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01AECA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01AED0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AED4u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01AED4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AED4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AED6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AED6 */
        u32 _a = 0xFFFFA0ECu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x300u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01AEDC */
        if (m68k_cond(c, 13)) { c->pc = 0x01AEEEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AEDEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AEDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEDE */
        u32 _v = 0x03000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0ECu, (u32)(_v));
    }
    { /* 0x01AEE6 */
        u32 _a = 0xFFFFA0F4u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01AEEA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01AEEEu;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01AEEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEEE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AEF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEF0 */
        u32 _v = bus_read32(g, 0xFFFFA0F0u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01AEF4 */
        if (m68k_cond(c, 6)) { c->pc = 0x01AEFCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AEF6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AEF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEF6 */
        c->pc = 0x0001ED8Cu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AEFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEFC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AEFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AEFE */
        u32 _v = 0x000FB512u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01AF06 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01AF0A */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01AF10 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01AF14 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01AF16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AF16 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AF18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AF18 */
        u16 _v = 0x001Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01AF1C */
        u16 _v = bus_read16(g, 0xFFFFA244u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01AF20 */
        if (m68k_cond(c, 6)) { c->pc = 0x01AF2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AF22u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AF22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AF22 */
        u16 _v = bus_read16(g, 0xFFFFA0F8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01AF26 */
        u16 _v = bus_read16(g, 0xFFFFA0FCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01AF2A */
        c->pc = 0x01AF34u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01AF2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AF2C */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01AF30 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    c->pc = 0x01AF34u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01AF34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AF34 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01AF36 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x139u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01AF3A */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x01AF3C */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, (u16)0xBDu, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x01AF40 */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x01AF46 */
        if (m68k_cond(c, 6)) { c->pc = 0x01AF68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AF48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AF48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AF48 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01AF4C */
        u16 _r = (u16)m68k_shift_op(c, 3, 0, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01AF4E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AF52 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x01AF54 */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x01AF5A */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01AF5C */
        c->a[2] = 0x0001AFB4u;
    }
    { /* 0x01AF62 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AF66u);
        c->pc = 0x015BE6u;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_01AF66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AF66 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AF68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AF68 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01AF6C */
        u16 _r = (u16)m68k_shift_op(c, 3, 0, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01AF6E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AF72 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AF74 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x01AF76 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01AF7A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AF7E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01AF80 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x01AF82 */
        u32 _v = 0x00090000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x01AF88 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01AF8A */
        c->a[2] = 0x0001AF96u;
    }
    { /* 0x01AF90 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01AF94u);
        c->pc = 0x015BE6u;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_01AF94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AF94 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01AFF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AFF0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01AFF6 */
        if (m68k_cond(c, 7)) { c->pc = 0x01B00Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AFF8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AFF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AFF8 */
        if (m68k_cond(c, 14)) { c->pc = 0x01B034u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01AFFAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01AFFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01AFFA */
        u32 _v = 0x00081124u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01B002 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01B008 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01B00Cu;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01B00C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B00C */
        u8 _v = bus_read8(g, 0xFFFFA34Du);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B010 */
        if (m68k_cond(c, 7)) { c->pc = 0x01B018u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B012u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B012(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B012 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B016 */
        c->pc = 0x01B034u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01B018(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B018 */
        u32 _a = 0xFFFFA0E8u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x200u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01B01E */
        if (m68k_cond(c, 13)) { c->pc = 0x01B032u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B020u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B020(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B020 */
        u32 _a = 0xFFFFA0E8u;
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x200u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B026 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B02A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFE0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B02E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA108u, (u16)(_v));
    }
    c->pc = 0x01B032u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01B032(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B032 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B034(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B034 */
        u32 _v = bus_read32(g, 0xFFFFA0F0u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01B038 */
        if (m68k_cond(c, 11)) { c->pc = 0x01B044u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B03Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B03A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B03A */
        u32 _a = 0xFFFFA0F0u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x2000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B042 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01B044(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B044 */
        u32 _a = 0xFFFFA0F0u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B048 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Cu, (u16)(_v));
    }
    { /* 0x01B04E */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA15Eu, (u16)(_v));
    }
    { /* 0x01B054 */
        u32 _a = 0xFFFFA160u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B058 */
        u32 _a = 0xFFFFA162u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B05C */
        u32 _a = 0xFFFFA158u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B060 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x01B066 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Fu, (u8)(_v));
    }
    { /* 0x01B06C */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B070 */
        u16 _v = 0x00CEu;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4F6u, (u16)(_v));
    }
    { /* 0x01B076 */
        u16 _v = 0x0180u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4FAu, (u16)(_v));
    }
    { /* 0x01B07C */
        u32 _tgt = 0x0000CAB6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B082u);
        c->pc = _tgt;
    }
    c->cycles -= 224; c->total_cycles += 224ull;
}

void recomp_01B082(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B082 */
        u32 _v = 0x0007BADCu;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA234u, (u32)(_v));
    }
    { /* 0x01B08A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01B090 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01B096(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B096 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B09A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B09C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001B09Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B0A0 */
        c->pc = m68k_calc_index(c, 0x0001B0A2u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01B0A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B0A4 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x22u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B0A8 */
        c->sr |= 0x12u;
    }
    c->pc = 0x01B0ACu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01B0B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B0B4 */
        u32 _v = 0x00081124u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01B0BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01B0C2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01B0C6u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01B0C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B0C6 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B0CA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B0CE */
        u32 _a = 0xFFFFF628u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B0D2 */
        u32 _a = 0xFFFFA0ECu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x300u, _dst);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x01B0D8 */
        if (m68k_cond(c, 6)) { c->pc = 0x01B0DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B0DAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B0DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B0DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01B0DEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B0DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B0DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B0E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B0E0 */
        u32 _a = 0xFFFFA100u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x4000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B0E8 */
        u32 _a = 0xFFFFA104u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x4000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B0F0 */
        u32 _a = 0xFFFFA0FCu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xFF90u, _dst);
    }
    c->cycles -= 80; c->total_cycles += 80ull;
    { /* 0x01B0F6 */
        if (m68k_cond(c, 14)) { c->pc = 0x01B114u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B0F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B0F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B0F8 */
        u16 _v = 0x004Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B0FC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B102u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01B102(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B102 */
        u32 _v = 0xFFFE0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA100u, (u32)(_v));
    }
    { /* 0x01B10A */
        u32 _v = 0x00080000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA104u, (u32)(_v));
    }
    { /* 0x01B112 */
        c->pc = 0x01B148u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_01B114(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B114 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B116(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B116 */
        u16 _v = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B11A */
        u32 _a = 0xFFFFF628u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B11E */
        u32 _a = 0xFFFFA104u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B126 */
        u32 _a = 0xFFFFA0FCu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xFF90u, _dst);
    }
    c->cycles -= 76; c->total_cycles += 76ull;
    { /* 0x01B12C */
        if (m68k_cond(c, 14)) { c->pc = 0x01B174u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B12Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B12E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B12E */
        u32 _v = 0xFFFF0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA100u, (u32)(_v));
    }
    { /* 0x01B136 */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA104u, (u32)(_v));
    }
    { /* 0x01B13E */
        u16 _v = 0x004Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B142 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B148u);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01B148(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B148 */
        u32 _a = 0xFFFFA0FCu;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B14C */
        u32 _v = 0x00060000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01B152 */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01B158 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01B15C */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B162u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_01B162(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B162 */
        c->d[0] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    c->pc = 0x01B164u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_01B164(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B164 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x01B166 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B16Au);
        c->pc = 0x01B2C0u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01B16A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B16A */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01B16C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01B164u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01B170u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01B170u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01B170(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B170 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01B174u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B174(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B174 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B176(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B176 */
        u16 _v = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B17A */
        u32 _a = 0xFFFFF628u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B17E */
        u32 _a = 0xFFFFA104u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B186 */
        u32 _a = 0xFFFFA0FCu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xFF90u, _dst);
    }
    c->cycles -= 76; c->total_cycles += 76ull;
    { /* 0x01B18C */
        if (m68k_cond(c, 14)) { c->pc = 0x01B1C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B18Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B18E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B18E */
        u32 _v = 0x00070000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01B194 */
        u32 _v = 0x00003000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01B19A */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01B19E */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B1A4u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01B1A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B1A4 */
        u16 _v = 0xFF90u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA0FCu, (u16)(_v));
    }
    { /* 0x01B1AA */
        u32 _a = 0xFFFFA0FEu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B1AE */
        u32 _a = 0xFFFFA104u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B1B2 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA34Du, (u8)(_v));
    }
    { /* 0x01B1B8 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x01B1BE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01B1C2u;
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_01B1C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B1C2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B1C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B1C4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B1C8u);
        c->pc = 0x01B2C0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01B1C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B1C8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B1CCu);
        c->pc = 0x01B2C0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01B1CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B1CC */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B1D0 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B1D4 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01B1D6 */
        if (m68k_cond(c, 5)) { c->pc = 0x01B1E8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B1D8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B1D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B1D8 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x01B1DE */
        u16 _v = 0x004Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B1E2 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B1E8u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01B1E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B1E8 */
        u16 _v = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B1EC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B1EE */
        u32 _a = 0xFFFFF628u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B1F2 */
        u32 _a = 0xFFFFA100u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x5000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B1FA */
        u32 _a = 0xFFFFA0F8u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x60u, _dst);
    }
    c->cycles -= 80; c->total_cycles += 80ull;
    { /* 0x01B200 */
        if (m68k_cond(c, 13)) { c->pc = 0x01B244u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B202u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B202(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B202 */
        u8 _v = 0x28u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x01B206 */
        u8 _v = 0x20u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x01B20A */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B210u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01B210(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B210 */
        c->a[5] = 0x0001B246u;
    }
    { /* 0x01B216 */
        c->a[6] = 0x0000E280u;
    }
    { /* 0x01B21C */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01B220 */
        c->d[6] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x01B222 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B228u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01B228(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B228 */
        c->a[5] = 0x0001B246u;
    }
    { /* 0x01B22E */
        c->a[6] = 0x0000E300u;
    }
    { /* 0x01B234 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01B238 */
        c->d[6] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x01B23A */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B240u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01B240(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B240 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01B244u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B244(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B244 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B248(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B248 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B24C */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B250 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 8u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01B252 */
        if (m68k_cond(c, 5)) { c->pc = 0x01B264u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B254u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B254(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B254 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x01B25A */
        u16 _v = 0x004Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B25E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B264u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01B264(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B264 */
        u16 _v = bus_read16(g, 0xFFFFA1DCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B268 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B26A */
        u32 _a = 0xFFFFF628u;
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B26E */
        u32 _a = 0xFFFFA100u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x4000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B276 */
        u32 _a = 0xFFFFA0F8u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xF8u, _dst);
    }
    c->cycles -= 80; c->total_cycles += 80ull;
    { /* 0x01B27C */
        if (m68k_cond(c, 13)) { c->pc = 0x01B298u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B27Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B27E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B27E */
        u32 _a = 0xFFFFA100u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B282 */
        u32 _v = 0x00F80000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA0F8u, (u32)(_v));
    }
    { /* 0x01B28A */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01B28C */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01B28E */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B294u);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01B294(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B294 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01B298u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B298(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B298 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B29A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B29A */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B2A0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01B2A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B2A0 */
        if (m68k_cond(c, 6)) { c->pc = 0x01B2BEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B2A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B2A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B2A2 */
        u16 _v = 0x0034u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01B2A6 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA34Cu, (u8)(_v));
    }
    { /* 0x01B2AC */
        u32 _v = 0x0D0F2A2Bu;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01B2B2 */
        u32 _tgt = 0x00005BBCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B2B8u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01B2B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B2B8 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B2BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B2BE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B2C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B2C0 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B2C6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01B2C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B2C6 */
        c->a[2] = 0x00007C40u;
    }
    { /* 0x01B2CC */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B2D0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B2D4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x27u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B2D8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B2DC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B2DE */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x01B2E2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x01B2E6u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01B2E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B2E6 */
        u16 _s = 0x0020u;
        c->d[6] = m68k_muls(c, _s, m68k_get_d16(c, 6));
    }
    { /* 0x01B2EA */
        u16 _s = 0x0060u;
        c->d[7] = m68k_muls(c, _s, m68k_get_d16(c, 7));
    }
    { /* 0x01B2EE */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B2F4u);
        c->pc = _tgt;
    }
    c->cycles -= 140; c->total_cycles += 140ull;
}

void recomp_01B2F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B2F4 */
        u8 _v = bus_read8(g, 0xFFFFA032u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x01B2F8 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x7Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01B2FC */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, (u16)0x3Fu, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01B300 */
        u16 _s = bus_read16(g, 0xFFFFA410u);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x01B304 */
        u8 _v = bus_read8(g, 0xFFFFA033u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x01B308 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x01B30C */
        u16 _v = bus_read16(g, 0xFFFFA412u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01B310 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x01B312 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x01B316 */
        u8 _v = 0x88u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x01B31A */
        c->a[2] = 0x0001B328u;
    }
    { /* 0x01B320 */
        u32 _tgt = 0x00015BE6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B326u);
        c->pc = _tgt;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_01B326(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B326 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B346(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B346 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B34A */
        if (m68k_cond(c, 6)) { c->pc = 0x01B37Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B34Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B34C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B34C */
        u32 _v = 0x00081124u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01B354 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01B35A */
        u16 _v = 0x0040u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x01B360 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B364u);
        c->pc = 0x01B3EEu;
    }
    c->cycles -= 78; c->total_cycles += 78ull;
}

void recomp_01B364(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B364 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01B36A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x01B370 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(57)), (u8)(_v));
    }
    { /* 0x01B376 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B37A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01B37C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B37C */
        u8 _v = bus_read8(g, 0xFFFFA24Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B380 */
        if (m68k_cond(c, 7)) { c->pc = 0x01B38Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B382u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B382(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B382 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B388u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01B388(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B388 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B38E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B38E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B392u);
        c->pc = 0x01B3EEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01B392(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B392 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B396 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01B39A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01B39E */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B3A0 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(14)), (u16)(_v));
    }
    { /* 0x01B3A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(16));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B3A8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B3AC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01B3B0 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x01B3B4 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B3B6 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(18)), (u16)(_v));
    }
    { /* 0x01B3BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(20));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B3BE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B3C2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x48u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B3C6 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x01B3CA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x90u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B3CE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x01B3D2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B3D6 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x01B3DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(52));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 4u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B3DE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xAu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B3E2 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x01B3E6 */
        u32 _tgt = 0x0000716Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B3ECu);
        c->pc = _tgt;
    }
    c->cycles -= 272; c->total_cycles += 272ull;
}

void recomp_01B3EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B3EC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B3EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B3EE */
        u16 _v = bus_read16(g, 0xFFFFA244u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B3F2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01B3FEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B3F4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B3F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B3F4 */
        u16 _v = bus_read16(g, 0xFFFFA0F8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B3F8 */
        u16 _v = bus_read16(g, 0xFFFFA0FCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01B3FC */
        c->pc = 0x01B406u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01B3FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B3FE */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B402 */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x01B406u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01B406(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B406 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B408 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x98u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B40C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x48u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B410 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01B414 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01B416 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, (u16)0xD8u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01B41A */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01B41E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_01B4C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B4C0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B4C4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B4C6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001B4C8u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B4CA */
        c->pc = m68k_calc_index(c, 0x0001B4CCu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01B4CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B4CE */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x36u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B4D2 */
        u32 _a = m68k_calc_index(c, c->a[6], 0x0098u);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x8Au); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B4D8 */
        c->a[6] -= 4u;
        u32 _a = c->a[6];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xAE00BCu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01B4DE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01B4E4 */
        u32 _v = 0x00080E1Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01B4EC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x01B4F2 */
        u32 _a = 0xFFFFA24Cu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B4F6 */
        u32 _a = 0xFFFFA24Eu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B4FA */
        u32 _v = 0x0007BB22u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA234u, (u32)(_v));
    }
    { /* 0x01B502 */
        c->pc = 0x01B552u;
    }
    c->cycles -= 194; c->total_cycles += 194ull;
}

void recomp_01B504(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B504 */
        u32 _tgt = 0x00059898u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B50Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01B50A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B50A */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01B50E */
        if (m68k_cond(c, 13)) { c->pc = 0x01B556u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B512u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01B512(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B512 */
        c->d[5] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x01B514 */
        c->a[5] = (u32)(c->a[1] + (u32)(s32)(64));
    }
    { /* 0x01B518 */
        u32 _tgt = 0x00059820u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B51Eu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01B51E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B51E */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        c->a[3] = (u32)(_v);
    }
    { /* 0x01B520 */
        u16 _v = 0x0033u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
    }
    { /* 0x01B524 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01B52A */
        u16 _v = 0xD700u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01B530 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        c->a[3] = (u32)(_v);
    }
    { /* 0x01B532 */
        u16 _v = 0x0033u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
    }
    { /* 0x01B536 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01B53C */
        u16 _v = 0xD780u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01B542 */
        c->pc = 0x01B552u;
    }
    c->cycles -= 122; c->total_cycles += 122ull;
}

void recomp_01B544(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B544 */
        u8 _v = bus_read8(g, 0xFFFFA24Fu);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01B548 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B54C */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01B550 */
        if (m68k_cond(c, 6)) { c->pc = 0x01B556u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B552u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B552(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B552 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01B556u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B556(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B556 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B558(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B558 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B55Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01B55E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B55E */
        if (m68k_cond(c, 6)) { c->pc = 0x01B556u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B560u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B560(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B560 */
        u16 _v = 0x0030u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01B564 */
        c->pc = 0x01B552u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_01B566(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B566 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA24Eu, (u8)(_v));
    }
    { /* 0x01B56C */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01B572 */
        c->pc = 0x01B552u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01B574(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B574 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01B578 */
        if (m68k_cond(c, 10)) { c->pc = 0x01B556u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B57Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B57A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B57A */
        c->pc = 0x01B552u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01B57C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B57C */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA24Cu, (u8)(_v));
    }
    { /* 0x01B582 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01B588 */
        c->pc = 0x01B552u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01B58A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B58A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01B58E */
        if (m68k_cond(c, 10)) { c->pc = 0x01B556u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B590u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B590(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B590 */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B594 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01B59A */
        c->pc = 0x00005866u;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01B5A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B5A0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B5A4 */
        if (m68k_cond(c, 6)) { c->pc = 0x01B5DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B5A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B5A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B5A6 */
        u32 _v = 0x00080E1Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01B5AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01B5B4 */
        u32 _a = 0xFFFF980Eu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B5B8 */
        u32 _a = 0xFFFF9804u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B5BC */
        u16 _v = bus_read16(g, 0xFFFF980Eu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x01B5C2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B5C6u);
        c->pc = 0x01B69Au;
    }
    c->cycles -= 114; c->total_cycles += 114ull;
}

void recomp_01B5C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B5C6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01B5CC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x01B5D2 */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(57)), (u8)(_v));
    }
    { /* 0x01B5D8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B5DC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_01B5DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B5DE */
        u8 _v = bus_read8(g, 0xFFFFA34Cu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B5E2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01B660u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B5E6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01B5E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B5E6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B5EAu);
        c->pc = 0x01B69Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01B5EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B5EA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA410u, (u16)(_v));
    }
    { /* 0x01B5F0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA412u, (u16)(_v));
    }
    { /* 0x01B5F6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B5FA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01B5FE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01B602 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B604 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(14)), (u16)(_v));
    }
    { /* 0x01B608 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(16));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B60C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B610 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01B614 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x01B618 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B61A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(18)), (u16)(_v));
    }
    { /* 0x01B61E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(20));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B622 */
        c->a[2] = 0x0001B666u;
    }
    { /* 0x01B628 */
        u16 _v = bus_read16(g, 0xFFFFA256u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B62C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B62E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B630 */
        u16 _s = m68k_get_d16(c, 0);
        c->a[2] += (u32)(s32)(s16)_s;
    }
    { /* 0x01B632 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B636 */
        u16 _s = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B638 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x01B63C */
        u16 _s = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B63E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x01B642 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B646 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x01B64A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B64E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x01B652 */
        u16 _v = bus_read16(g, 0xFFFF980Eu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x01B658 */
        u32 _tgt = 0x0000716Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B65Eu);
        c->pc = _tgt;
    }
    c->cycles -= 356; c->total_cycles += 356ull;
}

void recomp_01B65E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B65E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B660(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B660 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B69A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B69A */
        u16 _v = bus_read16(g, 0xFFFFA244u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B69E */
        if (m68k_cond(c, 6)) { c->pc = 0x01B6AAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B6A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B6A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B6A0 */
        u16 _v = bus_read16(g, 0xFFFFA0F8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B6A4 */
        u16 _v = bus_read16(g, 0xFFFFA0FCu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01B6A8 */
        c->pc = 0x01B6B2u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01B6AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B6AA */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B6AE */
        u16 _v = bus_read16(g, 0xFFFFA0ECu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x01B6B2u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01B6B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B6B2 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B6B4 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01B6B6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x104u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B6BA */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, (u16)0xA8u, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01B6BE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01B6C2 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01B6C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01B6C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B6C8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01B6CC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(66)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01B6D0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B6D4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B6D6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001B6D8u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B6DA */
        c->pc = m68k_calc_index(c, 0x0001B6DCu, 0x0002u);
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_01B6EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B6EA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01B6F0 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01B6F8 */
        c->pc = 0x01B7D8u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_01B6FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B6FC */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01B6FE */
        if (m68k_cond(c, 7)) { c->pc = 0x01B748u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B700u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B700(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B700 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xDu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01B706 */
        if (m68k_cond(c, 7)) { c->pc = 0x01B712u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B708u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B708(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B708 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xEu, _dst);
    }
    c->pc = 0x01B70Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B70E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B70E */
        if (m68k_cond(c, 7)) { c->pc = 0x01B712u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B710u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B710(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B710 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B712(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B712 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(83)), (u8)(_v));
    }
    { /* 0x01B718 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B71C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01B722 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B724 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B728 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B72A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001B72Cu, 0x0034u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B72E */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 94; c->total_cycles += 94ull;
    { /* 0x01B732 */
        if (m68k_cond(c, 15)) { c->pc = 0x01B73Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B734u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B734(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B734 */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x01B73A */
        c->pc = 0x01B7D8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01B73E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B73E */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x01B744 */
        c->pc = 0x01B7D8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01B748(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B748 */
        u8 _v = bus_read8(g, 0xFFFFA0D9u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B74C */
        if (m68k_cond(c, 7)) { c->pc = 0x01B75Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B74Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B74E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B74E */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B752 */
        if (m68k_cond(c, 6)) { c->pc = 0x01B75Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B754u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B754(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B754 */
        u32 _a = 0xFFFFA24Fu;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x01B758 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    c->pc = 0x01B75Eu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01B75E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B75E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B760(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B760 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(316));
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x01B764u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01B764(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B764 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B766 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B76A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B76C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001B76Eu, 0x00F2u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B770 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x01B774 */
        if (m68k_cond(c, 11)) { c->pc = 0x01B784u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B776u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B776(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B776 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B77A */
        if (m68k_cond(c, 14)) { c->pc = 0x01B790u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B77Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B77C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B77C */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(109)), (u8)(_v));
    }
    { /* 0x01B782 */
        c->pc = 0x01B792u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01B784(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B784 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B788 */
        if (m68k_cond(c, 13)) { c->pc = 0x01B790u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B78Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B78A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B78A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B78E */
        c->pc = 0x01B792u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01B790(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B790 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B792(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B792 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B796 */
        u32 _a = 0xFFFFA24Fu;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x01B79A */
        c->pc = 0x01B7D8u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01B79C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B79C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B7A0 */
        u8 _v = bus_read8(g, 0xFFFFA24Eu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01B7A4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01B7A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B7A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B7A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B7A6 */
        c->pc = 0x01B7D8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01B7A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B7A8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B7AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B7AA */
        u8 _v = 0x20u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(109)), (u8)(_v));
    }
    { /* 0x01B7B0 */
        u8 _v = 0x20u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(108)), (u8)(_v));
    }
    { /* 0x01B7B6 */
        c->pc = 0x01B7D8u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01B7B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B7B8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(109));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B7BC */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01B7BE */
        if (m68k_cond(c, 7)) { c->pc = 0x01B7C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B7C0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B7C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B7C0 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01B7C6 */
        if (m68k_cond(c, 6)) { c->pc = 0x01B7D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B7C8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B7C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B7C8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(108));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B7CC */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(83));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01B7D0 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01B7D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B7D6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01B7D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B7D8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B7DC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01B8FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B8FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01B900 */
        if (m68k_cond(c, 6)) { c->pc = 0x01B91Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B902u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01B902(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B902 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B908u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01B908(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B908 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01B90E */
        u32 _v = 0x000810C0u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01B916 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01B91Au;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01B91A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B91A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B91Eu);
        c->pc = 0x01B69Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01B91E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B91E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B922 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B926 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01B92A */
        if (m68k_cond(c, 4)) { c->pc = 0x01BA12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B92Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01B92E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B92E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B932 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B936 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01B93A */
        if (m68k_cond(c, 4)) { c->pc = 0x01BA12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B93Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01B93E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B93E */
        u32 _a = 0xFFFFA240u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x80u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01B944 */
        if (m68k_cond(c, 7)) { c->pc = 0x01BA18u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B948u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01B948(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B948 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B94C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x01B950 */
        if (m68k_cond(c, 6)) { c->pc = 0x01BA10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B954u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01B954(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B954 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B95Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01B95A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B95A */
        if (m68k_cond(c, 6)) { c->pc = 0x01BA10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01B95Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01B95E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B95E */
        u16 _v = 0x0038u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01B962 */
        c->a[2] = 0x00007C40u;
    }
    { /* 0x01B968 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01B96Eu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01B96E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01B96E */
        u8 _v = bus_read8(g, 0xFFFFA032u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x01B972 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B976 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x3Fu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B97A */
        u16 _s = bus_read16(g, 0xFFFFA240u);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B97E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B982 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B984 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01B988 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01B98C */
        u16 _s = 0x0200u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x01B990 */
        u16 _s = 0x0200u;
        c->d[3] = m68k_muls(c, _s, m68k_get_d16(c, 3));
    }
    { /* 0x01B994 */
        u8 _v = bus_read8(g, 0xFFFFA033u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x01B998 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x01B99C */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x01B99E */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x1000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01B9A2 */
        u16 _s = 0x0200u;
        c->d[4] = m68k_muls(c, _s, m68k_get_d16(c, 4));
    }
    { /* 0x01B9A6 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(88)), (u32)(_v));
    }
    { /* 0x01B9AA */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(80)), (u32)(_v));
    }
    { /* 0x01B9AE */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(84)), (u32)(_v));
    }
    { /* 0x01B9B2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(88));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x200u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01B9B8 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01B9BC */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01B9C0 */
        u16 _s = 0x0010u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x01B9C4 */
        u16 _s = 0x0010u;
        c->d[3] = m68k_muls(c, _s, m68k_get_d16(c, 3));
    }
    { /* 0x01B9C8 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(100)), (u32)(_v));
    }
    { /* 0x01B9CC */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(92)), (u32)(_v));
    }
    { /* 0x01B9D0 */
        u32 _v = 0x00180000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(96)), (u32)(_v));
    }
    { /* 0x01B9D8 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01B9DC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B9E0 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B9E2 */
        u16 _s = bus_read16(g, 0xFFFFA240u);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B9E6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B9EA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01B9EE */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01B9F0 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01B9F4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01B9F8 */
        u16 _s = 0x0050u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x01B9FC */
        u16 _s = 0x0040u;
        c->d[3] = m68k_muls(c, _s, m68k_get_d16(c, 3));
    }
    { /* 0x01BA00 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(112)), (u32)(_v));
    }
    { /* 0x01BA04 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(104)), (u32)(_v));
    }
    { /* 0x01BA08 */
        u32 _v = 0xFFFD0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(108)), (u32)(_v));
    }
    c->pc = 0x01BA10u;
    c->cycles -= 816; c->total_cycles += 816ull;
}

void recomp_01BA10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BA10 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BA12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BA12 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BA18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BA18 */
        u8 _v = bus_read8(g, 0xFFFFA032u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x01BA1C */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01BA20 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01BA22 */
        u16 _s = bus_read16(g, 0xFFFFA410u);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x01BA26 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01BA2A */
        u8 _v = bus_read8(g, 0xFFFFA033u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x01BA2E */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x01BA32 */
        u16 _s = bus_read16(g, 0xFFFFA412u);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x01BA36 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BA3Cu);
        c->pc = _tgt;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_01BA3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BA3C */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01BA40 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x01BA44 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x01BA46 */
        u32 _r = (c->d[7] >> 16) | (c->d[7] << 16);
        c->d[7] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01BA48 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x01BA4A */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 7), 2u);
        m68k_set_d32(c, 7, _r);
    }
    { /* 0x01BA4C */
        u32 _v = 0xFFF00000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x01BA52 */
        u32 _dst = c->d[7];
        u32 _r = m68k_add32(c, (u32)0x20000u, _dst);
        c->d[7] = (u32)(_r);
    }
    { /* 0x01BA58 */
        u8 _v = 0x88u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x01BA5C */
        c->a[2] = 0x0001BA6Au;
    }
    { /* 0x01BA62 */
        u32 _tgt = 0x00015BE6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BA68u);
        c->pc = _tgt;
    }
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_01BA68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BA68 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BAA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BAA6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01BAAA */
        if (m68k_cond(c, 6)) { c->pc = 0x01BACCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BAACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BAAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BAAC */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BAB2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01BAB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BAB2 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01BAB6 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BABCu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01BABC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BABC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01BAC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x01BAC8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01BACCu;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01BACC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BACC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(88));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x30u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01BAD2 */
        if (m68k_cond(c, 13)) { c->pc = 0x01BBA6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BAD6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01BAD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BAD6 */
        u16 _v = bus_read16(g, 0xFFFFA410u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01BADC */
        u16 _v = bus_read16(g, 0xFFFFA412u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01BAE2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x10u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BAE8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BAEC */
        u32 _r = (u32)(s32)(s16)(c->d[0] & 0xFFFFu);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01BAEE */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 0), 7u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01BAF0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(88)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01BAF4 */
        u16 _dvr = m68k_get_d16(c, 1);
        c->pc = 0x01BAF6u;
        if (m68k_divs(g, c, 0, _dvr)) { c->cycles -= 38; c->total_cycles += 38; return; }
    }
    { /* 0x01BAF6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BAFA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(84)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BAFE */
        u32 _r = (u32)(s32)(s16)(c->d[0] & 0xFFFFu);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x01BB00 */
        u32 _r = (u32)m68k_shift_op(c, 0, 1, 32, m68k_get_d32(c, 0), 7u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01BB02 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(88)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x01BB06 */
        u16 _dvr = m68k_get_d16(c, 1);
        c->pc = 0x01BB08u;
        if (m68k_divs(g, c, 0, _dvr)) { c->cycles -= 38; c->total_cycles += 38; return; }
    }
    { /* 0x01BB08 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BB0C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BB10 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01BB14 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 536; c->total_cycles += 536ull;
    { /* 0x01BB18 */
        if (m68k_cond(c, 4)) { c->pc = 0x01BB30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BB1Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BB1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BB1A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BB1E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01BB22 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01BB26 */
        if (m68k_cond(c, 4)) { c->pc = 0x01BB30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BB28u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BB28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BB28 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01BB2E */
        c->pc = 0x01BB36u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01BB30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BB30 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x01BB36u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01BB36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BB36 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BB3A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01BB3C */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x12u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01BB40 */
        if (m68k_cond(c, 12)) { c->pc = 0x01BBA6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BB44u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01BB44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BB44 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01BB48 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01BB4A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01BB4C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x01BB52 */
        c->a[2] = 0x0001BBACu;
    }
    { /* 0x01BB58 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(88));
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0x2080000u, _dst);
    }
    c->cycles -= 78; c->total_cycles += 78ull;
    { /* 0x01BB60 */
        if (m68k_cond(c, 13)) { c->pc = 0x01BB6Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BB62u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BB62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BB62 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x08u));
    }
    { /* 0x01BB68 */
        c->a[2] = 0x0001BBF4u;
    }
    c->pc = 0x01BB6Eu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01BB6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BB6E */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01BB74 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(104)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BB78 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(92));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BB7C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(108)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BB80 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(96));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BB84 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(112)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BB88 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(100));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BB8C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(92)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BB90 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BB94 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(96)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BB98 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BB9C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(96)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BBA0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BBA4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 286; c->total_cycles += 286ull;
}

void recomp_01BBA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BBA6 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BC3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BC3C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BC40 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01BC42 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001BC44u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BC46 */
        c->pc = m68k_calc_index(c, 0x0001BC48u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01BC4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BC4A */
        c->a[6] -= 1u;
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x8Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BC4E */
        u32 _a = c->a[6];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xA000B6u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x01BC54u;
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_01BC70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BC70 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BC76u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01BC76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BC76 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BC7C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x1Au); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BC82 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01BC8A */
        u32 _a = 0xFFFFA400u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BC8E */
        u32 _tgt = 0x0001D36Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BC94u);
        c->pc = _tgt;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01BC94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BC94 */
        c->a[2] = 0x0001BCBCu;
    }
    c->pc = 0x01BC9Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01BC9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BC9A */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01BC9C */
        if (m68k_cond(c, 11)) { c->pc = 0x01BCB8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BC9Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BC9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BC9E */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BCA4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01BCA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BCA4 */
        if (m68k_cond(c, 6)) { c->pc = 0x01BCB8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BCA6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BCA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BCA6 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01BCA8 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01BCAC */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01BCB0 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BCB2 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01BCB6 */
        c->pc = 0x01BC9Au;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_01BCB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BCB8 */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01BCBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BCBC */
        u32 _a = c->a[2];
        u16 _dst = bus_read16(g, _a);
        c->a[2] += 2u;
        u16 _r = (u16)(_dst | 0x1A8u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BCC0 */
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        c->a[0] += 1u;
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x01BCC2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x58u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01BCC6u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01BCD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BCD6 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01BCDC */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01BCE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BCE0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01BCE4 */
        if (m68k_cond(c, 11)) { c->pc = 0x01BF32u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BCE8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01BCE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BCE8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BCEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BCEA */
        u32 _v = 0x000FC070u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01BCF2 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BCF6 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01BCFC */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_01BD00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BD00 */
        u32 _a = 0xFFFFA0DAu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01BD06 */
        if (m68k_cond(c, 6)) { c->pc = 0x01BD10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BD08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BD08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BD08 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BD0C */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01BD10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BD10 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BD12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BD12 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA400u, (u8)(_v));
    }
    { /* 0x01BD18 */
        u32 _a = 0xFFFFA401u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BD1C */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BD22u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01BD22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BD22 */
        if (m68k_cond(c, 6)) { c->pc = 0x01BD62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BD24u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BD24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BD24 */
        u16 _v = 0x0055u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01BD28 */
        u16 _v = 0x01A8u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01BD2E */
        u16 _v = 0x00F0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01BD34 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01BD3A */
        u16 _v = 0x0084u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01BD40 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01BD46 */
        u16 _v = 0x0008u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x01BD4C */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x01BD52 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(74)), (u16)(_v));
    }
    { /* 0x01BD58 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x01BD5E */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 166; c->total_cycles += 166ull;
}

void recomp_01BD62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BD62 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BD64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BD64 */
        u8 _v = bus_read8(g, 0xFFFFA401u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01BD68 */
        if (m68k_cond(c, 7)) { c->pc = 0x01BDA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BD6Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BD6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BD6A */
        u16 _v = 0x01D0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01BD70 */
        u16 _v = 0x00E0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01BD76 */
        u32 _v = 0xFFFC8000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01BD7E */
        u32 _v = 0xFFFFA000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x01BD86 */
        u32 _v = 0x0001BDAAu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01BD8E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BD92 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BD98u);
        c->pc = _tgt;
    }
    c->cycles -= 144; c->total_cycles += 144ull;
}

void recomp_01BD98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BD98 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01BD9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x01BDA4 */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_01BDA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BDA8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BDAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BDAA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01BDAE */
        u16 _v = 0x0004u;
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    c->pc = 0x01BDB2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BDC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BDC8 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BDCC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BDD0 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BDD4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BDD8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BDE0 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BDE6u);
        c->pc = _tgt;
    }
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_01BDE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BDE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x118u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01BDEC */
        if (m68k_cond(c, 13)) { c->pc = 0x01BE10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BDEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BDEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BDEE */
        u32 _v = 0x000838A4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01BDF6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(8));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BDFA */
        u16 _v = 0x0118u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01BE00 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(12));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BE04 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BE08 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BE0C */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 130; c->total_cycles += 130ull;
}

void recomp_01BE10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE10 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BE12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE12 */
        u32 _v = 0x000FC094u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01BE1A */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BE1E */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01BE24 */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_01BE28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE28 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BE2Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01BE2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE2E */
        if (m68k_cond(c, 6)) { c->pc = 0x01BE7Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BE30u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BE30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE30 */
        u16 _v = 0x0059u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01BE34 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01BE3A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01BE40 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01BE46 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BE4C */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BE52u);
        c->pc = _tgt;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_01BE52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE52 */
        if (m68k_cond(c, 6)) { c->pc = 0x01BE7Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BE54u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BE54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE54 */
        u16 _v = 0x0059u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01BE58 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01BE5E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01BE64 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01BE6A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BE70 */
        u16 _v = 0x00ADu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BE74 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BE7Au);
        c->pc = _tgt;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_01BE7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE7A */
        u32 _v = 0x0008C320u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01BE82 */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01BE86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE86 */
        u32 _a = 0xFFFFA403u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01BE8C */
        if (m68k_cond(c, 6)) { c->pc = 0x01BE96u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BE8Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BE8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE8E */
        u32 _a = 0xFFFFA403u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BE92 */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01BE96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE96 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BE98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BE98 */
        u32 _v = 0x000FC0C2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01BEA0 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BEA4 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01BEAA */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_01BEAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BEAE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x01BEB4 */
        u32 _v = 0x0001BDAAu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01BEBC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BEC0 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BEC6u);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01BEC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BEC6 */
        u32 _v = 0x00040000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01BECE */
        u32 _v = 0xFFFA0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x01BED6 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01BEDC */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_01BEE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BEE0 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BEE4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BEE8 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BEEC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BEF0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BEF8 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BEFEu);
        c->pc = _tgt;
    }
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_01BEFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BEFE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1C0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01BF04 */
        if (m68k_cond(c, 13)) { c->pc = 0x01BF10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BF06u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BF06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF06 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01BF0C */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01BF10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF10 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BF12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF12 */
        u16 _v = 0x0032u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01BF18 */
        c->pc = 0x01BF32u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01BF1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF1C */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01BF22 */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BF26 */
        u32 _tgt = 0x0000CAB6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BF2Cu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01BF2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF2C */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BF32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF32 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BF36 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01BF38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF38 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01BF3E */
        if (m68k_cond(c, 7)) { c->pc = 0x01BF60u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BF40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BF40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF40 */
        if (m68k_cond(c, 14)) { c->pc = 0x01BF74u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BF42u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BF42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF42 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BF48u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01BF48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF48 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BF4E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BF54 */
        u32 _v = 0x0008C12Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01BF5C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01BF60u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01BF60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF60 */
        u8 _v = bus_read8(g, 0xFFFFA400u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01BF64 */
        if (m68k_cond(c, 7)) { c->pc = 0x01BF72u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BF66u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BF66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF66 */
        u32 _v = 0xFFF00000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01BF6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01BF72u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01BF72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF72 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BF74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF74 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01BF78 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01BF7C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x02u));
    }
    { /* 0x01BF82 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x80u, _dst);
    }
    c->cycles -= 76; c->total_cycles += 76ull;
    { /* 0x01BF88 */
        if (m68k_cond(c, 14)) { c->pc = 0x01BF96u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BF8Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BF8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF8A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA401u, (u8)(_v));
    }
    { /* 0x01BF90 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01BF96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF96 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01BF98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BF98 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01BF9A */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x01BF9E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01BFA2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01BFA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BFA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01BFA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BFA4 */
        c->a[6] = 0xFFFFD780u;
    }
    c->pc = 0x01BFA8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01BFA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BFA8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BFAC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01BFAE */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001BFB0u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01BFB2 */
        c->pc = m68k_calc_index(c, 0x0001BFB4u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01BFB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BFB6 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x58u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->pc = 0x01BFBAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01BFBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BFBC */
        u32 _a = 0xFFFFA403u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BFC2 */
        u32 _a = 0xFFFFA403u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x01BFC6 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x01BFCA */
        if (m68k_cond(c, 7)) { c->pc = 0x01C040u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01BFCEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01BFCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BFCE */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[6]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[5]));
        c->a[7] = _addr;
    }
    { /* 0x01BFD2 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BFD8u);
        c->pc = _tgt;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_01BFD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BFD8 */
        u32 _addr = c->a[7];
        c->d[5] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[6] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x01BFDC */
        c->a[5] = 0x0001BFFEu;
    }
    { /* 0x01BFE2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01BFE6u);
        c->pc = 0x01C04Au;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_01BFE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01BFE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01BFEC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x01BFF2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01BFF8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01BFFC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_01C00E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C00E */
        c->a[5] = 0x0001BFFEu;
    }
    { /* 0x01C014 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C018u);
        c->pc = 0x01C04Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01C018(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C018 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01C01E */
        u32 _a = 0xFFFFA402u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01C022 */
        if (m68k_cond(c, 7)) { c->pc = 0x01C03Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C024u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C024(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C024 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01C02A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01C030 */
        u16 _v = 0x00AEu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C034 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C03Au);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_01C03A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C03A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01C03Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C03E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C03E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C040(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C040 */
        u32 _a = 0xFFFFA403u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x01C044 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C04A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C04A */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01C04C */
        if (m68k_cond(c, 7)) { c->pc = 0x01C06Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C04Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C04E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C04E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01C050 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01C052 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01C054 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01C05A */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01C060 */
        u16 _v = 0x0118u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01C066 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01C06C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 114; c->total_cycles += 114ull;
}

void recomp_01C06E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C06E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01C074 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01C07C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01C07E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C07E */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01C080 */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x01C084 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01C088 */
        if (m68k_cond(c, 7)) { c->pc = 0x01C08Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C08Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C08A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C08A */
        c->a[6] = 0xFFFFD780u;
    }
    c->pc = 0x01C08Eu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01C08E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C08E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C092 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01C094 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001C096u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C098 */
        c->pc = m68k_calc_index(c, 0x0001C09Au, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01C09C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C09C */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x01C0A0 */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[6]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[5]));
        c->a[7] = _addr;
    }
    { /* 0x01C0A4 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C0AAu);
        c->pc = _tgt;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_01C0AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C0AA */
        u32 _addr = c->a[7];
        c->d[5] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[6] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x01C0AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01C0B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x01C0BA */
        u32 _a = 0xFFFFA402u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01C0C0 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
    { /* 0x01C0C4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01C120u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C0C8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01C0C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C0C8 */
        u32 _a = 0xFFFFA402u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x01C0CC */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01C0D0 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x01C0D4 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 5u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01C0D6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01C0DA */
        u32 _v = 0xFFFD0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x01C0E2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C0E6u);
        c->pc = 0x01C12Au;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_01C0E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C0E6 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C0ECu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C0EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C0EC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01C0F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C120(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C120 */
        u32 _a = 0xFFFFA402u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x01C124 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C12A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C12A */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01C12C */
        if (m68k_cond(c, 7)) { c->pc = 0x01C14Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C12Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C12E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C12E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01C134 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01C136 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01C13A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01C13C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01C13E */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0001C140u, 0x001Au));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01C144 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01C148 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 102; c->total_cycles += 102ull;
}

void recomp_01C14A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C14A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01C150 */
        u32 _v = 0x00000002u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01C158 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01C16A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C16A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01C16E */
        u16 _s = m68k_get_d16(c, 0);
        c->d[0] = m68k_muls(c, _s, m68k_get_d16(c, 0));
    }
    { /* 0x01C170 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01C174 */
        u16 _s = bus_read16(g, c->a[2]);
        c->d[0] = m68k_muls(c, _s, m68k_get_d16(c, 0));
    }
    { /* 0x01C176 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01C17A */
        u16 _s = bus_read16(g, m68k_calc_index(c, c->a[4], 0x0002u));
        c->d[0] = m68k_muls(c, _s, m68k_get_d16(c, 0));
    }
    c->pc = 0x01C17Eu;
    c->cycles -= 200; c->total_cycles += 200ull;
}

void recomp_01C194(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C194 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01C198 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(-1)));
        u16 _r = (u16)(m68k_get_d16(c, 1) & _s); m68k_set_d16(c, 1, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x01C19C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x6Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x01C1A0u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01C1A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C1A0 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01C1A4 */
        u32 _s = bus_read32(g, c->a[0]);
        u32 _r = (u32)(m68k_get_d32(c, 1) & _s); m68k_set_d32(c, 1, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01C1A6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01C1AA */
        u32 _s = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        u32 _r = (u32)(m68k_get_d32(c, 1) & _s); m68k_set_d32(c, 1, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x01C1AC */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x01C1B0 */
        u32 _s = bus_read32(g, m68k_calc_index(c, c->a[4], 0x0002u));
        u32 _r = (u32)(m68k_get_d32(c, 1) & _s); m68k_set_d32(c, 1, _r); m68k_set_nz32(c, _r);
    }
    c->pc = 0x01C1B4u;
    c->cycles -= 78; c->total_cycles += 78ull;
}

void recomp_01C1D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C1D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01C1DC */
        if (m68k_cond(c, 7)) { c->pc = 0x01C236u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C1DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C1DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C1DE */
        if (m68k_cond(c, 14)) { c->pc = 0x01C292u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C1E2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01C1E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C1E2 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C1E8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C1E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C1E8 */
        c->d[7] = 0x00000012u; m68k_set_nz32(c, 0x00000012u);
    }
    { /* 0x01C1EA */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C1F0u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01C1EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C1EE */
        u16 _s = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_d16(c, 3, m68k_sub16(c, _s, m68k_get_d16(c, 3)));
    }
    c->pc = 0x01C1F0u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01C1F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C1F0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01C1F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01C1F8 */
        u32 _v = 0x0008C12Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01C200 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x01C206 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01C20C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x01C212 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01C216 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(54)), (u16)(_v));
    }
    { /* 0x01C21C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01C220 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x01C226 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x01C22C */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(57)), (u8)(_v));
    }
    { /* 0x01C232 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01C236u;
    c->cycles -= 248; c->total_cycles += 248ull;
}

void recomp_01C236(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C236 */
        u32 _tgt = 0x00005916u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C23Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C23C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C23C */
        c->a[2] = 0x0001C2E6u;
    }
    { /* 0x01C242 */
        u32 _tgt = 0x00005952u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C248u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01C248(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C248 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01C24C */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C252u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C252(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C252 */
        u32 _tgt = 0x0000716Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C258u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C258(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C258 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01C25C */
        if (m68k_cond(c, 7)) { c->pc = 0x01C26Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C25Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C25E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C25E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01C262 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x01C268 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01C26A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C26A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x01C270 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01C272 */
        if (m68k_cond(c, 7)) { c->pc = 0x01C290u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C274u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C274(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C274 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01C278 */
        if (m68k_cond(c, 10)) { c->pc = 0x01C280u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C27Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C27A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C27A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01C27E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C280(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C280 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01C286 */
        u16 _v = 0x00B1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C28A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C290u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01C290(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C290 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C292(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C292 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C298u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C296(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C296 */
        c->a[2] -= 2u; u16 _s = bus_read16(g, c->a[2]);
        c->a[3] -= 2u; u16 _d = bus_read16(g, c->a[3]);
        bus_write16(g, c->a[3], m68k_subx16(c, _s, _d));
    }
    c->pc = 0x01C298u;
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01C298(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C298 */
        if (m68k_cond(c, 6)) { c->pc = 0x01C290u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C29Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C29A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C29A */
        u16 _v = 0x0055u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01C29E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01C2A4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01C2AA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x28u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01C2B0 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x01C2B6 */
        u16 _v = 0x0084u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01C2BC */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x01C2C2 */
        u16 _v = 0x0008u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(70)), (u16)(_v));
    }
    { /* 0x01C2C8 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x01C2CE */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(74)), (u16)(_v));
    }
    { /* 0x01C2D4 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x01C2DA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01C2E0 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 216; c->total_cycles += 216ull;
}

void recomp_01C2D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C2D6 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01C2DA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01C2E0 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01C2EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C2EE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01C2F2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01C330u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C2F4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C2F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C2F4 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C2FAu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C2FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C2FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01C300 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01C308 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x01C30E */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Fu, (u8)(_v));
    }
    { /* 0x01C314 */
        u16 _v = bus_read16(g, 0xFFFFA0E8u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA178u, (u16)(_v));
    }
    { /* 0x01C31A */
        u16 _v = 0x00F0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA17Au, (u16)(_v));
    }
    { /* 0x01C320 */
        u32 _a = 0xFFFFA17Cu;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01C324 */
        u32 _v = 0x00010000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA180u, (u32)(_v));
    }
    { /* 0x01C32C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01C330u;
    c->cycles -= 176; c->total_cycles += 176ull;
}

void recomp_01C330(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C330 */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01C336 */
        if (m68k_cond(c, 6)) { c->pc = 0x01C352u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C338u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C338(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C338 */
        u32 _a = 0xFFFFA0FCu;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01C33E */
        if (m68k_cond(c, 13)) { c->pc = 0x01C352u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C340u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C340(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C340 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x01C346 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01C34C */
        c->pc = 0x00005866u;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01C352(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C352 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C4A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C4A8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C4ACu);
        c->pc = 0x01C4BAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01C4AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C4AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xFF00u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01C4B2 */
        if (m68k_cond(c, 14)) { c->pc = 0x01C4B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C4B4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C4B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C4B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x01C4B8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C4B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C4B8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C4BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C4BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01C4C0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C4C4 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xE0u); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01C4CA */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01C4CC */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 7u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01C4CE */
        u16 _s = m68k_get_d16(c, 0);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x01C4D0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C4D4 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0x1E0u); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x01C4DA */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01C4DC */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 0), 7u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x01C4DE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xE000u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01C4E2 */
        u16 _v = m68k_get_d16(c, 0);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01C4E4 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01C4E8 */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01C4EA */
        c->pc = 0x00001056u;
    }
    c->cycles -= 188; c->total_cycles += 188ull;
}

void recomp_01C6AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C6AC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01C6B0 */
        if (m68k_cond(c, 6)) { c->pc = 0x01C6CAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C6B2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C6B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C6B2 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C6B8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C6B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C6B8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01C6BE */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01C6C6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01C6CAu;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01C6CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C6CA */
        u32 _a = 0xFFFFE808u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0xC000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01C6D2 */
        u32 _a = 0xFFFFE808u;
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0xFFD40000u, _dst);
    }
    c->cycles -= 58; c->total_cycles += 58ull;
    { /* 0x01C6DA */
        if (m68k_cond(c, 14)) { c->pc = 0x01C6EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C6DCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C6DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C6DC */
        u32 _v = 0xFFD40000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFE808u, (u32)(_v));
    }
    { /* 0x01C6E4 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01C6EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C6EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C6EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C6EC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01C6F0 */
        if (m68k_cond(c, 6)) { c->pc = 0x01C70Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C6F2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C6F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C6F2 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C6F8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C6F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C6F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01C6FE */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01C706 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01C70Au;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01C70A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C70A */
        u32 _a = 0xFFFFE808u;
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01C712 */
        u32 _a = 0xFFFFE808u;
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0xFFF80000u, _dst);
    }
    c->cycles -= 58; c->total_cycles += 58ull;
    { /* 0x01C71A */
        if (m68k_cond(c, 13)) { c->pc = 0x01C72Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C71Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C71C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C71C */
        u32 _v = 0xFFF80000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFE808u, (u32)(_v));
    }
    { /* 0x01C724 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01C72A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C72A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C72C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C72C */
        c->a[5] = 0xFFFF2000u;
    }
    { /* 0x01C732 */
        c->a[6] = 0x0001C7C4u;
    }
    { /* 0x01C738 */
        u16 _v = 0xC800u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01C73C */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01C742 */
        c->d[6] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x01C744 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01C746 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C74Cu);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01C74C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C74C */
        c->a[5] = 0xFFFF2200u;
    }
    { /* 0x01C752 */
        c->a[6] = 0x0001C7C8u;
    }
    { /* 0x01C758 */
        u16 _v = 0xC808u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01C75C */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01C762 */
        c->d[6] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x01C764 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01C766 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C76Cu);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01C76C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C76C */
        c->a[2] = 0x0001C7C4u;
    }
    { /* 0x01C772 */
        c->a[3] = 0xFFFF78A0u;
    }
    { /* 0x01C778 */
        c->d[2] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    c->pc = 0x01C77Au;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01C77A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C77A */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
    }
    { /* 0x01C77C */
        u16 _s = 0x0200u;
        c->a[3] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01C780 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01C77Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01C784u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01C784u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01C784(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C784 */
        c->a[2] = 0x0001C7C8u;
    }
    { /* 0x01C78A */
        c->a[3] = 0xFFFF78A1u;
    }
    { /* 0x01C790 */
        c->d[2] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    c->pc = 0x01C792u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01C792(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C792 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
    }
    { /* 0x01C794 */
        u16 _s = 0x0200u;
        c->a[3] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01C798 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01C792u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01C79Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01C79Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01C79C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C79C */
        u32 _v = 0x00050000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01C7A2 */
        u32 _v = 0x00008000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01C7A8 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01C7AC */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C7B2u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01C7B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C7B2 */
        u16 _v = 0x0075u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C7B6 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C7BCu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C7BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C7BC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA247u, (u8)(_v));
    }
    { /* 0x01C7C2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C7C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C7C4 */
        u32 _s = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_d32(c, 6, m68k_sub32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x01C7C6 */
        u8 _s = m68k_get_d8(c, 0);
        m68k_set_d8(c, 6, m68k_sub8(c, _s, m68k_get_d8(c, 6)));
    }
    { /* 0x01C7C8 */
        u32 _a = 0xBD004BF9u;
        u32 _d = bus_read32(g, _a);
        u32 _r = (u32)(_d ^ m68k_get_d32(c, 2)); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x01C7CEu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01C7CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C7CC */
        c->a[5] = 0xFFFF2000u;
    }
    { /* 0x01C7D2 */
        c->a[6] = 0x0001C834u;
    }
    { /* 0x01C7D8 */
        u16 _v = 0xC800u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01C7DC */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01C7E2 */
        c->d[6] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x01C7E4 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01C7E6 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C7ECu);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01C7EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C7EC */
        c->a[2] = 0x0001C834u;
    }
    { /* 0x01C7F2 */
        c->a[3] = 0xFFFF78C0u;
    }
    { /* 0x01C7F8 */
        c->d[2] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    c->pc = 0x01C7FAu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01C7FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C7FA */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
    }
    { /* 0x01C7FC */
        u16 _s = 0x0200u;
        c->a[3] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01C800 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01C7FAu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01C804u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01C804u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01C804(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C804 */
        u32 _a = 0xFFFFFA48u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2Au, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01C80A */
        if (m68k_cond(c, 7)) { c->pc = 0x01C832u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C80Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C80C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C80C */
        u32 _v = 0x00050000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01C812 */
        u32 _v = 0x00008000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01C818 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01C81C */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C822u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01C822(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C822 */
        u16 _v = 0x0075u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C826 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C82Cu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C82C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C82C */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA247u, (u8)(_v));
    }
    c->pc = 0x01C832u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C832(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C832 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C838(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C838 */
        c->a[5] = 0xFFFF2000u;
    }
    { /* 0x01C83E */
        c->a[6] = 0x0001C8D0u;
    }
    { /* 0x01C844 */
        u16 _v = 0xC840u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01C848 */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01C84E */
        c->d[6] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x01C850 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01C852 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C858u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01C858(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C858 */
        c->a[5] = 0xFFFF2200u;
    }
    { /* 0x01C85E */
        c->a[6] = 0x0001C8D4u;
    }
    { /* 0x01C864 */
        u16 _v = 0xC848u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01C868 */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01C86E */
        c->d[6] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x01C870 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01C872 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C878u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01C878(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C878 */
        c->a[2] = 0x0001C8D0u;
    }
    { /* 0x01C87E */
        c->a[3] = 0xFFFF78A8u;
    }
    { /* 0x01C884 */
        c->d[2] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    c->pc = 0x01C886u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01C886(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C886 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
    }
    { /* 0x01C888 */
        u16 _s = 0x0200u;
        c->a[3] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01C88C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01C886u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01C890u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01C890u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01C890(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C890 */
        c->a[2] = 0x0001C8D4u;
    }
    { /* 0x01C896 */
        c->a[3] = 0xFFFF78A9u;
    }
    { /* 0x01C89C */
        c->d[2] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    c->pc = 0x01C89Eu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_01C89E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C89E */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
    }
    { /* 0x01C8A0 */
        u16 _s = 0x0200u;
        c->a[3] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01C8A4 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x01C89Eu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x01C8A8u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x01C8A8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01C8A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C8A8 */
        u32 _v = 0x00050000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01C8AE */
        u32 _v = 0x00008000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01C8B4 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01C8B8 */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C8BEu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01C8BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C8BE */
        u16 _v = 0x0075u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C8C2 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C8C8u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C8C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C8C8 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA247u, (u8)(_v));
    }
    { /* 0x01C8CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C8D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C8D0 */
        u32 _s = bus_read32(g, 0x000186D2u);
        m68k_cmp32(c, _s, m68k_get_d32(c, 3));
    }
    c->pc = 0x01C8D4u;
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01C8D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C8D4 */
        u16 _s = bus_read16(g, c->a[1]);
        c->a[1] += 2u;
        c->d[4] = m68k_muls(c, _s, m68k_get_d16(c, 4));
    }
    { /* 0x01C8D6 */
        u8 _s = m68k_get_d8(c, 0);
        u8 _r = (u8)(m68k_get_d8(c, 2) & _s); m68k_set_d8(c, 2, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x01C8D8 */
        c->a[5] = 0xFFFF2000u;
    }
    { /* 0x01C8DE */
        c->a[6] = 0x0001C91Au;
    }
    { /* 0x01C8E4 */
        u16 _v = 0xCE00u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01C8E8 */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01C8EE */
        c->d[6] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x01C8F0 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01C8F2 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C8F8u);
        c->pc = _tgt;
    }
    c->cycles -= 138; c->total_cycles += 138ull;
}

void recomp_01C8F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C8F8 */
        c->a[5] = 0xFFFF2200u;
    }
    { /* 0x01C8FE */
        c->a[6] = 0x0001C91Au;
    }
    { /* 0x01C904 */
        u16 _v = 0xCE48u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01C908 */
        u32 _v = 0xFFFF5000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01C90E */
        c->d[6] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x01C910 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x01C912 */
        u32 _tgt = 0x00001DD2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C918u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_01C918(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C918 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C91A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C91A */
        u32 _s = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_d32(c, 6, m68k_sub32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x01C91C */
        u32 _s = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_d32(c, 6, m68k_sub32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x01C91E */
        u32 _s = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_d32(c, 6, m68k_sub32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x01C920 */
        u32 _s = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_d32(c, 6, m68k_sub32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x01C922 */
        u32 _s = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_d32(c, 6, m68k_sub32(c, _s, m68k_get_d32(c, 6)));
    }
    c->pc = 0x01C924u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_01C924(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C924 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C928 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01C92A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001C92Cu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01C92E */
        c->pc = m68k_calc_index(c, 0x0001C930u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01C932(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C932 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x5Au); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01C936 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(212));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0xBCu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01C93Cu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01C942(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C942 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C948u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C948(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C948 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01C94E */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01C956 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x01C95C */
        u16 _v = 0x1400u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA178u, (u16)(_v));
    }
    { /* 0x01C962 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA17Au, (u16)(_v));
    }
    { /* 0x01C968 */
        u32 _v = 0x00040000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA17Cu, (u32)(_v));
    }
    { /* 0x01C970 */
        u32 _v = 0x00000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA180u, (u32)(_v));
    }
    { /* 0x01C978 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x01C97E */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01C980 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01C982 */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C988u);
        c->pc = _tgt;
    }
    c->cycles -= 188; c->total_cycles += 188ull;
}

void recomp_01C988(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C988 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01C98Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C98C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C98C */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01C992 */
        if (m68k_cond(c, 6)) { c->pc = 0x01C99Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C994u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C994(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C994 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x01C99A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01C99Eu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01C99E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C99E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C9A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C9A0 */
        u32 _tgt = 0x00059898u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C9A6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C9A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C9A6 */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01C9AA */
        if (m68k_cond(c, 13)) { c->pc = 0x01C9ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C9ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C9AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C9AC */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C9B2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01C9B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C9B2 */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01C9B6 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01C9BC */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01C9C2 */
        u16 _v = 0x0148u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01C9C8 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01C9CEu);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01C9CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C9CE */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01C9D2 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01C9D8 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01C9DE */
        u16 _v = 0x0118u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01C9E4 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01C9E8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01C9ECu;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_01C9EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C9EC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01C9EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C9EE */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01C9F4 */
        if (m68k_cond(c, 6)) { c->pc = 0x01CA04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01C9F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01C9F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01C9F6 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01C9FA */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01CA00 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CA04u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01CA04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA04 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CA06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA06 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CA0A */
        if (m68k_cond(c, 10)) { c->pc = 0x01CA10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CA0Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CA0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA0C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CA10u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CA10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA10 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CA12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA12 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CA16u);
        c->pc = 0x01C72Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01CA16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA16 */
        u16 _v = 0x005Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01CA1C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CA20 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01CA22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA22 */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CA26 */
        u32 _tgt = 0x0000CAB6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CA2Cu);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01CA2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA2C */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA244u, (u8)(_v));
    }
    { /* 0x01CA32 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01CA38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA38 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CA3C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01CA3E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001CA40u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CA42 */
        c->pc = m68k_calc_index(c, 0x0001CA44u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01CA46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA46 */
        c->a[2] -= 1u;
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CA4A */
        u32 _a = c->a[6];
        u32 _dst = bus_read32(g, _a);
        c->a[6] += 4u;
        u32 _r = (u32)(_dst | 0xA600B0u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x01CA50u;
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_01CA68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA68 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CA6Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01CA6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01CA74 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01CA7C */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x01CA82 */
        u32 _a = 0xFFFFA245u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CA86 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CA8Au;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_01CA8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA8A */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CA90 */
        if (m68k_cond(c, 7)) { c->pc = 0x01CAB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CA92u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CA92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA92 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x01CA96 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01CA9C */
        if (m68k_cond(c, 7)) { c->pc = 0x01CAB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CA9Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CA9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CA9E */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CAA4 */
        if (m68k_cond(c, 7)) { c->pc = 0x01CAB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CAA6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CAA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAA6 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x11u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CAAC */
        if (m68k_cond(c, 7)) { c->pc = 0x01CAB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CAAEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CAAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAAE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CAB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAB0 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CAB6 */
        if (m68k_cond(c, 7)) { c->pc = 0x01CAD6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CAB8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CAB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAB8 */
        c->a[2] = 0xFFFFD780u;
    }
    { /* 0x01CABC */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01CAC2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01CAD6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CAC4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CAC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAC4 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CACA */
        if (m68k_cond(c, 7)) { c->pc = 0x01CAD6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CACCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CACC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CACC */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x11u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CAD2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01CAD6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CAD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CAD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAD4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CAD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAD6 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01CAD8 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01CADA */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CAE0u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01CADE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CADE */
        c->a[2] -= 2u;
        u16 _s = bus_read16(g, c->a[2]);
        u16 _r = (u16)(m68k_get_d16(c, 5) & _s); m68k_set_d16(c, 5, _r); m68k_set_nz16(c, _r);
    }
    c->pc = 0x01CAE0u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01CAE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAE0 */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01CAE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAE4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CAE8u);
        c->pc = 0x01C838u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01CAE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAE8 */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01CAEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAEC */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01CAF2 */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01CAF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAF6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CAFA */
        if (m68k_cond(c, 10)) { c->pc = 0x01CB00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CAFCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CAFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CAFC */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01CB00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB00 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CB02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB02 */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x01CB06 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01CB08 */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CB0Eu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01CB0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB0E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x01CB14 */
        u16 _v = 0x1800u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA172u, (u16)(_v));
    }
    { /* 0x01CB1A */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01CB1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB1E */
        u32 _a = 0xFFFFA0E8u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x16C0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CB24 */
        if (m68k_cond(c, 13)) { c->pc = 0x01CB50u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CB26u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CB26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB26 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x01CB2C */
        u16 _v = 0x1800u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA178u, (u16)(_v));
    }
    { /* 0x01CB32 */
        u32 _a = 0xFFFFA17Au;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CB36 */
        u32 _v = 0x00040000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA17Cu, (u32)(_v));
    }
    { /* 0x01CB3E */
        u32 _a = 0xFFFFA180u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01CB42 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01CB44 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01CB46 */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CB4Cu);
        c->pc = _tgt;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_01CB4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB4C */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01CB50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB50 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CB52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB52 */
        u32 _a = 0xFFFFA09Eu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CB58 */
        if (m68k_cond(c, 6)) { c->pc = 0x01CB64u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CB5Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CB5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB5A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA09Eu, (u8)(_v));
    }
    { /* 0x01CB60 */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01CB64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB64 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CB66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB66 */
        u32 _tgt = 0x00059898u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CB6Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01CB6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB6C */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01CB70 */
        if (m68k_cond(c, 13)) { c->pc = 0x01CBB2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CB72u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CB72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB72 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CB78u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01CB78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB78 */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01CB7C */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01CB82 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01CB88 */
        u16 _v = 0x00F0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01CB8E */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CB94u);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01CB94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CB94 */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01CB98 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01CB9E */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01CBA4 */
        u16 _v = 0x00C8u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01CBAA */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CBAE */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_01CBB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBB2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CBB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBB4 */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CBBA */
        if (m68k_cond(c, 6)) { c->pc = 0x01CBC0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CBBCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CBBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBBC */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01CBC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBC0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CBC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBC2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CBC6u);
        c->pc = 0x01C7CCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01CBC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBC6 */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01CBCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBCA */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01CBD0 */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01CBD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBD4 */
        u8 _v = bus_read8(g, 0xFFFFA245u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01CBD8 */
        if (m68k_cond(c, 6)) { c->pc = 0x01CC30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CBDCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01CBDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBDC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CBDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBDE */
        c->a[4] = 0x0001CC36u;
    }
    { /* 0x01CBE4 */
        c->a[5] = 0x000A66DAu;
    }
    { /* 0x01CBEA */
        c->a[6] = 0xFFFFF3C0u;
    }
    { /* 0x01CBEE */
        c->d[6] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x01CBF0 */
        u32 _tgt = 0x000581E0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CBF6u);
        c->pc = _tgt;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01CBF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CBF6 */
        u16 _v = 0x003Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01CBFC */
        c->pc = 0x01CC30u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01CC00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC00 */
        c->a[5] = 0xFFFFF3C0u;
    }
    { /* 0x01CC04 */
        c->a[6] = 0xFFFFF6E0u;
    }
    { /* 0x01CC08 */
        u32 _tgt = 0x0005822Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CC0Eu);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_01CC0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC0E */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x01CC14 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x01CC18 */
        if (m68k_cond(c, 11)) { c->pc = 0x01CC30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CC1Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01CC1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC1C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CC1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC1E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA244u, (u8)(_v));
    }
    { /* 0x01CC24 */
        u16 _v = 0x0118u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA4F4u, (u16)(_v));
    }
    { /* 0x01CC2A */
        c->pc = 0x00005866u;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01CC30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC30 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CC34 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01CC36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC36 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01CC3A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01CC3E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01CC42 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01CC46 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01CC4A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01CC4E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01CC52 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01CC56u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01CC56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC56 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CC5A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01CC5C */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001CC5Eu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CC60 */
        c->pc = m68k_calc_index(c, 0x0001CC62u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01CC72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC72 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01CC78 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01CC80 */
        u32 _a = 0xFFFFA400u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01CC84 */
        u32 _a = 0xFFFFA404u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CC88 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CC8Eu);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_01CC8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC8E */
        if (m68k_cond(c, 6)) { c->pc = 0x01CC94u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CC90u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CC90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC90 */
        u16 _v = 0x043Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    c->pc = 0x01CC94u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01CC94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC94 */
        c->a[2] = 0x0001CCEAu;
    }
    c->pc = 0x01CC9Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01CC9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC9A */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01CC9C */
        if (m68k_cond(c, 11)) { c->pc = 0x01CCBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CC9Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CC9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CC9E */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CCA4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01CCA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCA4 */
        if (m68k_cond(c, 6)) { c->pc = 0x01CCBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CCA6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CCA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCA6 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01CCA8 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01CCAC */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01CCB0 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x01CCB2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01CC9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CCB4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CCB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCB4 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x01CCBA */
        c->pc = 0x01CC9Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01CCBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCBC */
        c->a[2] = 0x0001CD0Cu;
    }
    c->pc = 0x01CCC2u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01CCC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCC2 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01CCC4 */
        if (m68k_cond(c, 11)) { c->pc = 0x01CCE0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CCC6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CCC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCC6 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CCCCu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01CCCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCCC */
        if (m68k_cond(c, 6)) { c->pc = 0x01CCE0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CCCEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CCCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCCE */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01CCD0 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01CCD4 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01CCD8 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CCDA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01CCDE */
        c->pc = 0x01CCC2u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_01CCE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCE0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CCE4u);
        c->pc = 0x01D36Eu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01CCE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCE4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CCE8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01CCEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CCEA */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0xA2u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CCEE */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] ^= _bit;
    }
    { /* 0x01CCF0 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x52u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01CCF4 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0140u);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    { /* 0x01CCF8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x51u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01CCFC */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0140u);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x01CD00 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x51u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01CD04 */
        c->a[2] -= 1u;
        u32 _a = c->a[2];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x01CD06 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] ^= _bit;
    }
    { /* 0x01CD08 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x01CD0Cu;
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_01CD0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CD0C */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x90u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CD10 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] ^= _bit;
    }
    { /* 0x01CD12 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x50u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x01CD16 */
        u32 _a = c->a[0];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x1400001u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01CD1C */
        u32 _a = c->a[3];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x170u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CD20 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0000u);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x01CD24 */
        u32 _a = c->a[3];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x164u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CD28 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0001u);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x01CD2Cu;
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_01CD2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CD2E */
        u32 _v = 0x000FCB2Cu;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA312u, (u32)(_v));
    }
    { /* 0x01CD36 */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CD3A */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA086u, (u8)(_v));
    }
    { /* 0x01CD40 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CD44 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CD48 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA240u, (u16)(_v));
    }
    { /* 0x01CD4E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CD52 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_01CD54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CD54 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CD58 */
        if (m68k_cond(c, 10)) { c->pc = 0x01CDD2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CD5Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01CD5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CD5C */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CD60 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01CD64 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 3u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01CD66 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01CD6A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CD6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x01CD74 */
        if (m68k_cond(c, 15)) { c->pc = 0x01CD7Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CD76u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CD76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CD76 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CD7Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CD7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CD7A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CD7E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01CD80 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001CD82u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CD84 */
        c->pc = m68k_calc_index(c, 0x0001CD86u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01CD92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CD92 */
        c->a[6] = 0x0001CE00u;
    }
    { /* 0x01CD98 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CD9Cu);
        c->pc = 0x01CE0Cu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01CD9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CD9C */
        c->a[6] = 0x0001CE02u;
    }
    { /* 0x01CDA2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CDA6u);
        c->pc = 0x01CE18u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01CDA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CDA6 */
        c->pc = 0x01CDD2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01CDA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CDA8 */
        c->a[6] = 0x0001CE04u;
    }
    { /* 0x01CDAE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CDB2u);
        c->pc = 0x01CE0Cu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01CDB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CDB2 */
        c->a[6] = 0x0001CE06u;
    }
    { /* 0x01CDB8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CDBCu);
        c->pc = 0x01CE18u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01CDBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CDBC */
        c->pc = 0x01CDD2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01CDBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CDBE */
        c->a[6] = 0x0001CE08u;
    }
    { /* 0x01CDC4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CDC8u);
        c->pc = 0x01CE0Cu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01CDC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CDC8 */
        c->a[6] = 0x0001CE0Au;
    }
    { /* 0x01CDCE */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CDD2u);
        c->pc = 0x01CE18u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01CDD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CDD2 */
        u32 _a = 0xFFFFA0DAu;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CDD8 */
        if (m68k_cond(c, 6)) { c->pc = 0x01CDFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CDDAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CDDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CDDA */
        u32 _a = 0xFFFFA0DAu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CDDE */
        u32 _v = 0x00060000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01CDE4 */
        u32 _v = 0x00004000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01CDEA */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01CDEE */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CDF4u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_01CDF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CDF4 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA240u, (u16)(_v));
    }
    { /* 0x01CDFA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CDFEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01CDFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CDFE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CE04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE04 */
        c->a[1] -= 4u;
        u32 _v = bus_read32(g, c->a[1]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x01CE06u;
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01CE06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE06 */
        c->a[5] -= 4u;
        u32 _v = bus_read32(g, c->a[5]);
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    c->pc = 0x01CE08u;
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01CE08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE08 */
        c->a[3] -= 4u;
        u32 _v = bus_read32(g, c->a[3]);
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    c->pc = 0x01CE0Au;
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01CE0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE0A */
        c->a[7] -= 4u;
        u32 _v = bus_read32(g, c->a[7]);
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    c->pc = 0x01CE0Cu;
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_01CE0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE0C */
        c->a[5] = 0xFFFF2000u;
    }
    { /* 0x01CE12 */
        u16 _v = 0xE620u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01CE16 */
        c->pc = 0x01CE22u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01CE18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE18 */
        c->a[5] = 0xFFFF2200u;
    }
    { /* 0x01CE1E */
        u16 _v = 0xE820u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    c->pc = 0x01CE22u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01CE22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE22 */
        u32 _v = 0xFFFF3000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x01CE28 */
        c->d[6] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x01CE2A */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01CE2C */
        c->pc = 0x00001DD2u;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01CE32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE32 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CE38u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01CE36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE36 */
        c->a[2] -= 2u; u16 _s = bus_read16(g, c->a[2]);
        c->a[3] -= 2u; u16 _d = bus_read16(g, c->a[3]);
        bus_write16(g, c->a[3], m68k_subx16(c, _s, _d));
    }
    c->pc = 0x01CE38u;
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01CE38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE38 */
        if (m68k_cond(c, 6)) { c->pc = 0x01CE48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CE3Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CE3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE3A */
        u16 _v = 0x0054u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01CE3E */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01CE44 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CE48u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01CE48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE48 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CE4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE4A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CE4E */
        if (m68k_cond(c, 10)) { c->pc = 0x01CE5Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CE50u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CE4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE4C */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(4604));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xAu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CE52 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x01CE56 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CE5Au;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01CE50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE50 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA402u, (u8)(_v));
    }
    { /* 0x01CE56 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CE5Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01CE5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE5A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CE5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE5C */
        u32 _a = 0xFFFFA403u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CE62 */
        if (m68k_cond(c, 6)) { c->pc = 0x01CEB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CE64u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CE64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE64 */
        u32 _tgt = 0x00059898u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CE6Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01CE6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE6A */
        u16 _dst = m68k_get_d16(c, 7);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01CE6E */
        if (m68k_cond(c, 13)) { c->pc = 0x01CEB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CE70u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CE70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE70 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CE76u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01CE76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE76 */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01CE7A */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01CE80 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01CE86 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01CE8C */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CE92u);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01CE92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CE92 */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01CE96 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01CE9C */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x01CEA2 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x01CEA8 */
        u32 _a = 0xFFFFA0C9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CEAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CEB0u;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_01CEB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CEB0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CEB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CEB2 */
        u32 _a = 0xFFFFA0C9u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CEB8 */
        if (m68k_cond(c, 6)) { c->pc = 0x01CEC6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CEBAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CEBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CEBA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D4u, (u8)(_v));
    }
    { /* 0x01CEC0 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01CEC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CEC6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CEC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CEC8 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01CECA */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x01CECE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01CED2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01CED8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CED4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CED4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CED4 */
        c->a[6] = 0xFFFFD780u;
    }
    c->pc = 0x01CED8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01CED8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CED8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CEDC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01CEDE */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001CEE0u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CEE2 */
        c->pc = m68k_calc_index(c, 0x0001CEE4u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01CEF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CEF0 */
        u32 _a = 0xFFFFA403u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CEF6 */
        u32 _a = 0xFFFFA403u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x01CEFA */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x01CEFE */
        if (m68k_cond(c, 7)) { c->pc = 0x01CFB2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CF02u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01CF02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF02 */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[6]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[5]));
        c->a[7] = _addr;
    }
    { /* 0x01CF06 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CF0Cu);
        c->pc = _tgt;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_01CF0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF0C */
        u32 _addr = c->a[7];
        c->d[5] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[6] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x01CF10 */
        c->a[5] = 0x0001CF32u;
    }
    { /* 0x01CF16 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CF1Au);
        c->pc = 0x01CFBCu;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_01CF1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF1A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01CF20 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x01CF26 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01CF2C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01CF30 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_01CF42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF42 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01CF48 */
        u32 _a = 0xFFFFA404u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01CF4C */
        if (m68k_cond(c, 7)) { c->pc = 0x01CF62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CF4Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CF4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF4E */
        c->a[5] = 0x0001CF64u;
    }
    { /* 0x01CF54 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CF58u);
        c->pc = 0x01CFBCu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01CF58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF58 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01CF5E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CF62u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01CF62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF62 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CF74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF74 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01CF78 */
        if (m68k_cond(c, 10)) { c->pc = 0x01CF88u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CF7Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CF7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF7A */
        c->a[5] = 0x0001CF8Au;
    }
    { /* 0x01CF80 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01CF84u);
        c->pc = 0x01CFBCu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_01CF84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF84 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CF88u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CF88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF88 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CF9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CF9A */
        u32 _a = 0xFFFFA400u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01CF9E */
        if (m68k_cond(c, 7)) { c->pc = 0x01CFB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CFA0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CFA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CFA0 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01CFA6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01CFAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01CFB0u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01CFB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CFB0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01CFB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CFB2 */
        u32 _a = 0xFFFFA403u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x01CFB6 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01CFBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CFBC */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01CFBE */
        if (m68k_cond(c, 7)) { c->pc = 0x01CFE0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01CFC0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01CFC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CFC0 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01CFC2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01CFC4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01CFC6 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[5], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01CFCC */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01CFD2 */
        u16 _v = 0x0140u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01CFD8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01CFDE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 114; c->total_cycles += 114ull;
}

void recomp_01CFE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CFE0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01CFE6 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01CFEE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01CFF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01CFF0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CFF4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01CFF6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001CFF8u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01CFFA */
        c->pc = m68k_calc_index(c, 0x0001CFFCu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01D006(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D006 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D00Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D00C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D00C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x11u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D012 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x01D018 */
        u32 _v = 0x00093A16u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01D01E */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x52u, _dst);
    }
    c->cycles -= 64; c->total_cycles += 64ull;
    { /* 0x01D022 */
        if (m68k_cond(c, 6)) { c->pc = 0x01D02Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D024u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D024(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D024 */
        u32 _v = 0x000939ECu;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x01D02Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_01D02A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D02A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D02E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D032 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01D034(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D034 */
        u8 _v = bus_read8(g, 0xFFFFA402u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D038 */
        if (m68k_cond(c, 7)) { c->pc = 0x01D05Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D03Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D03A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D03A */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D03E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D042 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01D046 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D04Cu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01D04C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D04C */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x52u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D050 */
        if (m68k_cond(c, 6)) { c->pc = 0x01D058u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D052u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D052(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D052 */
        u16 _v = 0x002Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    c->pc = 0x01D058u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D058(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D058 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D05Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D05C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D05C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D05E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D05E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D062 */
        if (m68k_cond(c, 10)) { c->pc = 0x01D08Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D064u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D064(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D064 */
        u32 _v = 0x0001D08Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01D06C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D070 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D076u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_01D076(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D076 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x01D07C */
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x52u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x01D080 */
        if (m68k_cond(c, 6)) { c->pc = 0x01D088u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D082u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D082(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D082 */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA404u, (u8)(_v));
    }
    c->pc = 0x01D088u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D088(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D088 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D08Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D08C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D08C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D08E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D08E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01D092 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x01D094 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01D098 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01D09A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x01D09E */
        u16 _v = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(5)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    c->pc = 0x01D0A2u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01D0AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D0AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2C000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D0B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1D0u, _dst);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x01D0BA */
        if (m68k_cond(c, 13)) { c->pc = 0x01D0C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D0BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D0BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D0BC */
        c->pc = 0x00005866u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D0C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D0C2 */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D0C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D0C8 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01D0CA */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x01D0CE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x01D0D2 */
        if (m68k_cond(c, 7)) { c->pc = 0x01D0D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D0D4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D0D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D0D4 */
        c->a[6] = 0xFFFFD780u;
    }
    c->pc = 0x01D0D8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01D0D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D0D8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D0DC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D0DE */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001D0E0u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D0E2 */
        c->pc = m68k_calc_index(c, 0x0001D0E4u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01D0E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D0E6 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x01D0EA */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(1026));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x48A7u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D0F0 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D0F6u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_01D0EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D0EC */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[6]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[5]));
        c->a[7] = _addr;
    }
    { /* 0x01D0F0 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D0F6u);
        c->pc = _tgt;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_01D0F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D0F6 */
        u32 _addr = c->a[7];
        c->d[5] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[6] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x01D0FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x1u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D100 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x01D106 */
        u32 _a = 0xFFFFA400u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D10C */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
    { /* 0x01D110 */
        if (m68k_cond(c, 7)) { c->pc = 0x01D192u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D114u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01D114(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D114 */
        u32 _a = 0xFFFFA400u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x01D118 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D11Cu);
        c->pc = 0x01D19Cu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_01D11C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D11C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D120 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01D11E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D11E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x75u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x01D122u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01D122(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D122 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D126u);
        c->pc = 0x01D19Cu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_01D126(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D126 */
        u8 _v = bus_read8(g, 0xFFFFA404u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D12A */
        if (m68k_cond(c, 7)) { c->pc = 0x01D150u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D12Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D12C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D12C */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01D130 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x01D134 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 6u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x01D136 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x01D13A */
        u32 _v = 0xFFFA0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x01D142 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D146u);
        c->pc = 0x01D1D8u;
    }
    c->cycles -= 114; c->total_cycles += 114ull;
}

void recomp_01D146(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D146 */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D14Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D14C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D14C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D150u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D150(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D150 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D152(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D152 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x3000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D15A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01D15E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D162 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01D166 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D16A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x01D16E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x01D172 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(48)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 148; c->total_cycles += 148ull;
    { /* 0x01D176 */
        if (m68k_cond(c, 13)) { c->pc = 0x01D18Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D178u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D178(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D178 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(46)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 6));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D17C */
        if (m68k_cond(c, 14)) { c->pc = 0x01D18Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D17Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D17E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D17E */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(52)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D182 */
        if (m68k_cond(c, 13)) { c->pc = 0x01D18Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D184u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D184(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D184 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(50)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D188 */
        if (m68k_cond(c, 14)) { c->pc = 0x01D18Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D18Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D18A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D18A */
        c->pc = 0x01D192u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_01D18C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D18C */
        c->pc = 0x0000574Cu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D192(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D192 */
        u32 _a = 0xFFFFA400u;
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[5] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x01D196 */
        c->pc = 0x00005866u;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_01D19C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D19C */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01D19E */
        if (m68k_cond(c, 7)) { c->pc = 0x01D1B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D1A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D1A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D1A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01D1A6 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D1A8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D1AC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D1AE */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D1B0 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0001D1B2u, 0x0016u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D1B6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_01D1B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D1B8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01D1BE */
        u32 _v = 0x00000991u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D1C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01D1D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D1D8 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01D1DA */
        if (m68k_cond(c, 7)) { c->pc = 0x01D1F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D1DCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D1DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D1DC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x01D1E2 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D1E4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D1E8 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D1EA */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D1EC */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0001D1EEu, 0x001Au));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x01D1F2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x01D1F6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 102; c->total_cycles += 102ull;
}

void recomp_01D1F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D1F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01D1FE */
        u32 _v = 0x00000991u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D206 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01D218(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D218 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x01D21C */
        u16 _v = (u16)(c->a[0] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
        c->a[5] += 2u;
    }
    { /* 0x01D21E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x01D222 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[6], 0x0003u));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    c->pc = 0x01D226u;
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_01D24E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D24E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x01D252 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0003u));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(9)), (u16)(_v));
    }
    { /* 0x01D258 */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(3)), (u16)(_v));
    }
    c->pc = 0x01D25Cu;
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_01D284(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D284 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x01D288 */
        if (m68k_cond(c, 6)) { c->pc = 0x01D2A2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D28Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D28A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D28A */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D290u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D290(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D290 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01D296 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D29E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x01D2A2u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_01D2A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D2A2 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x01D2A6 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D2ACu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_01D2AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D2AC */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x01D2B0 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x1FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01D2B4 */
        u16 _dst = m68k_get_d16(c, 4);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x01D2B8 */
        if (m68k_cond(c, 13)) { c->pc = 0x01D2BEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D2BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D2BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D2BA */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, (u16)0xFFu, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x01D2BEu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_01D2BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D2BE */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x01D2C2 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x7Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x01D2C6 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_add16(c, (u16)0xD0u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x01D2CA */
        u16 _v = 0x0088u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x01D2CE */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01D2D0 */
        u32 _v = 0xFFFF0000u;
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x01D2D6 */
        c->a[2] = 0x0001D332u;
    }
    { /* 0x01D2DC */
        u32 _tgt = 0x00015BE6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D2E2u);
        c->pc = _tgt;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_01D2E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D2E2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D2E6 */
        if (m68k_cond(c, 10)) { c->pc = 0x01D330u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D2E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D2E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D2E8 */
        u32 _v = 0x000C0000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x01D2EE */
        u32 _v = 0x00008000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x01D2F4 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x01D2F8 */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D2FEu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_01D2FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D2FE */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D304u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D304(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D304 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D308 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D30C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x10u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x01D310 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01D314 */
        u32 _a = 0xFFFFA032u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x01D31A */
        if (m68k_cond(c, 6)) { c->pc = 0x01D326u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D31Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D31C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D31C */
        u16 _v = 0x0049u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D320 */
        c->pc = 0x000A8042u;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D326(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D326 */
        u16 _v = 0x004Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D32A */
        c->pc = 0x000A8042u;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D330(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D330 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D332(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D332 */
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x1Fu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D336 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x01D33Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D36E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D36E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x01D374 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01D376 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x01D378 */
        u32 _tgt = 0x0000CA62u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D37Eu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_01D37E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D37E */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D384 */
        if (m68k_cond(c, 7)) { c->pc = 0x01D38Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D386u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D386(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D386 */
        u32 _a = 0xFFFFD71Cu;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x01D38Cu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01D38C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D38C */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D392 */
        if (m68k_cond(c, 7)) { c->pc = 0x01D39Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D394u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D394(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D394 */
        u32 _a = 0xFFFFD79Cu;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x01D39Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_01D39A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D39A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_01D39C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D39C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D3A0 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x01D3A2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0001D3A4u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D3A6 */
        c->pc = m68k_calc_index(c, 0x0001D3A8u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_01D3AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D3AA */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x01D3AE */
        u32 _a = m68k_calc_index(c, c->a[2], 0x011Cu);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x100010Au); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D3B6 */
        u32 _a = m68k_calc_index(c, c->a[2], 0x0144u);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
    c->pc = 0x01D3BAu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01D3BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D3BE */
        c->a[6] -= 1u;
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    { /* 0x01D3C0 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D3C6u);
        c->pc = _tgt;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_01D3C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D3C6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x01D3CC */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x01D3D4 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0D9u, (u8)(_v));
    }
    { /* 0x01D3DA */
        u32 _a = 0xFFFFA400u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D3DE */
        u32 _a = 0xFFFFA404u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x01D3E2 */
        c->a[2] = 0x0001D410u;
    }
    c->pc = 0x01D3E8u;
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_01D3E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D3E8 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x01D3EA */
        if (m68k_cond(c, 11)) { c->pc = 0x01D406u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D3ECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D3EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D3EC */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x01D3F2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_01D3F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D3F2 */
        if (m68k_cond(c, 6)) { c->pc = 0x01D406u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D3F4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_01D3F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D3F4 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x01D3F6 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x01D3FA */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x01D3FE */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x01D400 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x01D404 */
        c->pc = 0x01D3E8u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_01D406(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D406 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x01D40C */
        c->pc = 0x01D566u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_01D410(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D410 */
        c->a[2] -= 2u;
        u32 _a = c->a[2];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x8Cu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    c->pc = 0x01D414u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01D418(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D418 */
        c->a[4] -= 2u;
        u32 _a = c->a[4];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x1B8u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    c->pc = 0x01D41Cu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01D420(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D420 */
        u32 _a = c->a[7];
        u16 _dst = bus_read16(g, _a);
        c->a[7] += 2u;
        u16 _r = (u16)(_dst | 0x150u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    c->pc = 0x01D424u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01D428(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D428 */
        c->a[1] -= 2u;
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x90u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    c->pc = 0x01D42Cu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01D430(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D430 */
        c->a[1] -= 2u;
        u32 _a = c->a[1];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x90u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    c->pc = 0x01D434u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01D438(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D438 */
        c->a[5] -= 2u;
        u32 _a = c->a[5];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x130u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    c->pc = 0x01D43Cu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01D440(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D440 */
        c->a[5] -= 2u;
        u32 _a = c->a[5];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x190u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    c->pc = 0x01D444u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01D448(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D448 */
        c->a[5] -= 2u;
        u32 _a = c->a[5];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x198u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    c->pc = 0x01D44Cu;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_01D452(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D452 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x01D456 */
        if (m68k_cond(c, 11)) { c->pc = 0x01D566u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x01D45Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_01D45A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x01D45A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

