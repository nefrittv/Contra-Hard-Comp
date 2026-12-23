#include "../genesis.h"
#include "../m68k_ops.h"

#ifdef _MSC_VER
#pragma warning(disable: 4100 4189 4244 4146)
#endif

void recomp_000200(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000200 */
        u32 _v = bus_read32(g, 0x00A10008u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x000206 */
        if (m68k_cond(c, 6)) { c->pc = 0x00020Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000208u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000208(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000208 */
        u16 _v = bus_read16(g, 0x00A1000Cu);
        m68k_set_nz16(c, _v);
    }
    c->pc = 0x00020Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00020E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00020E */
        if (m68k_cond(c, 6)) { c->pc = 0x00028Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000210u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000210(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000210 */
        c->a[5] = 0x0000028Eu;
    }
    { /* 0x000214 */
        u32 _addr = c->a[5];
        c->d[5] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[6] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[7] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[5] = _addr;
    }
    { /* 0x000218 */
        u32 _addr = c->a[5];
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
        c->a[5] = _addr;
    }
    { /* 0x00021C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(-4351)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x000220 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 112; c->total_cycles += 112ull;
    { /* 0x000224 */
        if (m68k_cond(c, 7)) { c->pc = 0x00022Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000226u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000226(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000226 */
        u32 _v = 0x53454741u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(12032)), (u32)(_v));
    }
    c->pc = 0x00022Eu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00022E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00022E */
        u16 _v = bus_read16(g, c->a[4]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x000230 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x000232 */
        u32 _v = c->d[0];
        c->a[6] = (u32)(_v);
    }
    { /* 0x000234 */
        c->usp = c->a[6];
    }
    { /* 0x000236 */
        c->d[1] = 0x00000017u; m68k_set_nz32(c, 0x00000017u);
    }
    c->pc = 0x000238u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000238(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000238 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x00023A */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x00023C */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00023E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x000238u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000242u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000242u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000242(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000242 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x000244 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
    }
    { /* 0x000246 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x000248 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    c->pc = 0x00024Au;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_00024A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00024A */
        u32 _a = c->a[1];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00024C */
        if (m68k_cond(c, 6)) { c->pc = 0x00024Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00024Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00024E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00024E */
        c->d[2] = 0x00000025u; m68k_set_nz32(c, 0x00000025u);
    }
    c->pc = 0x000250u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_000250(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000250 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[0], (u8)(_v));
        c->a[0] += 1u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x000252 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x000250u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000256u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000256u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000256 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x000258 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x00025A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    c->pc = 0x00025Cu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00025C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00025C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->a[6] -= 4u;
        bus_write32(g, c->a[6], (u32)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00025E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00025Cu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000262u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000262u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000262(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000262 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x000264 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x000266 */
        c->d[3] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    c->pc = 0x000268u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_000268(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000268 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00026A */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x000268u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00026Eu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00026Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00026E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00026E */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x000270 */
        c->d[4] = 0x00000013u; m68k_set_nz32(c, 0x00000013u);
    }
    c->pc = 0x000272u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000272(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000272 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x000274 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 4) - 1u);
            m68k_set_d16(c, 4, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x000272u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000278u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000278u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000278(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000278 */
        c->d[5] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    c->pc = 0x00027Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_00027A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00027A */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(17)), (u8)(_v));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00027E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 5) - 1u);
            m68k_set_d16(c, 5, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00027Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000282u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000282u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000282(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000282 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x000284 */
        u32 _addr = c->a[6];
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
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[7] = bus_read32(g, _addr);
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
        c->a[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
    }
    { /* 0x000288 */
        u16 _v = 0x2700u;
        m68k_set_sr(c, _v);
        c->pc = 0x00028Cu;
    }
    c->cycles -= 160; c->total_cycles += 160ull;
}

void recomp_00028C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00028C */
        c->pc = 0x0002FAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0002FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0002FA */
        u16 _v = bus_read16(g, 0x00C00004u);
        m68k_set_nz16(c, _v);
    }
    c->pc = 0x000300u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_000300(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000300 */
        u16 _v = bus_read16(g, 0x00C00004u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x000306 */
        if (c->d[0] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
    { /* 0x00030A */
        if (m68k_cond(c, 6)) { c->pc = 0x000300u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00030Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00030C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00030C */
        u32 _tgt = 0x00000BEAu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000312u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000312(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000312 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x000316u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_000316(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000316 */
        u32 _tgt = 0x00000C90u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00031Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00031C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00031C */
        u32 _tgt = 0x00000C66u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000322u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000322(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000322 */
        u32 _tgt = 0x00000B3Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000328u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000328(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000328 */
        c->a[0] = 0xFFFFA000u;
    }
    { /* 0x00032C */
        u16 _v = 0x167Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x000330u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_000330(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000330 */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x000332 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x000330u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000336u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000336u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000336(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000336 */
        c->a[0] = 0xFFFF9A00u;
    }
    { /* 0x00033A */
        u16 _v = 0x006Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x00033Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00033E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00033E */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x000340 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00033Eu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000344u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000344u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000344(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000344 */
        u32 _a = 0xFFFFA002u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x000348 */
        u32 _a = 0xFFFFA400u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00034C */
        u32 _a = 0x00A1000Du;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x000354 */
        if (m68k_cond(c, 6)) { c->pc = 0x00035Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000356u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000356(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000356 */
        u32 _a = 0xFFFFFA4Eu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00035Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00035A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00035A */
        u8 _v = bus_read8(g, 0xFFFFFA4Eu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00035E */
        if (m68k_cond(c, 6)) { c->pc = 0x0003AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000360u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000360(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000360 */
        u32 _v = 0x000001A4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x000366 */
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x000368 */
        u32 _v = c->d[1];
        u32 _r = m68k_add32(c, 1u, _v);
        c->d[1] = (u32)(_r);
    }
    { /* 0x00036A */
        c->a[0] = 0x00000200u;
    }
    { /* 0x00036E */
        u32 _s = c->a[0];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x000370 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 1u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x000372 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x000374 */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x000376 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x000378 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x00037Au;
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00037A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00037A */
        u16 _s = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00037C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00037Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000380u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000380u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000380(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000380 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00037Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000384u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000384u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000384(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000384 */
        u16 _s = bus_read16(g, 0x0000018Eu);
        m68k_cmp16(c, _s, m68k_get_d16(c, 0));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x000388 */
        if (m68k_cond(c, 7)) { c->pc = 0x00039Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00038Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00038A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00038C */
        u8 _s = m68k_get_d8(c, 0);
        u8 _r = (u8)(m68k_get_d8(c, 0) & _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x00038E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x000392 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x71u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x000396u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00039E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00039E */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA4Eu, (u8)(_v));
    }
    { /* 0x0003A4 */
        u16 _v = 0x0011u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA002u, (u16)(_v));
    }
    { /* 0x0003AA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0003AEu);
        c->pc = 0x0005BCu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_0003AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003AE */
        u8 _v = bus_read8(g, 0x00A10001u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0003B4 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0003B8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0003C6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0003BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0003BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003BA */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x80u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0003BE */
        if (m68k_cond(c, 7)) { c->pc = 0x0003C6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0003C0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0003C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003C0 */
        u16 _v = 0x0012u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA002u, (u16)(_v));
    }
    c->pc = 0x0003C6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0003C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003C6 */
        u32 _tgt = 0x00000A8Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0003CCu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0003CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003CC */
        u32 _tgt = 0x000A8100u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0003D2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0003D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003D2 */
        u32 _tgt = 0x000A8142u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0003D8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0003D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003D8 */
        u32 _tgt = 0x0000A99Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0003DEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0003DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003DE */
        u32 _a = 0xFFFFA1B8u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0003E2 */
        m68k_set_sr(c, (u16)(c->sr & 0xF8FFu));
        c->pc = 0x0003E6u;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0003E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003E6 */
        u32 _v = bus_read32(g, 0xFFFFA1B8u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0003EA */
        if (m68k_cond(c, 7)) { c->pc = 0x0003E6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0003ECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0003EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003EC */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x0003EE */
        c->pc = c->a[0];
    }
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0003F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003F6 */
        u16 _nsr = bus_read16(g, c->a[7]); c->a[7] += 2u;
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        m68k_set_sr(c, _nsr);
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0003FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0003FA */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[5]);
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
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x0003FE */
        u32 _tgt = 0x000008F4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000404u);
        c->pc = _tgt;
    }
    c->cycles -= 158; c->total_cycles += 158ull;
}

void recomp_000404(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000404 */
        u32 _tgt = 0x00000AF8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00040Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00040A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00040A */
        u8 _v = bus_read8(g, 0xFFFFA0DEu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00040E */
        if (m68k_cond(c, 7)) { c->pc = 0x000418u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000410u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000410(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000410 */
        u32 _a = 0xFFFFA0DEu;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x000414 */
        c->pc = 0x00059Au;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_000418(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000418 */
        u8 _v = bus_read8(g, 0xFFFFA078u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00041C */
        if (m68k_cond(c, 6)) { c->pc = 0x00059Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000420u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000420(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000420 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA078u, (u8)(_v));
    }
    { /* 0x000426 */
        u32 _tgt = 0x00000C24u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00042Cu);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00042C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00042C */
        u32 _tgt = 0x000087D4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000432u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000432(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000432 */
        u32 _tgt = 0x00008598u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000438u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000438(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000438 */
        u32 _tgt = 0x000056D4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00043Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00043E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00043E */
        u32 _tgt = 0x00005C32u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000444u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000444(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000444 */
        u32 _tgt = 0x0001EF08u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00044Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00044A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00044A */
        u32 _tgt = 0x00000E02u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000450u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000450(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000450 */
        u32 _tgt = 0x0000348Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000456u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000456(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000456 */
        u32 _tgt = 0x000067FAu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00045Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00045C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00045C */
        u32 _tgt = 0x0000099Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000462u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000462(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000462 */
        u32 _tgt = 0x000A8098u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000468u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000468(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000468 */
        u32 _tgt = 0x0001EDBEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00046Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00046E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00046E */
        m68k_set_sr(c, (u16)(c->sr & 0xF8FFu));
        c->pc = 0x000472u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_000472(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000472 */
        u32 _tgt = 0x00001076u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000478u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000478(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000478 */
        u32 _tgt = 0x0000CB60u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00047Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00047E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00047E */
        u32 _tgt = 0x00005386u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000484u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000484(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000484 */
        u32 _a = 0xFFFFA083u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00048A */
        if (m68k_cond(c, 6)) { c->pc = 0x0004D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00048Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00048C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00048C */
        u32 _a = 0xFFFFA0E4u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x000490 */
        u8 _v = bus_read8(g, 0xFFFFA082u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x000494 */
        if (m68k_cond(c, 7)) { c->pc = 0x000530u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000498u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000498(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000498 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00049E */
        if (m68k_cond(c, 7)) { c->pc = 0x0004A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0004A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0004A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004A0 */
        u32 _a = 0xFFFFA062u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0004A6 */
        if (m68k_cond(c, 6)) { c->pc = 0x0004BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0004A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0004A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004A8 */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0004AE */
        if (m68k_cond(c, 7)) { c->pc = 0x000530u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0004B2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0004B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004B2 */
        u32 _a = 0xFFFFA066u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0004B8 */
        if (m68k_cond(c, 7)) { c->pc = 0x000530u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0004BCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0004BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004BC */
        u8 _v = 0xFFu;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA083u, (u8)(_v));
    }
    { /* 0x0004C2 */
        u16 _v = 0x00F4u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0004C6 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0004CCu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0004CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004CC */
        u32 _tgt = 0x0000551Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0004D2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0004D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004D2 */
        c->pc = 0x000596u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0004D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004D6 */
        u8 _v = bus_read8(g, 0xFFFFA082u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0004DA */
        if (m68k_cond(c, 7)) { c->pc = 0x00050Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0004DCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0004DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004DC */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0004E2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0004ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0004E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0004E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004E4 */
        u32 _a = 0xFFFFA062u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0004EA */
        if (m68k_cond(c, 6)) { c->pc = 0x00050Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0004ECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0004EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004EC */
        u32 _a = 0xFFFFA081u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0004F2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0004FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0004F4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0004F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004F4 */
        u32 _a = 0xFFFFA066u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0004FA */
        if (m68k_cond(c, 6)) { c->pc = 0x00050Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0004FCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0004FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0004FC */
        u32 _a = 0xFFFFFA4Cu;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x000502 */
        if (m68k_cond(c, 7)) { c->pc = 0x00050Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000504u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000504(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000504 */
        u32 _a = 0xFFFFA066u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00050A */
        if (m68k_cond(c, 6)) { c->pc = 0x000530u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00050Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00050C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00050C */
        c->pc = 0x000520u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00050E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00050E */
        u32 _a = 0xFFFFA0E4u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x000512 */
        u32 _a = 0xFFFFA083u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x000516 */
        u16 _v = 0x00F5u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00051A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000520u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_000520(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000520 */
        u32 _tgt = 0x000AA300u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000526u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000526(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000526 */
        u32 _tgt = 0x000054C4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00052Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00052C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00052C */
        c->pc = 0x000596u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_000530(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000530 */
        u32 _tgt = 0x0000060Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000536u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000536(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000536 */
        u32 _tgt = 0x000080A4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00053Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00053C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00053C */
        u16 _v = 0xAC02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA02Au, (u16)(_v));
    }
    { /* 0x000542 */
        u32 _a = 0xFFFFAC00u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x000546 */
        u16 _v = 0xAEA2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA3A2u, (u16)(_v));
    }
    { /* 0x00054C */
        u32 _a = 0xFFFFAEA0u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x000550 */
        u32 _a = 0xFFFFA1F2u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x000554 */
        u32 _tgt = 0x00001EAEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00055Au);
        c->pc = _tgt;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_00055A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00055A */
        u32 _tgt = 0x000595E4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000560u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000560(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000560 */
        u32 _tgt = 0x00003164u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000566u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000566(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000566 */
        u32 _tgt = 0x00005104u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00056Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00056C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00056C */
        u32 _tgt = 0x000595EEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000572u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000572(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000572 */
        u32 _tgt = 0x000071C0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000578u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000578(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000578 */
        u32 _tgt = 0x0000551Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00057Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00057E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00057E */
        u32 _tgt = 0x000071B4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000584u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000584(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000584 */
        u32 _tgt = 0x0001EECEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00058Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_00058A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00058A */
        u32 _tgt = 0x00006730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000590u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000590(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000590 */
        u32 _tgt = 0x00005D56u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000596u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000592(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000592 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x000596u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_000596(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000596 */
        u32 _a = 0xFFFFA078u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00059Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00059A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00059A */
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
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[7] = bus_read32(g, _addr);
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
        c->a[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x00059E */
        u16 _nsr = bus_read16(g, c->a[7]); c->a[7] += 2u;
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        m68k_set_sr(c, _nsr);
        c->pc = _npc;
    }
    c->cycles -= 156; c->total_cycles += 156ull;
}

void recomp_0005A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005A0 */
        c->pc = 0x0005A0u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005A2 */
        c->pc = 0x0005A2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005A4 */
        c->pc = 0x0005A4u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005A6 */
        c->pc = 0x0005A6u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005A8 */
        c->pc = 0x0005A8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005AA */
        c->pc = 0x0005AAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005AC */
        c->pc = 0x0005ACu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005AE */
        c->pc = 0x0005AEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005B0 */
        c->pc = 0x0005B0u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005B2 */
        c->pc = 0x0005B2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x0005B6u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0005B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005B6 */
        c->pc = 0x0005B6u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0005B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005B8 */
        u16 _nsr = bus_read16(g, c->a[7]); c->a[7] += 2u;
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        m68k_set_sr(c, _nsr);
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0005BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005BA */
        u16 _nsr = bus_read16(g, c->a[7]); c->a[7] += 2u;
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        m68k_set_sr(c, _nsr);
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0005BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005BC */
        c->a[2] = 0xFFFFFA40u;
    }
    { /* 0x0005C0 */
        c->a[3] = 0x000005E8u;
    }
    { /* 0x0005C6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0005CAu);
        c->pc = 0x0005DAu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0005CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005CA */
        c->a[2] = 0xFFFFFA50u;
    }
    { /* 0x0005CE */
        c->a[3] = 0x000005F8u;
    }
    { /* 0x0005D4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0005D8u);
        c->pc = 0x0005DAu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0005D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0005DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005DA */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0005DC */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0005E0 */
        if (m68k_cond(c, 7)) { c->pc = 0x0005E6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0005E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0005E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005E2 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x0005E4 */
        c->pc = 0x0005DAu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0005E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0005E6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00060A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00060A */
        u32 _a = 0xFFFFA000u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00060E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000612u);
        c->pc = 0x0006ACu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_000612(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000612 */
        u16 _v = bus_read16(g, 0xFFFFA002u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x000616 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00061A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00061C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00061E */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00000620u, 0x0004u));
        c->a[0] = (u32)(_v);
    }
    { /* 0x000622 */
        c->pc = c->a[0];
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_000684(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000684 */
        u32 _a = 0xFFFFA002u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x000688 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00068A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00068A */
        u32 _tgt = 0x0000957Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000690u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_000690(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000690 */
        c->d[0] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x000692 */
        u16 _v = bus_read16(g, 0xFFFFA006u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x000696 */
        if (m68k_cond(c, 6)) { c->pc = 0x00069Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00069Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00069A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00069A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00069E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00069E */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA002u, (u16)(_v));
    }
    { /* 0x0006A2 */
        u32 _a = 0xFFFFA004u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0006A6 */
        u32 _a = 0xFFFFA006u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0006AA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_0006AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0006AC */
        u32 _v = bus_read32(g, 0xFFFFA032u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0006B0 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0006B2 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0006B4 */
        u32 _s = bus_read32(g, 0xFFFFA032u);
        m68k_set_d32(c, 0, m68k_add32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0006B8 */
        u32 _dst = c->d[0];
        u32 _r = m68k_add32(c, (u32)0x98765432u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x0006BE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA032u, (u32)(_v));
    }
    { /* 0x0006C2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_0006C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0006C4 */
        c->a[0] = 0xFFFFA090u;
    }
    { /* 0x0006C8 */
        u16 _v = 0x01FFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x0006CCu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0006CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0006CC */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0006CE */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0006CCu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0006D2u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0006D2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0006D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0006D2 */
        c->a[0] = 0xFFFFB000u;
    }
    { /* 0x0006D6 */
        u16 _v = 0x0BFFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x0006DAu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0006DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0006DA */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0006DC */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0006DAu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0006E0u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0006E0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0006E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0006E0 */
        u32 _tgt = 0x00059628u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0006E6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0006E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0006E6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0008F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0008F4 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    c->pc = 0x0008FCu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0008FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0008FC */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x000904 */
        if (m68k_cond(c, 6)) { c->pc = 0x0008FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000906u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000906(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000908 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00090A */
        c->d[1] = 0x00000040u; m68k_set_nz32(c, 0x00000040u);
    }
    { /* 0x00090C */
        c->a[5] = 0xFFFFA360u;
    }
    { /* 0x000910 */
        c->a[6] = 0x00A10003u;
    }
    { /* 0x000916 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00091Au);
        c->pc = 0x000932u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_00091A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00091A */
        c->a[5] = 0xFFFFA368u;
    }
    { /* 0x00091E */
        c->a[6] = 0x00A10005u;
    }
    { /* 0x000924 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000928u);
        c->pc = 0x000932u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_000928(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000928 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x000930 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_000932(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000932 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x00093C */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[5], (u8)(_v));
        c->a[5] += 1u;
    }
    { /* 0x00093E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x000948 */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[5], (u8)(_v));
        c->a[5] += 1u;
    }
    { /* 0x00094A */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x000954 */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[5], (u8)(_v));
        c->a[5] += 1u;
    }
    { /* 0x000956 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x000960 */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[5], (u8)(_v));
        c->a[5] += 1u;
    }
    { /* 0x000962 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x00096C */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[5], (u8)(_v));
        c->a[5] += 1u;
    }
    { /* 0x00096E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x000978 */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[5], (u8)(_v));
        c->a[5] += 1u;
    }
    { /* 0x00097A */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x000984 */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[5], (u8)(_v));
        c->a[5] += 1u;
    }
    { /* 0x000986 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x000990 */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[5], (u8)(_v));
        c->a[5] += 1u;
    }
    { /* 0x000992 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x00099C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 328; c->total_cycles += 328ull;
}

void recomp_00099E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00099E */
        c->a[3] = 0xFFFFA070u;
    }
    { /* 0x0009A2 */
        c->a[4] = 0xFFFFA068u;
    }
    { /* 0x0009A6 */
        c->a[5] = 0xFFFFA360u;
    }
    { /* 0x0009AA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0009AEu);
        c->pc = 0x0009BAu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_0009AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009AE */
        c->a[3] = 0xFFFFA074u;
    }
    { /* 0x0009B2 */
        c->a[4] = 0xFFFFA06Cu;
    }
    { /* 0x0009B6 */
        c->a[5] = 0xFFFFA368u;
    }
    c->pc = 0x0009BAu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0009BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009BA */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0009BC */
        u8 _v = bus_read8(g, c->a[5]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0009BE */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0009C0 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0009C4 */
        if (m68k_cond(c, 7)) { c->pc = 0x0009CAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0009C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0009C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009C6 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst | 0x8u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->pc = 0x0009CAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0009CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009CA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0009CC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0009D0 */
        if (m68k_cond(c, 7)) { c->pc = 0x0009D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0009D2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0009D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009D2 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst | 0x4u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->pc = 0x0009D6u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0009D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009D6 */
        u8 _v = bus_read8(g, (u32)(c->a[5] + (u32)(s32)(1)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0009DA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0009DC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0009E0 */
        if (m68k_cond(c, 7)) { c->pc = 0x0009E6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0009E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0009E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009E2 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst | 0x2u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->pc = 0x0009E6u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0009E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009E6 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0009E8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0009EC */
        if (m68k_cond(c, 7)) { c->pc = 0x0009F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0009EEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0009EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009EE */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst | 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->pc = 0x0009F2u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0009F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009F2 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(3)), (u8)(_v));
    }
    { /* 0x0009F6 */
        u8 _dst = m68k_get_d8(c, 2);
        m68k_cmp8(c, (u8)0xDu, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0009FA */
        if (m68k_cond(c, 6)) { c->pc = 0x000A80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0009FEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0009FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0009FE */
        u8 _v = bus_read8(g, c->a[5]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x000A00 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x000A04 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x000A06 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x000A0A */
        if (m68k_cond(c, 7)) { c->pc = 0x000A80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000A0Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000A0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A0C */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x000A0E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x000A12 */
        if (m68k_cond(c, 7)) { c->pc = 0x000A80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000A14u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000A14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A14 */
        u8 _v = bus_read8(g, (u32)(c->a[5] + (u32)(s32)(1)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x000A18 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x000A1C */
        u8 _s = m68k_get_d8(c, 1);
        m68k_set_d8(c, 1, m68k_add8(c, _s, m68k_get_d8(c, 1)));
    }
    { /* 0x000A1E */
        u8 _s = m68k_get_d8(c, 1);
        m68k_set_d8(c, 1, m68k_add8(c, _s, m68k_get_d8(c, 1)));
    }
    { /* 0x000A20 */
        u8 _s = m68k_get_d8(c, 1);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x000A22 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = (u8)(~_v); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x000A24 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x000A26 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x8Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x000A2A */
        if (c->d[1] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
    { /* 0x000A2E */
        if (m68k_cond(c, 7)) { c->pc = 0x000A32u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000A30u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000A30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A30 */
        u8 _s = bus_read8(g, c->a[3]);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    c->pc = 0x000A32u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_000A32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A32 */
        if (c->d[1] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x000A36 */
        if (m68k_cond(c, 7)) { c->pc = 0x000A3Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000A38u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000A38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A38 */
        u8 _s = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(1)));
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    c->pc = 0x000A3Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_000A3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A3C */
        if (c->d[1] & 0x00000020u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x000A40 */
        if (m68k_cond(c, 7)) { c->pc = 0x000A46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000A42u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000A42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A42 */
        u8 _s = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(2)));
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    c->pc = 0x000A46u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_000A46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A46 */
        u8 _v = bus_read8(g, c->a[4]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x000A48 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
    }
    { /* 0x000A4A */
        u8 _d = m68k_get_d8(c, 1);
        u8 _r = (u8)(_d ^ m68k_get_d8(c, 0)); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x000A4C */
        u8 _s = m68k_get_d8(c, 0);
        u8 _r = (u8)(m68k_get_d8(c, 1) & _s); m68k_set_d8(c, 1, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x000A4E */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[4] + (u32)(s32)(2)), (u8)(_v));
    }
    { /* 0x000A52 */
        u8 _v = bus_read8(g, (u32)(c->a[5] + (u32)(s32)(5)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x000A56 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x000A58 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x000A5C */
        if (m68k_cond(c, 6)) { c->pc = 0x000A84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000A5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000A5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A5E */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(3));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x000A64 */
        u8 _v = bus_read8(g, (u32)(c->a[5] + (u32)(s32)(6)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x000A68 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = (u8)(~_v); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x000A6A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x000A6E */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(1)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x000A72 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[4] + (u32)(s32)(1)), (u8)(_v));
    }
    { /* 0x000A76 */
        u8 _d = m68k_get_d8(c, 1);
        u8 _r = (u8)(_d ^ m68k_get_d8(c, 0)); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x000A78 */
        u8 _s = m68k_get_d8(c, 0);
        u8 _r = (u8)(m68k_get_d8(c, 1) & _s); m68k_set_d8(c, 1, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x000A7A */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[4] + (u32)(s32)(3)), (u8)(_v));
    }
    { /* 0x000A7E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_000A80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A80 */
        u32 _a = c->a[4];
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x000A82 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_000A84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A84 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(1));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x000A88 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(3));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x000A8C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_000A8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000A8E */
        c->d[7] = 0x00000040u; m68k_set_nz32(c, 0x00000040u);
    }
    { /* 0x000A90 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0x00A10009u, (u8)(_v));
    }
    { /* 0x000A96 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0x00A1000Bu, (u8)(_v));
    }
    { /* 0x000A9C */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0x00A1000Du, (u8)(_v));
    }
    { /* 0x000AA2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_000AF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000AF8 */
        u32 _v = bus_read32(g, 0xFFFFE000u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x000AFC */
        if (m68k_cond(c, 7)) { c->pc = 0x000B2Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000AFEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000AFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000AFE */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x000B02 */
        if (m68k_cond(c, 6)) { c->pc = 0x000B2Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000B04u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000B04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000B04 */
        u32 _v = c->d[0];
        c->a[1] = (u32)(_v);
    }
    { /* 0x000B06 */
        u32 _v = bus_read32(g, c->a[1]);
        c->a[1] += 4u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x000B08 */
        u32 _v = bus_read32(g, c->a[1]);
        c->a[1] += 4u;
        c->a[3] = (u32)(_v);
    }
    { /* 0x000B0A */
        c->a[1] = 0xFFFFE004u;
    }
    { /* 0x000B0E */
        u16 _v = bus_read16(g, (u32)(c->a[3] + (u32)(s32)(-2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x000B12u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_000B12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000B12 */
        u32 _v = bus_read32(g, c->a[3]);
        c->a[3] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x000B14 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x000B12u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000B18u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000B18u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000B18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000B18 */
        u32 _tgt = c->a[2];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000B1Au);
        c->pc = _tgt;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_000B1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000B1A */
        u16 _v = bus_read16(g, 0xFFFFFA64u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x000B1E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x10u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x000B22 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x000B28 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_000B2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000B2A */
        u32 _a = 0xFFFFE000u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x000B2E */
        u16 _v = bus_read16(g, 0xFFFFFA64u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x000B32 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFEFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x000B36 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x000B3C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_000B3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000B3E */
        c->a[0] = 0xFFFFE000u;
    }
    { /* 0x000B42 */
        u32 _v = 0x00000080u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x000B48u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_000B48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000B48 */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x000B4A */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x000B48u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000B4Eu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000B4Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000B4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000B4E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_000B58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000B58 */
        u16 _v = bus_read16(g, 0xFFFFF602u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF600u, (u16)(_v));
    }
    { /* 0x000B5E */
        u32 _v = 0x40000010u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x000B68 */
        u16 _v = bus_read16(g, 0xFFFFF600u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00000u, (u16)(_v));
    }
    { /* 0x000B70 */
        u16 _v = 0x8A60u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x000B78 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x000B80 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_000B84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000B84 */
        u32 _v = 0x40000010u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x000B8E */
        u16 _v = bus_read16(g, 0xFFFFF604u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00000u, (u16)(_v));
    }
    { /* 0x000B96 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x000B9E */
        u16 _nsr = bus_read16(g, c->a[7]); c->a[7] += 2u;
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        m68k_set_sr(c, _nsr);
        c->pc = _npc;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_000BEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000BEA */
        c->a[0] = 0x00000C46u;
    }
    { /* 0x000BEE */
        c->d[0] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    c->pc = 0x000BF0u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_000BF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000BF0 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x000BF6 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x000BF0u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000BFAu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000BFAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000BFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000BFA */
        c->a[0] = 0x00000C46u;
    }
    { /* 0x000BFE */
        c->a[1] = 0xFFFFFA64u;
    }
    { /* 0x000C02 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x000C04 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[1], (u32)(_v));
        c->a[1] += 4u;
    }
    { /* 0x000C06 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x000C08 */
        u32 _a = 0x00A10001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
    { /* 0x000C10 */
        if (m68k_cond(c, 7)) { c->pc = 0x000C22u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000C14u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000C14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C14 */
        u16 _v = bus_read16(g, 0x00000C64u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x000C1C */
        u16 _v = bus_read16(g, 0x00000C64u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFFA66u, (u16)(_v));
    }
    c->pc = 0x000C22u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_000C22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C22 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_000C24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C24 */
        u16 _v = bus_read16(g, 0xFFFFA00Eu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x000C28 */
        if (m68k_cond(c, 7)) { c->pc = 0x000C44u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000C2Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000C2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C2A */
        u16 _v = 0x8C00u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x000C2E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x000C30 */
        if (m68k_cond(c, 7)) { c->pc = 0x000C36u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000C32u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000C32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C32 */
        u16 _v = 0x8C81u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x000C36u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_000C36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C36 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x000C3C */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFFA6Cu, (u16)(_v));
    }
    { /* 0x000C40 */
        u32 _a = 0xFFFFA00Eu;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x000C44u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_000C44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C44 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_000C46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C46 */
        u8 _s = m68k_get_d8(c, 4);
        u8 _r = (u8)(m68k_get_d8(c, 0) | _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x000C48 */
        c->a[4] -= 2u;
        u32 _a = c->a[4];
        u16 _d = bus_read16(g, _a);
        u16 _r = (u16)(_d | m68k_get_d16(c, 0)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x000C4A */
        u8 _s = bus_read8(g, c->a[1]);
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    { /* 0x000C4C */
        m68k_set_d8(c, 5, m68k_sbcd(c, m68k_get_d8(c, 0), m68k_get_d8(c, 5)));
    }
    { /* 0x000C4E */
        u32 _s = c->d[1];
        u32 _r = (u32)(m68k_get_d32(c, 6) | _s); m68k_set_d32(c, 6, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x000C50 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(-32208));
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d | m68k_get_d8(c, 1)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x000C54 */
        u8 _s = m68k_get_d8(c, 7);
        u8 _r = (u8)(m68k_get_d8(c, 2) | _s); m68k_set_d8(c, 2, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x000C56 */
        u32 _a = c->a[6];
        u16 _d = bus_read16(g, _a);
        c->a[6] += 2u;
        u16 _r = (u16)(_d | m68k_get_d16(c, 2)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x000C58 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(-30976));
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d | m68k_get_d8(c, 6)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x000C5Cu;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_000C64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C64 */
        u32 _a = m68k_calc_index(c, c->a[4], 0x23FCu);
        u8 _d = bus_read8(g, _a);
        u8 _r = (u8)(_d | m68k_get_d8(c, 0)); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x000C68 */
        u8 _s = m68k_get_d8(c, 0);
        u8 _r = (u8)(m68k_get_d8(c, 0) & _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x000C6A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x000C6E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x000C72 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x000C76 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x000C7A */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(84));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x000C80u;
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_000C66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C66 */
        u32 _v = 0xC0000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x000C70 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00000u, (u16)(_v));
    }
    c->pc = 0x000C78u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_000C78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C78 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000C7Cu);
        c->pc = 0x000CA2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_000C7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C7C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000C80u);
        c->pc = 0x000CD2u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_000C80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C80 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000C84u);
        c->pc = 0x000CB8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_000C84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C84 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000C88u);
        c->pc = 0x000CFCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_000C88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C88 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000C8Cu);
        c->pc = 0x000D06u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_000C8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C8C */
        c->pc = 0x000CEEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_000C90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000C90 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x000C92 */
        u32 _v = 0x40000000u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x000C98 */
        u16 _v = 0x001Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x000C9C */
        c->pc = 0x00000CDCu;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_000CA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000CA2 */
        u32 _v = 0x78000002u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x000CAC */
        u32 _v = 0x00000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00000u, (u32)(_v));
    }
    { /* 0x000CB6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_000CB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000CB8 */
        u32 _a = 0xFFFFF780u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x000CBC */
        u32 _v = 0x7C000002u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x000CC6 */
        u32 _v = 0x00000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00000u, (u32)(_v));
    }
    { /* 0x000CD0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_000CD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000CD2 */
        u32 _v = 0x40000010u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x000CD8 */
        c->d[7] = 0x00000027u; m68k_set_nz32(c, 0x00000027u);
    }
    { /* 0x000CDA */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x000CDCu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_000CDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000CDC */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    c->pc = 0x000CE2u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_000CE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000CE2 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00000u, (u16)(_v));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x000CE8 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x000CE2u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x000CECu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x000CECu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_000CEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000CEC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_000CEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000CEE */
        u32 _v = 0x70000002u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x000CF4 */
        u16 _v = 0x03FFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x000CF8 */
        c->pc = 0x000D10u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_000CFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000CFC */
        u32 _v = 0x40000003u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x000D02 */
        c->pc = 0x000D0Cu;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_000D06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000D06 */
        u32 _v = 0x60000003u;
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    c->pc = 0x000D0Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_000D0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000D0C */
        u16 _v = 0x1FFFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x000D10u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_000D10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000D10 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x000D12 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x000D14 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x000D18u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_000D18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000D18 */
        c->a[4] = 0x00C00004u;
    }
    { /* 0x000D1E */
        u16 _v = 0x8F01u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x000D22 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x000D26 */
        if (c->d[4] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[4] |= 0x00000010u;
    }
    { /* 0x000D2A */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x000D2C */
        u32 _v = 0x00940000u;
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x000D32 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x000D34 */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 4), 8u);
        m68k_set_d32(c, 4, _r);
    }
    { /* 0x000D36 */
        u16 _v = 0x9300u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x000D3A */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x000D3C */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x000D3E */
        u16 _v = 0x9780u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x000D42 */
        u32 _dst = c->d[5];
        u32 _r = (u32)(_dst | 0x40000080u); m68k_set_nz32(c, _r);
        c->d[5] = (u32)(_r);
    }
    { /* 0x000D48 */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x000D4A */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[4] + (u32)(s32)(-4)), (u8)(_v));
    }
    c->pc = 0x000D4Eu;
    c->cycles -= 172; c->total_cycles += 172ull;
}

void recomp_000D4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000D4E */
        u16 _v = bus_read16(g, c->a[4]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x000D50 */
        if (c->d[4] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x000D54 */
        if (m68k_cond(c, 6)) { c->pc = 0x000D4Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000D56u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000D56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000D56 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x000D5A */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x000D5E */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x000D60u;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_000D60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000D60 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_000DC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000DC8 */
        u32 _a = 0xFFFFFA67u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x40u));
    }
    { /* 0x000DCE */
        c->pc = 0x000DE8u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_000DD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000DD0 */
        u32 _v = 0xC0000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0x00C00004u, (u32)(_v));
    }
    { /* 0x000DDA */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00000u, (u16)(_v));
    }
    { /* 0x000DE2 */
        u32 _a = 0xFFFFFA67u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x40u));
    }
    c->pc = 0x000DE8u;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_000DE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000DE8 */
        u16 _v = 0x8700u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x000DF0 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00C00004u, (u16)(_v));
    }
    { /* 0x000DF8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_000DFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000DFA */
        u32 _a = 0xFFFFFA67u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x40u));
    }
    { /* 0x000E00 */
        c->pc = 0x000DE8u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_000E02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000E02 */
        c->a[6] = 0xFFFFF000u;
    }
    c->pc = 0x000E06u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_000E06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000E06 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x000E08 */
        if (m68k_cond(c, 7)) { c->pc = 0x000E38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000E0Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000E0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000E0A */
        c->a[5] = 0x00C00004u;
    }
    { /* 0x000E10 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x000E14 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x000E18 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x000E1A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x000E1C */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00000E1Eu, 0x0018u));
        c->a[4] = (u32)(_v);
    }
    { /* 0x000E20 */
        u32 _tgt = c->a[4];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x000E22u);
        c->pc = _tgt;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_000E22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000E22 */
        u32 _a = c->a[6];
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x000E24 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(4));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x000E28 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(8));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x000E2C */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(10));
    }
    { /* 0x000E30 */
        u32 _s = 0xFFFFF0BEu;
        m68k_cmp32(c, _s, c->a[6]);
    }
    c->cycles -= 82; c->total_cycles += 82ull;
    { /* 0x000E36 */
        if (m68k_cond(c, 5)) { c->pc = 0x000E06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x000E38u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_000E38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x000E38 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_001056(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001056 */
        c->a[0] = 0xFFFFEFF6u;
    }
    { /* 0x00105A */
        c->d[0] = 0x00000012u; m68k_set_nz32(c, 0x00000012u);
    }
    c->pc = 0x00105Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00105C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00105C */
        c->a[0] = (u32)(c->a[0] + (u32)(s32)(10));
    }
    { /* 0x001060 */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x001062 */
        if (!m68k_cond(c, 7)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00105Cu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x001066u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x001066u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_001066(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001066 */
        if (m68k_cond(c, 7)) { c->pc = 0x00106Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001068u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_001068(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001068 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00106A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00106A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x00106C */
        u32 _v = c->a[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    { /* 0x00106E */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x001070 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x001072 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x001074 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_001076(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001076 */
        u32 _a = 0xFFFFA002u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xDu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00107C */
        if (m68k_cond(c, 6)) { c->pc = 0x00108Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00107Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00107E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00107E */
        u8 _v = bus_read8(g, 0xFFFFA008u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x001082 */
        if (m68k_cond(c, 7)) { c->pc = 0x0010BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001086u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_001086(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001086 */
        c->pc = 0x00113Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00108A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00108A */
        u8 _v = bus_read8(g, 0xFFFFA068u);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA060u, (u8)(_v));
    }
    { /* 0x001090 */
        u8 _v = bus_read8(g, 0xFFFFA069u);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA061u, (u8)(_v));
    }
    { /* 0x001096 */
        u8 _v = bus_read8(g, 0xFFFFA06Au);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA062u, (u8)(_v));
    }
    { /* 0x00109C */
        u8 _v = bus_read8(g, 0xFFFFA06Bu);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA063u, (u8)(_v));
    }
    { /* 0x0010A2 */
        u8 _v = bus_read8(g, 0xFFFFA06Cu);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA064u, (u8)(_v));
    }
    { /* 0x0010A8 */
        u8 _v = bus_read8(g, 0xFFFFA06Eu);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA066u, (u8)(_v));
    }
    { /* 0x0010AE */
        u8 _v = bus_read8(g, 0xFFFFA06Du);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA065u, (u8)(_v));
    }
    { /* 0x0010B4 */
        u8 _v = bus_read8(g, 0xFFFFA06Fu);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA067u, (u8)(_v));
    }
    { /* 0x0010BA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 176; c->total_cycles += 176ull;
}

void recomp_0010BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0010BC */
        c->a[2] = 0xFFFFA036u;
    }
    { /* 0x0010C0 */
        c->a[3] = 0xFFFFA060u;
    }
    { /* 0x0010C4 */
        c->a[4] = 0xFFFF2800u;
    }
    { /* 0x0010CA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0010CEu);
        c->pc = 0x0010E2u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_0010CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0010CE */
        c->a[2] = 0xFFFFA03Eu;
    }
    { /* 0x0010D2 */
        c->a[3] = 0xFFFFA064u;
    }
    { /* 0x0010D6 */
        c->a[4] = 0xFFFF2C00u;
    }
    { /* 0x0010DC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0010E0u);
        c->pc = 0x0010E2u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_0010E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0010E0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0010E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0010E2 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0010E4 */
        u32 _dst = c->d[0];
        u32 _r = m68k_add32(c, (u32)0x3FCu, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x0010EA */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(4)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x0010EE */
        u32 _s = c->d[0];
        m68k_cmp32(c, _s, c->a[6]);
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x0010F0 */
        if (m68k_cond(c, 12)) { c->pc = 0x001122u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0010F2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0010F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0010F2 */
        u8 _v = bus_read8(g, c->a[6]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0010F4 */
        u8 _s = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(8)));
        m68k_cmp8(c, _s, m68k_get_d8(c, 0));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0010F8 */
        if (m68k_cond(c, 7)) { c->pc = 0x00110Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0010FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0010FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0010FA */
        c->a[6] += 2u;
    }
    { /* 0x0010FC */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x001100 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(8)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x001104 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x001108 */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00110C */
        c->pc = 0x001122u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_00110E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00110E */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(1)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x001112 */
        u8 _dst = m68k_get_d8(c, 1);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x001116 */
        if (m68k_cond(c, 7)) { c->pc = 0x0010FAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001118u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_001118(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001118 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(1));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00111C */
        c->pc = 0x001122u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_001122(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001122 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(8)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(0)), (u8)(_v));
    }
    { /* 0x001128 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(9)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(1)), (u8)(_v));
    }
    { /* 0x00112E */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(10)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(2)), (u8)(_v));
    }
    { /* 0x001134 */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(11)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(3)), (u8)(_v));
    }
    { /* 0x00113A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_00113C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00113C */
        u32 _a = 0xFFFFA061u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x001140 */
        u32 _a = 0xFFFFA065u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x001144 */
        u32 _a = 0xFFFFA063u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x001148 */
        u32 _a = 0xFFFFA067u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00114C */
        c->a[2] = 0xFFFFA036u;
    }
    { /* 0x001150 */
        c->a[3] = 0xFFFFA060u;
    }
    { /* 0x001154 */
        c->a[4] = 0xFFFF2800u;
    }
    { /* 0x00115A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00115Eu);
        c->pc = 0x001180u;
    }
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_00115E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00115E */
        c->a[2] = 0xFFFFA03Eu;
    }
    { /* 0x001162 */
        c->a[3] = 0xFFFFA064u;
    }
    { /* 0x001166 */
        c->a[4] = 0xFFFF2C00u;
    }
    { /* 0x00116C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001170u);
        c->pc = 0x001180u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_001170(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001170 */
        u32 _a = 0xFFFFA008u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x001176 */
        if (m68k_cond(c, 6)) { c->pc = 0x00117Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001178u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_001178(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001178 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA020u, (u16)(_v));
    }
    c->pc = 0x00117Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00117E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00117E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_001180(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001180 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(4)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x001184 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x001188 */
        if (m68k_cond(c, 7)) { c->pc = 0x0011AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00118Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00118A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00118A */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(1)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00118E */
        if (m68k_cond(c, 7)) { c->pc = 0x001196u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001190u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_001190(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001190 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(1));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x001194 */
        c->pc = 0x0011BEu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_001196(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001196 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00119A */
        if (m68k_cond(c, 7)) { c->pc = 0x0011AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00119Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00119C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00119C */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(0)), (u8)(_v));
    }
    { /* 0x0011A0 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(1)), (u8)(_v));
    }
    { /* 0x0011A4 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x0011A8 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(1));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0011AC */
        c->pc = 0x0011BEu;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_0011AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0011AE */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(0));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0011B2 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(2));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0011B6 */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA008u, (u8)(_v));
    }
    { /* 0x0011BC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0011BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0011BE */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(2)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0011C2 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(0)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0011C6 */
        u8 _d = m68k_get_d8(c, 0);
        u8 _r = (u8)(_d ^ m68k_get_d8(c, 1)); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0011C8 */
        u8 _s = m68k_get_d8(c, 1);
        u8 _r = (u8)(m68k_get_d8(c, 0) & _s); m68k_set_d8(c, 0, _r); m68k_set_nz8(c, _r);
    }
    { /* 0x0011CA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(2)), (u8)(_v));
    }
    { /* 0x0011CE */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(0)), (u8)(_v));
    }
    { /* 0x0011D2 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(2)), (u8)(_v));
    }
    { /* 0x0011D6 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(10));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
    { /* 0x0011DC */
        if (m68k_cond(c, 6)) { c->pc = 0x0011AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0011DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0011DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0011DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0011E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0011E0 */
        u8 _v = bus_read8(g, 0xFFFFA008u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0011E4 */
        if (m68k_cond(c, 6)) { c->pc = 0x001256u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0011E6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0011E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0011E6 */
        c->a[4] = 0xFFFF2800u;
    }
    { /* 0x0011EC */
        u16 _v = 0x01FFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x0011F0u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0011F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0011F0 */
        u32 _a = c->a[4];
        u32 _v = bus_read32(g, _a);
        c->a[4] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0011F2 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0011F0u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0011F6u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0011F6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0011F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0011F6 */
        u32 _a = 0xFFFFA036u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0011FA */
        u32 _a = 0xFFFFA03Eu;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0011FE */
        u32 _v = 0xFFFF2800u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA03Au, (u32)(_v));
    }
    { /* 0x001206 */
        u32 _v = 0xFFFF2C00u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA042u, (u32)(_v));
    }
    { /* 0x00120E */
        u32 _v = bus_read32(g, 0xFFFFA03Au);
        c->a[2] = (u32)(_v);
    }
    { /* 0x001212 */
        u32 _v = bus_read32(g, 0xFFFFA042u);
        c->a[3] = (u32)(_v);
    }
    { /* 0x001216 */
        u8 _v = bus_read8(g, 0xFFFFA081u);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x00121A */
        u8 _v = bus_read8(g, 0xFFFFFA48u);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x00121E */
        c->a[4] = 0xFFFFFA0Cu;
    }
    { /* 0x001222 */
        u8 _v = bus_read8(g, 0xFFFFFA15u);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x001226 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x001228 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x00122A */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x00122C */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x00122E */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x001230 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x001232 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x001234 */
        c->a[4] = 0xFFFFFA2Cu;
    }
    { /* 0x001238 */
        u8 _v = bus_read8(g, 0xFFFFFA35u);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x00123C */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x00123E */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x001240 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x001242 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x001244 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x001246 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x001248 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[3], (u8)(_v));
        c->a[3] += 1u;
    }
    { /* 0x00124A */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA03Au, (u32)(_v));
    }
    { /* 0x00124E */
        u32 _v = c->a[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA042u, (u32)(_v));
    }
    { /* 0x001252 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x001254 */
        u32 _a = c->a[3];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x001256u;
    c->cycles -= 432; c->total_cycles += 432ull;
}

void recomp_001256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001256 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_001258(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001258 */
        u8 _v = bus_read8(g, 0xFFFFA008u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00125C */
        if (m68k_cond(c, 7)) { c->pc = 0x001288u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00125Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00125E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00125E */
        u32 _a = 0xFFFFA036u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x001262 */
        u32 _a = 0xFFFFA03Eu;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x001266 */
        u32 _a = 0xFFFFFA5Eu;
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00126C */
        u16 _v = bus_read16(g, 0xFFFFFA5Eu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x001270 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x001272 */
        c->a[2] = 0x000012D0u;
    }
    { /* 0x001278 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00127C */
        c->a[2] = m68k_calc_index(c, c->a[2], 0x0000u);
    }
    { /* 0x001280 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA03Au, (u32)(_v));
    }
    { /* 0x001284 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA042u, (u32)(_v));
    }
    c->pc = 0x001288u;
    c->cycles -= 168; c->total_cycles += 168ull;
}

void recomp_001288(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001288 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00128A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00128A */
        u32 _v = bus_read32(g, 0xFFFFA03Au);
        c->a[2] = (u32)(_v);
    }
    { /* 0x00128E */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA081u, (u8)(_v));
    }
    { /* 0x001292 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA48u, (u8)(_v));
    }
    { /* 0x001296 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA15u, (u8)(_v));
    }
    { /* 0x00129A */
        c->a[4] = 0xFFFFFA0Cu;
    }
    { /* 0x00129E */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012A0 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012A2 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012A4 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012A6 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012A8 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012AA */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012AC */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA03Au, (u32)(_v));
    }
    { /* 0x0012B0 */
        u32 _v = bus_read32(g, 0xFFFFA042u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x0012B4 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFFA35u, (u8)(_v));
    }
    { /* 0x0012B8 */
        c->a[4] = 0xFFFFFA2Cu;
    }
    { /* 0x0012BC */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012BE */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012C0 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012C2 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012C4 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012C6 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012C8 */
        u8 _v = bus_read8(g, c->a[2]);
        c->a[2] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[4], (u8)(_v));
        c->a[4] += 1u;
    }
    { /* 0x0012CA */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFFA042u, (u32)(_v));
    }
    { /* 0x0012CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 328; c->total_cycles += 328ull;
}

void recomp_001388(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001388 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00138A */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(4120)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x00138E */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x001390 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x001392 */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x001394 */
        u8 _v = bus_read8(g, c->a[1]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x001396 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x001398 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[4], 0x1401u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x00139C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        c->a[2] -= 1u;
        bus_write8(g, c->a[2], (u8)(_v));
    }
    { /* 0x00139E */
        u8 _v = bus_read8(g, (u32)(c->a[3] + (u32)(s32)(4353)));
        m68k_set_nz8(c, _v);
        c->a[4] -= 1u;
        bus_write8(g, c->a[4], (u8)(_v));
    }
    c->pc = 0x0013A2u;
    c->cycles -= 82; c->total_cycles += 82ull;
}

void recomp_001650(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001650 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x001652 */
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x001654 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x001656u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_001DD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001DD2 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x001DD4 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x001DD6 */
        u32 _v = c->a[5];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x001DD8 */
        c->a[2] = (u32)(c->a[5] + (u32)(s32)(88));
    }
    { /* 0x001DDC */
        c->a[3] = (u32)(c->a[5] + (u32)(s32)(176));
    }
    { /* 0x001DE0 */
        c->a[4] = (u32)(c->a[5] + (u32)(s32)(264));
    }
    { /* 0x001DE4 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x001DE6 */
        if (m68k_cond(c, 6)) { c->pc = 0x001E46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001DEAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_001DEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001DEA */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x001DEC */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x001DEE */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 7), 5u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x001DF0 */
        u32 _v = c->d[5];
        c->a[0] = (u32)(_v);
    }
    { /* 0x001DF2 */
        u16 _s = m68k_get_d16(c, 7);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x001DF4 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
        c->a[5] += 4u;
    }
    { /* 0x001DF6 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
        c->a[5] += 4u;
    }
    { /* 0x001DF8 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x001DFA */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x001DFC */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
        c->a[3] += 4u;
    }
    { /* 0x001DFE */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[3], (u32)(_v));
        c->a[3] += 4u;
    }
    { /* 0x001E00 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
        c->a[4] += 4u;
    }
    { /* 0x001E02 */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
        c->a[4] += 4u;
    }
    c->cycles -= 200; c->total_cycles += 200ull;
    { /* 0x001E04 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x001DEAu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x001E08u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x001E08u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_001E08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001E08 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x001E0A */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x001E0C */
        c->d[7] = 0x00000002u; m68k_set_nz32(c, 0x00000002u);
    }
    { /* 0x001E0E */
        u32 _t = c->d[6]; c->d[6] = c->d[7]; c->d[7] = _t;
    }
    { /* 0x001E10 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x001E12 */
        u32 _v = c->d[4];
        c->a[6] = (u32)(_v);
    }
    { /* 0x001E14 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001E1Au);
        c->pc = _tgt;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_001E1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001E1A */
        c->a[5] = (u32)(c->a[5] + (u32)(s32)(88));
    }
    { /* 0x001E1E */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x001E22 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001E28u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_001E28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001E28 */
        c->a[5] = (u32)(c->a[5] + (u32)(s32)(88));
    }
    { /* 0x001E2C */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x001E30 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001E36u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_001E36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001E36 */
        c->a[5] = (u32)(c->a[5] + (u32)(s32)(88));
    }
    { /* 0x001E3A */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x001E3E */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001E44u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_001E44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001E44 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_001E46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001E46 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x001E48 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x001E4A */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 7), 5u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x001E4C */
        u32 _v = c->d[5];
        c->a[0] = (u32)(_v);
    }
    { /* 0x001E4E */
        u16 _s = m68k_get_d16(c, 7);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x001E50 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
        c->a[5] += 2u;
    }
    { /* 0x001E52 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x001E54 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
        c->a[3] += 2u;
    }
    { /* 0x001E56 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
        c->a[4] += 2u;
    }
    { /* 0x001E58 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
        c->a[5] += 2u;
    }
    { /* 0x001E5A */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x001E5C */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
        c->a[3] += 2u;
    }
    { /* 0x001E5E */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
        c->a[4] += 2u;
    }
    { /* 0x001E60 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
        c->a[5] += 2u;
    }
    { /* 0x001E62 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x001E64 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
        c->a[3] += 2u;
    }
    { /* 0x001E66 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
        c->a[4] += 2u;
    }
    { /* 0x001E68 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
        c->a[5] += 2u;
    }
    { /* 0x001E6A */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x001E6C */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
        c->a[3] += 2u;
    }
    { /* 0x001E6E */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
        c->a[4] += 2u;
    }
    c->cycles -= 232; c->total_cycles += 232ull;
    { /* 0x001E70 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x001E46u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x001E74u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x001E74u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_001E74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001E74 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x001E76 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x001E78 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x001E7A */
        u32 _t = c->d[6]; c->d[6] = c->d[7]; c->d[7] = _t;
    }
    { /* 0x001E7C */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x001E7E */
        u32 _v = c->d[4];
        c->a[6] = (u32)(_v);
    }
    { /* 0x001E80 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001E86u);
        c->pc = _tgt;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_001E86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001E86 */
        c->a[5] = (u32)(c->a[5] + (u32)(s32)(88));
    }
    { /* 0x001E8A */
        c->a[6] += 2u;
    }
    { /* 0x001E8C */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001E92u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_001E92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001E92 */
        c->a[5] = (u32)(c->a[5] + (u32)(s32)(88));
    }
    { /* 0x001E96 */
        c->a[6] += 2u;
    }
    { /* 0x001E98 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001E9Eu);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_001E9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001E9E */
        c->a[5] = (u32)(c->a[5] + (u32)(s32)(88));
    }
    { /* 0x001EA2 */
        c->a[6] += 2u;
    }
    { /* 0x001EA4 */
        u32 _tgt = 0x00001056u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001EAAu);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_001EAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EAA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_001EAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EAC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_001EAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EAE */
        c->a[1] = 0xFFFFA250u;
    }
    { /* 0x001EB2 */
        c->d[7] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    c->pc = 0x001EB4u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_001EB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EB4 */
        u32 _v = bus_read32(g, c->a[1]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x001EB6 */
        if (m68k_cond(c, 7)) { c->pc = 0x001EC4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001EB8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_001EB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EB8 */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x001EBA */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[1]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[7]));
        c->a[7] = _addr;
    }
    { /* 0x001EBE */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001EC0u);
        c->pc = _tgt;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_001EC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EC0 */
        u32 _addr = c->a[7];
        c->d[7] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[1] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    c->pc = 0x001EC4u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_001EC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EC4 */
        c->a[1] = (u32)(c->a[1] + (u32)(s32)(16));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x001EC8 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x001EB4u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x001ECCu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x001ECCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_001ECC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001ECC */
        u32 _v = bus_read32(g, 0xFFFFA184u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x001ED0 */
        if (m68k_cond(c, 7)) { c->pc = 0x001ED6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001ED2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_001ED2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001ED2 */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x001ED4 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001ED6u);
        c->pc = _tgt;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_001ED6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001ED6 */
        u32 _v = bus_read32(g, 0xFFFFA188u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x001EDA */
        if (m68k_cond(c, 7)) { c->pc = 0x001EE0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001EDCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_001EDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EDC */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x001EDE */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001EE0u);
        c->pc = _tgt;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_001EE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EE0 */
        c->a[1] = 0xFFFFB000u;
    }
    c->pc = 0x001EE4u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_001EE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EE4 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x001EE6 */
        if (m68k_cond(c, 7)) { c->pc = 0x001F1Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001EE8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_001EE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EE8 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x001EEA */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x001EEC */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x001EEE */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00001EF0u, 0x0042u));
        c->a[0] = (u32)(_v);
    }
    { /* 0x001EF2 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x001EF4 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x001EF6 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x001EF8u);
        c->pc = _tgt;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_001EF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001EF8 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x001EFA */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x001EFC */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x001EFE */
        if (m68k_cond(c, 7)) { c->pc = 0x001F1Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001F02u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_001F02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001F02 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(30)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x001F06 */
        if (m68k_cond(c, 6)) { c->pc = 0x001F1Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001F08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_001F08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001F08 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x001F0E */
        if (m68k_cond(c, 6)) { c->pc = 0x001F1Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001F10u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_001F10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001F10 */
        u16 _v = bus_read16(g, 0xFFFFA02Au);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x001F14 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x001F16 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA02Au, (u16)(_v));
    }
    c->pc = 0x001F1Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_001F1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001F1A */
        c->a[1] = (u32)(c->a[1] + (u32)(s32)(128));
    }
    { /* 0x001F1E */
        u16 _s = 0xD700u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[1]);
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x001F22 */
        if (m68k_cond(c, 13)) { c->pc = 0x001EE4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x001F26u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_001F26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001F26 */
        u16 _v = bus_read16(g, 0xFFFFA02Au);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x001F2A */
        u32 _a = c->a[2];
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x001F2C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_001F40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x001F40 */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(0)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[7], (u8)(_v));
    }
    { /* 0x001F44 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(0));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 4), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x001F48 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(0));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 4), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x001F4C */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(0));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 4), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x001F50 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(0));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 4), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x001F54 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(0));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 4), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x001F58 */
        u16 _s = m68k_get_d16(c, 2);
        c->a[5] -= (u32)(s32)(s16)_s;
    }
    { /* 0x001F5A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x26u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x001F5E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x58u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F62 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F66 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F6A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F6E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F72 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F76 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x001F7A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x001F7E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x001F82 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F86 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F8A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F8E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F92 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F96 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x96u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F9A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001F9E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FA2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xDAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FA6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FAA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FAE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FB2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x48u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FB6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x50u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FBA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x001FBE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x001FC2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x88u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FC6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x92u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FCA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FCE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FD2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FD6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FDA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FDE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x50u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FE2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x34u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FE6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FEA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FEE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FF2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FF6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FFA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x001FFE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002002 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002006 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00200A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00200E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x96u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002012 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002016 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00201A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x14u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00201E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002022 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x8Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002026 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00202A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00202E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x5Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002032 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x002036 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x12u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00203A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x12u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00203E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002042 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002046 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x66u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00204A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00204E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002052 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xE2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002056 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x64u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00205A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00205E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002062 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002066 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00206A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00206E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002072 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002076 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00207A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00207E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002082 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002086 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00208A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00208E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002092 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002096 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x7Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00209A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00209E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020A2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xEEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020A6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020AA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020AE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x6Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020B2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x5Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020B6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x66u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020BA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020BE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x80u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020C2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020C6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020CA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020CE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020D2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020D6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x94u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020DA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020DE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020E2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020E6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020EA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020EE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020F2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020F6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020FA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020FE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002102 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002106 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x00210Au;
    c->cycles -= 1008; c->total_cycles += 1008ull;
}

void recomp_002000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x002000 */
        u16 _s = (u16)(c->a[0] & 0xFFFFu);
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[3]);
    }
    { /* 0x002002 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002006 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00200A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00200E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x96u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002012 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002016 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00201A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x14u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00201E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002022 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x8Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002026 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00202A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00202E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x5Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002032 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x002036 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x12u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00203A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x12u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00203E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002042 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002046 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x66u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00204A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00204E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002052 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xE2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002056 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x64u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00205A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00205E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002062 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002066 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00206A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00206E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002072 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002076 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00207A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00207E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002082 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002086 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00208A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00208E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002092 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002096 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x7Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00209A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00209E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020A2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xEEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020A6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020AA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020AE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x6Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020B2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x5Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020B6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x66u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020BA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020BE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x80u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020C2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020C6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020CA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020CE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020D2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020D6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x94u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020DA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020DE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020E2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020E6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020EA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020EE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020F2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020F6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020FA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0020FE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002102 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x9Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002106 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x00210Au;
    c->cycles -= 534; c->total_cycles += 534ull;
}

void recomp_002108(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x002108 */
        u8 _r = (u8)m68k_shift_op(c, 3, 1, 8, m68k_get_d8(c, 4), 3u);
        m68k_set_d8(c, 4, _r);
    }
    c->pc = 0x00210Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_00210A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00210A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xAAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00210E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xA6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002112 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xE6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x002116 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xE2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00211A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x00211E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x002122 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x002126 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00212A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00212E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x002132 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xCAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002136 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00213A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00213E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002142 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x50u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002146 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x92u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00214A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x18u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00214E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x002152 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x92u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x002156 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00215A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x00215Eu;
    c->cycles -= 168; c->total_cycles += 168ull;
}

void recomp_00215E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00215E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x002162u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_002160(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x002160 */
        u32 _a = c->a[4];
        u32 _d = bus_read32(g, _a);
        c->a[4] += 4u;
        u32 _r = m68k_add32(c, m68k_get_d32(c, 6), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x002162u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_002162(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x002162 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    c->pc = 0x002166u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_002164(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x002164 */
        u32 _r = (u32)m68k_shift_op(c, 3, 0, 32, m68k_get_d32(c, 4), (c->d[1] & 63u));
        m68k_set_d32(c, 4, _r);
    }
    c->pc = 0x002166u;
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_002166(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x002166 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x70u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00216A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00216E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x96u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x002172 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xDAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x002176 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x42u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00217A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xAEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00217E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002182 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x002186 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00218A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00218E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002192 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002196 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x48u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00219A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x5Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00219E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xE6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0021A2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0021A6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0021AA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x72u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0021AE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0021B2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xB4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021B6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0021BA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0021BE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0021C2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0021C6 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0021CA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x9Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021CE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021D2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021D6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x2Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021DA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021DE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021E2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x6Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021E6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xCCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021EA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x60u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021EE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021F2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021F6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x58u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021FA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0021FE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002202 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x62u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002206 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x3Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00220A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x3Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00220E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002212 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002216 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00221A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00221E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002222 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x50u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002226 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00222A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00222E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x50u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002232 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x52u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002236 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x9Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00223A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00223E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x30u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002242 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002246 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xA2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00224A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xFEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00224E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002252 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002256 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00225A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00225E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002262 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xCAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002266 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xB8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00226A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x00226E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x002272 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002276 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00227A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00227E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002282 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002286 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xFEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00228A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xDEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00228E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002292 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xCCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x002296 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x76u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00229A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xC8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00229E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xD2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0022A2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x16u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0022A6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xE2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0022AA */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0022AE */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x7Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0022B2 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x0022B6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022BA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022BE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022C2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022C6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022CA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022CE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x4Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022D2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xF4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022D6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022DA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022DE */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x94u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0022E2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x48u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022E6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022EA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022EE */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x48u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022F2 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xB2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022F6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x22u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x0022FA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0022FE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x002302 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x002306 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00230A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00230E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x002312 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x46u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002316 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xF6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00231A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xFEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00231E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xCEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002322 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002326 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00232A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00232E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x002332 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x2Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002336 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00233A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00233E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002342 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002346 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00234A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00234E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002352 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002356 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x3Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00235A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x00235E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x2Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x002362 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x38u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x002366u;
    c->cycles -= 1024; c->total_cycles += 1024ull;
}

void recomp_002EE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x002EE0 */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(0)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[7], (u8)(_v));
    }
    { /* 0x002EE4 */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(0)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[7], (u8)(_v));
    }
    { /* 0x002EE8 */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(0)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[7], (u8)(_v));
    }
    { /* 0x002EEC */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(0)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[7], (u8)(_v));
    }
    { /* 0x002EF0 */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(5)));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[7], (u8)(_v));
    }
    { /* 0x002EF4 */
        u16 _s = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(5)));
        c->d[2] = m68k_mulu(c, _s, m68k_get_d16(c, 2));
    }
    c->pc = 0x002EF8u;
    c->cycles -= 142; c->total_cycles += 142ull;
}

void recomp_003000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003000 */
        c->a[2] -= 4u;
        u32 _s = bus_read32(g, c->a[2]);
        u32 _r = (u32)(m68k_get_d32(c, 4) | _s); m68k_set_d32(c, 4, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x003002 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x003006 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xD8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00300A */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xA2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00300E */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xD4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x003012 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x003016 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x8Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00301A */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00301E */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x003022 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x003026 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00302A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x00302E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x14u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x003032 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x003036 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00303A */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xAEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00303E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x94u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x003042 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x003046 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x00304A */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x88u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00304E */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x58u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x003052 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xD2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x003056 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00305A */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x1Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00305E */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x88u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x003062 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x8Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x003066 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x00306A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x34u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x00306E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x8Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x003072 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003076 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00307A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00307E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003082 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003086 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00308A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00308E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003092 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003096 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00309A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00309E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030A2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030A6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030AA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030AE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030B2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030B6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030BA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030BE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030C2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030C6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030CA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030CE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030D2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030D6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030DA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030DE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030E2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030E6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030EA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030EE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030F2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030F6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030FA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0030FE */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003102 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003106 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00310A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00310E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003112 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003116 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00311A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00311E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003122 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003126 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00312A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00312E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003132 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(30)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 638; c->total_cycles += 638ull;
    { /* 0x003136 */
        if (m68k_cond(c, 6)) { c->pc = 0x003148u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003138u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003138(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003138 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(32)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00313C */
        if (m68k_cond(c, 6)) { c->pc = 0x003148u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00313Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00313E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00313E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(34)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x003142 */
        if (m68k_cond(c, 6)) { c->pc = 0x003148u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003144u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003144(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003144 */
        c->pc = 0x001F1Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_003148(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003148 */
        u32 _a = 0x00000000u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00314C */
        c->pc = 0x003148u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_003156(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003156 */
        u32 _a = 0x00000000u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00315A */
        c->pc = 0x003156u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_003164(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003164 */
        u32 _a = 0xFFFFA0E0u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003168 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFD73Eu, (u16)(_v));
    }
    { /* 0x00316E */
        u16 _v = 0x0030u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFD7BEu, (u16)(_v));
    }
    { /* 0x003174 */
        u16 _v = 0xD800u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFD75Cu, (u16)(_v));
    }
    { /* 0x00317A */
        u16 _v = 0xDC00u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFD7DCu, (u16)(_v));
    }
    { /* 0x003180 */
        u16 _v = 0xA580u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFD762u, (u16)(_v));
    }
    { /* 0x003186 */
        u16 _v = 0xA600u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFD7E2u, (u16)(_v));
    }
    { /* 0x00318C */
        u16 _v = 0xFA00u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFD764u, (u16)(_v));
    }
    { /* 0x003192 */
        u16 _v = 0xFA20u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFD7E4u, (u16)(_v));
    }
    { /* 0x003198 */
        u8 _v = bus_read8(g, 0xFFFFA0C8u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 156; c->total_cycles += 156ull;
    { /* 0x00319C */
        if (m68k_cond(c, 7)) { c->pc = 0x0031B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00319Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00319E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00319E */
        u32 _a = 0xFFFFD750u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0031A2 */
        u32 _a = 0xFFFFD751u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0031A6 */
        u32 _a = 0xFFFFD7D0u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0031AA */
        u32 _a = 0xFFFFD7D1u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0031AE */
        c->pc = 0x0031F0u;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_0031B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0031B0 */
        u8 _v = bus_read8(g, 0xFFFFD753u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0031B4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0031C4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0031B6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0031B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0031B6 */
        u8 _v = bus_read8(g, 0xFFFFA060u);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFD750u, (u8)(_v));
    }
    { /* 0x0031BC */
        u8 _v = bus_read8(g, 0xFFFFA062u);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFD751u, (u8)(_v));
    }
    { /* 0x0031C2 */
        c->pc = 0x0031D0u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_0031C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0031C4 */
        u8 _v = bus_read8(g, 0xFFFFD76Cu);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFD750u, (u8)(_v));
    }
    { /* 0x0031CA */
        u8 _v = bus_read8(g, 0xFFFFD76Du);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFD751u, (u8)(_v));
    }
    c->pc = 0x0031D0u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0031D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0031D0 */
        u8 _v = bus_read8(g, 0xFFFFD7D3u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0031D4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0031E4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0031D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0031D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0031D6 */
        u8 _v = bus_read8(g, 0xFFFFA064u);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFD7D0u, (u8)(_v));
    }
    { /* 0x0031DC */
        u8 _v = bus_read8(g, 0xFFFFA066u);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFD7D1u, (u8)(_v));
    }
    { /* 0x0031E2 */
        c->pc = 0x0031F0u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_0031E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0031E4 */
        u8 _v = bus_read8(g, 0xFFFFD7ECu);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFD7D0u, (u8)(_v));
    }
    { /* 0x0031EA */
        u8 _v = bus_read8(g, 0xFFFFD7EDu);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFD7D1u, (u8)(_v));
    }
    c->pc = 0x0031F0u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0031F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0031F0 */
        u16 _v = bus_read16(g, 0xFFFFA02Au);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0031F4 */
        u32 _a = 0xFFFFA480u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0031F8 */
        c->a[1] = 0xFFFFDB80u;
    }
    { /* 0x0031FC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003200u);
        c->pc = 0x003230u;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_003200(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003200 */
        c->a[1] = 0xFFFFD700u;
    }
    { /* 0x003204 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003208u);
        c->pc = 0x0032A4u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_003208(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003208 */
        c->a[1] = 0xFFFFDBC0u;
    }
    { /* 0x00320C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003210u);
        c->pc = 0x003230u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_003210(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003210 */
        c->a[1] = 0xFFFFDF80u;
    }
    { /* 0x003214 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003218u);
        c->pc = 0x003230u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_003218(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003218 */
        c->a[1] = 0xFFFFD780u;
    }
    { /* 0x00321C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003220u);
        c->pc = 0x0032A4u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_003220(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003220 */
        c->a[1] = 0xFFFFDFC0u;
    }
    { /* 0x003224 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003228u);
        c->pc = 0x003230u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_003228(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003228 */
        u32 _a = c->a[2];
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00322A */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA02Au, (u16)(_v));
    }
    { /* 0x00322E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_003230(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003230 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x003232 */
        if (m68k_cond(c, 7)) { c->pc = 0x003260u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003234u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003234(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003234 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003236 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003238 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0000323Au, 0x0028u));
        c->a[0] = (u32)(_v);
    }
    { /* 0x00323C */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[2]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[1]));
        c->a[7] = _addr;
    }
    { /* 0x003240 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003242u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_003242(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003242 */
        u32 _addr = c->a[7];
        c->a[1] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[2] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x003246 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x003248 */
        if (m68k_cond(c, 7)) { c->pc = 0x003260u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00324Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00324A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00324A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(30)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00324E */
        if (m68k_cond(c, 6)) { c->pc = 0x003260u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003250u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003250(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003250 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(28)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x003254 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x003258 */
        if (m68k_cond(c, 6)) { c->pc = 0x003260u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00325Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00325A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00325A */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x00325C */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA02Au, (u16)(_v));
    }
    c->pc = 0x003260u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_003260(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003260 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0032A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0032A2 */
        c->pc = 0x0032A2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0032A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0032A4 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0032A6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00348Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0032AAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0032AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0032AA */
        u16 _v = bus_read16(g, 0xFFFFA160u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0032AE */
        u16 _v = bus_read16(g, 0xFFFFA162u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0032B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0032B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 1), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0032BA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0032BE */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0032C2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0032C6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0032CA */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x0032CC */
        u32 _tgt = 0x0000E162u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0032D2u);
        c->pc = _tgt;
    }
    c->cycles -= 172; c->total_cycles += 172ull;
}

void recomp_0032D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0032D2 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[2] = (u32)(_v);
    }
    { /* 0x0032D4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0032D8 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x0032DA */
        if (m68k_cond(c, 7)) { c->pc = 0x00348Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0032DEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0032DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0032DE */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(94)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0032E2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0032E6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0032EA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x0032F0 */
        if (m68k_cond(c, 7)) { c->pc = 0x00330Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0032F2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0032F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0032F2 */
        u16 _s = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0032F4 */
        u16 _s = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x0032F6 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x0032FA */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x0032FE */
        u16 _s = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003300 */
        u16 _s = bus_read16(g, c->a[0]);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x003302 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x003306 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x00330A */
        c->pc = 0x003324u;
    }
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_00330C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00330C */
        u16 _s = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00330E */
        u16 _s = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x003310 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x003314 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x003318 */
        u16 _s = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00331A */
        u16 _s = bus_read16(g, c->a[0]);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x00331C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x003320 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    c->pc = 0x003324u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_003324(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003324 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00332A */
        if (m68k_cond(c, 6)) { c->pc = 0x003364u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00332Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00332C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00332C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003330 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x60u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003334 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x180u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003338 */
        if (m68k_cond(c, 4)) { c->pc = 0x003364u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00333Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00333A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00333A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00333E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x60u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003342 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x130u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003346 */
        if (m68k_cond(c, 4)) { c->pc = 0x003364u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003348u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003348(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003348 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(104)), (u16)(_v));
    }
    { /* 0x00334E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(106)), (u16)(_v));
    }
    { /* 0x003354 */
        u32 _s = 0xFFFFACFEu;
        m68k_cmp32(c, _s, c->a[2]);
    }
    c->cycles -= 54; c->total_cycles += 54ull;
    { /* 0x00335A */
        if (m68k_cond(c, 12)) { c->pc = 0x003156u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00335Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00335E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00335E */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x003360 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA02Au, (u16)(_v));
    }
    c->pc = 0x003364u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_003364(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003364 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003368 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00336A */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x80u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00336E */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 1), 7u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x003370 */
        u16 _d = m68k_get_d16(c, 0);
        u16 _r = (u16)(_d ^ m68k_get_d16(c, 1)); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003372 */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
    { /* 0x003376 */
        if (m68k_cond(c, 7)) { c->pc = 0x00348Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00337Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00337A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00337A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00337E */
        if (m68k_cond(c, 7)) { c->pc = 0x003384u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003380u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003380(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003380 */
        if (m68k_cond(c, 11)) { c->pc = 0x0033A4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003382u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003382(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003382 */
        c->pc = 0x00338Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_003384(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003384 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 4u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003388 */
        c->pc = 0x0033A4u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00338A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00338A */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00338C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(84)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x003390 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(74)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x003394 */
        u16 _s = m68k_get_d16(c, 1);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x003396 */
        c->a[0] += 2u;
    }
    { /* 0x003398 */
        c->pc = 0x0033BAu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_00339A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00339A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00339E */
        u32 _v = bus_read32(g, c->a[0]);
        c->a[0] = (u32)(_v);
    }
    { /* 0x0033A0 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    c->pc = 0x0033A4u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0033A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0033A4 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0033A6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(84)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0033AA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(74)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0033AE */
        u16 _s = m68k_get_d16(c, 1);
        c->a[0] += (u32)(s32)(s16)_s;
    }
    { /* 0x0033B0 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x0033B2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0033B6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0033B4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0033B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0033B4 */
        if (m68k_cond(c, 11)) { c->pc = 0x00339Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0033B6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0033B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0033B6 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    c->pc = 0x0033BAu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0033BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0033BA */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(72)), (u16)(_v));
    }
    { /* 0x0033BE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(78)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0033C2 */
        if (m68k_cond(c, 15)) { c->pc = 0x0033D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0033C4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0033C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0033C4 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0033C6 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(78)), (u16)(_v));
    }
    { /* 0x0033CA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(72)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0033CE */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0033D0 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(22)), (u16)(_v));
    }
    { /* 0x0033D4 */
        c->pc = 0x0033DCu;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_0033D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0033D6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(72)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(22)), (u16)(_v));
    }
    c->pc = 0x0033DCu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0033DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0033DC */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(82)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0033E0 */
        if (m68k_cond(c, 7)) { c->pc = 0x00348Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0033E4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0033E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0033E4 */
        c->a[4] = 0xFFFFA480u;
    }
    { /* 0x0033E8 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0033EA */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
        c->a[4] += 2u;
    }
    { /* 0x0033EC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(22)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0033F0 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0033F2 */
        c->a[3] = 0x0009E0E0u;
    }
    { /* 0x0033F8 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0033FC */
        c->a[3] = m68k_calc_index(c, c->a[3], 0x0000u);
    }
    { /* 0x003400 */
        u16 _v = bus_read16(g, c->a[3]);
        c->a[3] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003402 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x3u, _dst);
    }
    c->cycles -= 92; c->total_cycles += 92ull;
    { /* 0x003406 */
        if (m68k_cond(c, 15)) { c->pc = 0x00340Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003408u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003408(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003408 */
        c->pc = 0x003408u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00340A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00340A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
        c->a[4] += 2u;
    }
    { /* 0x00340C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00340E */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x003410 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x003412 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x003414 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x003416 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x003418 */
        u16 _s = m68k_get_d16(c, 1);
        c->a[3] += (u32)(s32)(s16)_s;
    }
    { /* 0x00341A */
        u32 _v = 0x00100000u;
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x003420 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    c->pc = 0x003424u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_003424(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003424 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x003426 */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x003428 */
        c->d[2] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    { /* 0x00342A */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 1), (c->d[2] & 63u));
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x00342C */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 1), 8u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x00342E */
        u32 _dst = c->d[1];
        u32 _r = (u32)(_dst & 0xFF00FFu); m68k_set_nz32(c, _r);
        c->d[1] = (u32)(_r);
    }
    { /* 0x003434 */
        u32 _dst = c->d[1];
        u32 _r = (u32)(_dst | 0x94009300u); m68k_set_nz32(c, _r);
        c->d[1] = (u32)(_r);
    }
    { /* 0x00343A */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
        c->a[4] += 4u;
    }
    { /* 0x00343C */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00343E */
        u8 _v = bus_read8(g, c->a[3]);
        c->a[3] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x003440 */
        u16 _s = (u16)(c->a[5] & 0xFFFFu);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x003442 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 2), 5u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x003444 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x003446 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x3FFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x00344A */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst | 0x4000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x00344E */
        u16 _r = (u16)m68k_shift_op(c, 3, 0, 16, m68k_get_d16(c, 3), 2u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x003450 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x003454 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x003456 */
        u16 _v = bus_read16(g, c->a[3]);
        c->a[3] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x003458 */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 1), 5u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x00345A */
        u32 _s = c->d[6];
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x00345C */
        u32 _v = c->d[1];
        c->a[6] = (u32)(_v);
    }
    { /* 0x00345E */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 1), 7u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x003460 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 1), 8u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x003462 */
        u32 _dst = c->d[1];
        u32 _r = (u32)(_dst & 0xFF00FFu); m68k_set_nz32(c, _r);
        c->d[1] = (u32)(_r);
    }
    { /* 0x003468 */
        u32 _dst = c->d[1];
        u32 _r = (u32)(_dst | 0x96009500u); m68k_set_nz32(c, _r);
        c->d[1] = (u32)(_r);
    }
    { /* 0x00346E */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
        c->a[4] += 4u;
    }
    { /* 0x003470 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x003472 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x003474 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 1), 1u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x003476 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x7Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00347A */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst | 0x9700u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00347E */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
        c->a[4] += 2u;
    }
    { /* 0x003480 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
        c->a[4] += 2u;
    }
    { /* 0x003482 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
        c->a[4] += 2u;
    }
    { /* 0x003484 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
        c->a[4] += 4u;
    }
    c->cycles -= 360; c->total_cycles += 360ull;
    { /* 0x003486 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x003424u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00348Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00348Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00348A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00348A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00348C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00348C */
        c->a[0] = 0x00C00004u;
    }
    { /* 0x003492 */
        c->a[6] = 0x00A11100u;
    }
    { /* 0x003498 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00349C */
        c->a[5] = 0xFFFFA480u;
    }
    { /* 0x0034A0 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x0034A2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0034EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0034A4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0034A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0034A4 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0034A8 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0034AA */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x0034ACu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0034AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0034AC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0034AE */
        if (c->d[4] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[4] |= 0x00000010u;
    }
    { /* 0x0034B2 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0034B4 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x0034B6 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x0034BAu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_0034BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0034BA */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0034BE */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0034C0 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0034C2 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0034C4 */
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0034C6 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0034CA */
        u16 _s = m68k_get_d16(c, 2);
        u16 _r = (u16)(m68k_get_d16(c, 1) | _s); m68k_set_d16(c, 1, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0034CC */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x0034CEu;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_0034CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0034CE */
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0034D2 */
        if (m68k_cond(c, 6)) { c->pc = 0x0034CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0034D4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0034D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0034D4 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0034D6 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0034DA */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0034DC */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x0034DE */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        c->a[1] = (u32)(_v);
    }
    { /* 0x0034E0 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x0034E4 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x0034E6u;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_0034E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0034E6 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0034ACu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0034EAu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0034EAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0034EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0034EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0034EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0034EC */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x0034F0 */
        u32 _v = 0x00003542u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x0034F8 */
        u32 _v = 0x00080E00u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003500 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x003506 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00350C */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x003512 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003516u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 134; c->total_cycles += 134ull;
}

void recomp_003516(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003516 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00351A */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x003520 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x003522 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x003526 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x003528 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00352C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x003530 */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x003534 */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x003538 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00353C */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x003540 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 240; c->total_cycles += 240ull;
}

void recomp_003542(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003542 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003546 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00354A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00354E */
        if (m68k_cond(c, 4)) { c->pc = 0x00355Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003550u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003550(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003550 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003554 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003558 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00355C */
        if (m68k_cond(c, 5)) { c->pc = 0x003562u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00355Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00355E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00355E */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003560 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003562(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003562 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x003566 */
        if (m68k_cond(c, 6)) { c->pc = 0x003724u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00356Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00356A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00356A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00356E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x003572 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003576u);
        c->pc = 0x00687Au;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_003576(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003576 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00357A */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00357E */
        if (m68k_cond(c, 13)) { c->pc = 0x003584u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003580u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003580(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003580 */
        c->pc = 0x003724u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_003584(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003584 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x003588 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00358C */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00358E */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x003590 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x003594 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x003598 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 6u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00359A */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 6u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00359C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x0035A0 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x0035A4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_0035A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0035A6 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x0035AA */
        u32 _v = 0x00003614u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x0035B2 */
        u32 _v = 0x00080E00u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x0035BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x0035C0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0035C6 */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x0035CC */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x0035D2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0035D6u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 150; c->total_cycles += 150ull;
}

void recomp_0035D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0035D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0035DA */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x0035E0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0035E4 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x0035EA */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0035EC */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x0035F0 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x0035F2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0035F6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0035FA */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x0035FE */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x003602 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x003606 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00360A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 272; c->total_cycles += 272ull;
}

void recomp_003614(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003614 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003618 */
        if (m68k_cond(c, 10)) { c->pc = 0x003642u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00361Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00361A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00361A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00361E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003620 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003622 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00003624u, 0x00E8u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003628 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x00362E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003632 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 98; c->total_cycles += 98ull;
    { /* 0x003638 */
        if (m68k_cond(c, 15)) { c->pc = 0x003642u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00363Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00363A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00363A */
        u32 _v = 0x00003642u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    c->pc = 0x003642u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_003642(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003642 */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003648 */
        if (m68k_cond(c, 6)) { c->pc = 0x003652u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00364Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00364A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00364A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x003650 */
        c->pc = 0x003658u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_003652(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003652 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    c->pc = 0x003658u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_003658(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003658 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00365C */
        if (m68k_cond(c, 6)) { c->pc = 0x003724u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003660u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_003660(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003660 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003664 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003668 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00366C */
        if (m68k_cond(c, 4)) { c->pc = 0x00367Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00366Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00366E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00366E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003672 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003676 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00367A */
        if (m68k_cond(c, 5)) { c->pc = 0x003680u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00367Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00367C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00367C */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00367E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003680(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003680 */
        c->d[3] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x003682 */
        c->d[4] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    { /* 0x003684 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x003688 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00368C */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00368E */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x003690 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x003694 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x003698 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00369A */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00369C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x0036A0 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x0036A4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_0036A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0036A6 */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x0036AA */
        u32 _v = 0x000036EAu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x0036B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0036B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0036BA */
        u32 _v = 0x000811D8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x0036C2 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x0036C8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x0036CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0036D4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0036D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 196; c->total_cycles += 196ull;
}

void recomp_0036EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0036EA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0036EE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0036F2 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0036F6 */
        if (m68k_cond(c, 4)) { c->pc = 0x003706u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0036F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0036F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0036F8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0036FC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003700 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003704 */
        if (m68k_cond(c, 5)) { c->pc = 0x00370Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003706u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003706(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003706 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003708 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00370A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00370A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00370E */
        if (m68k_cond(c, 11)) { c->pc = 0x003720u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003710u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003710(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003710 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003714 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003716 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003718 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0000371Au, 0x00C0u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00371E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_003720(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003720 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003722 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003724(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003724 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x003728 */
        u32 _v = 0x000037EAu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003730 */
        u32 _v = 0x0008121Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003738 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x00373E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x003744 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00374A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00374E */
        u8 _v = bus_read8(g, 0xFFFFA0E6u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 144; c->total_cycles += 144ull;
    { /* 0x003752 */
        if (m68k_cond(c, 7)) { c->pc = 0x00378Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003754u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003754(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003754 */
        u8 _v = bus_read8(g, 0xFFFFA032u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x003758 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00375C */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00375E */
        u8 _s = bus_read8(g, 0xFFFFA0E6u);
        m68k_set_d8(c, 1, m68k_add8(c, _s, m68k_get_d8(c, 1)));
    }
    { /* 0x003762 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x003766 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x00376C */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00376E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x003772 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x003774 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x003778 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00377C */
        u16 _s = 0x0050u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x003780 */
        u16 _s = 0x0050u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x003784 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x003788 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00378C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 272; c->total_cycles += 272ull;
}

void recomp_00378E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00378E */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x003790 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x003794 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, (u8)0x80u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x003798 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00379C */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x1Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0037A0 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, (u16)0xFu, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0037A4 */
        u8 _s = m68k_get_d8(c, 1);
        m68k_set_d8(c, 0, m68k_add8(c, _s, m68k_get_d8(c, 0)));
    }
    { /* 0x0037A6 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x0037AA */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x0037B0 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0037B2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x0037B6 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x0037B8 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0037BC */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0037C0 */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x0037C4 */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x0037C8 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0037CC */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x0037D0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 292; c->total_cycles += 292ull;
}

void recomp_0037EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0037EA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0037EE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0037F2 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0037F6 */
        if (m68k_cond(c, 4)) { c->pc = 0x003806u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0037F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0037F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0037F8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0037FC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003800 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003804 */
        if (m68k_cond(c, 5)) { c->pc = 0x00380Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003806u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003806(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003806 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003808 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_00380A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00380A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00380E */
        if (m68k_cond(c, 11)) { c->pc = 0x003820u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003810u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003810(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003810 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003814 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003816 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003818 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0000381Au, 0x00B8u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00381E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_003820(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003820 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003822 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003824(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003824 */
        u16 _v = 0x001Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x003828 */
        u32 _v = 0x000038D8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003830 */
        u32 _v = 0x000811F6u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003838 */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x00383E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x003844 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00384A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x003850 */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x003856 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00385A */
        u8 _v = bus_read8(g, 0xFFFFA0E6u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 180; c->total_cycles += 180ull;
    { /* 0x00385E */
        if (m68k_cond(c, 7)) { c->pc = 0x00389Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003860u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003860(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003860 */
        u8 _v = bus_read8(g, 0xFFFFA032u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x003864 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x003868 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00386A */
        u8 _s = bus_read8(g, 0xFFFFA0E6u);
        m68k_set_d8(c, 1, m68k_add8(c, _s, m68k_get_d8(c, 1)));
    }
    { /* 0x00386E */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x003872 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x003878 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00387A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x00387E */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x003880 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x003884 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x003888 */
        u16 _s = 0x0050u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x00388C */
        u16 _s = 0x0050u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x003890 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x003894 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x003898 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 272; c->total_cycles += 272ull;
}

void recomp_00389A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00389A */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00389C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0038A0 */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0038A4 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0038A8 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0038AA */
        u8 _s = m68k_get_d8(c, 1);
        m68k_set_d8(c, 0, m68k_add8(c, _s, m68k_get_d8(c, 0)));
    }
    { /* 0x0038AC */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x0038B0 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x0038B6 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0038B8 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x0038BC */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x0038BE */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0038C2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0038C6 */
        u16 _s = 0x0040u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x0038CA */
        u16 _s = 0x0040u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x0038CE */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0038D2 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x0038D6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 280; c->total_cycles += 280ull;
}

void recomp_0038D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0038D8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0038DC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0038E0 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0038E4 */
        if (m68k_cond(c, 4)) { c->pc = 0x0038F4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0038E6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0038E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0038E6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0038EA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0038EE */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0038F2 */
        if (m68k_cond(c, 5)) { c->pc = 0x0038F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0038F4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0038F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0038F4 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0038F6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0038F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0038F8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0038FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0038FA */
        u16 _v = 0x000Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x0038FE */
        u32 _v = 0x0000398Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003906 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(58)), (u16)(_v));
    }
    { /* 0x00390C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003910 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003912 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003914 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00003916u, 0x0050u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00391A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x003920 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003926 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x00392C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x003932 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003936u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 200; c->total_cycles += 200ull;
}

void recomp_003936(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003936 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00393A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00393E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x003942 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(5));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
    { /* 0x003948 */
        if (m68k_cond(c, 7)) { c->pc = 0x003958u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00394Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00394A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00394A */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x003950 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(60)), (u8)(_v));
    }
    { /* 0x003956 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_003958(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003958 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x00395E */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(60)), (u8)(_v));
    }
    { /* 0x003964 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_00398E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00398E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003992 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003996 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00399A */
        if (m68k_cond(c, 4)) { c->pc = 0x0039AAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00399Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00399C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00399C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0039A0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0039A4 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0039A8 */
        if (m68k_cond(c, 5)) { c->pc = 0x0039AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0039AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0039AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0039AA */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0039AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0039AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0039AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0039B2 */
        if (m68k_cond(c, 10)) { c->pc = 0x0039D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0039B4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0039B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0039B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0039B8 */
        u32 _v = 0x0000C000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0039BE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x0039C2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0039C6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0039C4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0039C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0039C4 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x0039C6u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_0039C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0039C6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0039CA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(60));
        u8 _dst = bus_read8(g, _a);
        u8 _r = m68k_add8(c, (u8)0x10u, _dst);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x0039D0u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0039D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0039D0 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0039D2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(60)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0039D6 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0039D8 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x0039DE */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0039E2 */
        u16 _s = 0x0060u;
        c->d[0] = m68k_muls(c, _s, m68k_get_d16(c, 0));
    }
    { /* 0x0039E6 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0039E8 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(58)));
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0039EC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0039F0 */
        c->d[3] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x0039F2 */
        c->d[4] = 0x00000020u; m68k_set_nz32(c, 0x00000020u);
    }
    { /* 0x0039F4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0039F8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0039FC */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0039FE */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x003A00 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x003A04 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x003A08 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x003A0A */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x003A0C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x003A10 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x003A14 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 244; c->total_cycles += 244ull;
}

void recomp_003A16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003A16 */
        u16 _v = 0x000Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x003A1A */
        u32 _v = 0x00003AA2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003A22 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x003A28 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003A2E */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x003A34 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003A38 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x5Au, _dst);
    }
    c->cycles -= 124; c->total_cycles += 124ull;
    { /* 0x003A3E */
        if (m68k_cond(c, 12)) { c->pc = 0x003A6Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003A40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003A40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003A40 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x46u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003A46 */
        if (m68k_cond(c, 12)) { c->pc = 0x003A64u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003A48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003A48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003A48 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x32u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003A4E */
        if (m68k_cond(c, 12)) { c->pc = 0x003A5Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003A50u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003A50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003A50 */
        c->d[0] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x003A52 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x003A58 */
        c->pc = 0x003A76u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_003A5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003A5A */
        c->d[0] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x003A5C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x003A62 */
        c->pc = 0x003A76u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_003A64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003A64 */
        c->d[0] = 0x00000018u; m68k_set_nz32(c, 0x00000018u);
    }
    { /* 0x003A66 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x003A6C */
        c->pc = 0x003A76u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_003A6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003A6E */
        c->d[0] = 0x00000020u; m68k_set_nz32(c, 0x00000020u);
    }
    { /* 0x003A70 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    c->pc = 0x003A76u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_003A76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003A76 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003A7A */
        u8 _v = 0x07u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(62)), (u8)(_v));
    }
    { /* 0x003A80 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_003AA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003AA2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003AA6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003AAA */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003AAE */
        if (m68k_cond(c, 4)) { c->pc = 0x003ABEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003AB0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003AB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003AB0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003AB4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003AB8 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003ABC */
        if (m68k_cond(c, 5)) { c->pc = 0x003AC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003ABEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003ABE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003ABE */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003AC0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003AC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003AC2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003AC6 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003AC8 */
        if (m68k_cond(c, 10)) { c->pc = 0x003ACCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003ACAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003ACA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003ACA */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x003ACCu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_003ACC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003ACC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003AD0 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00003AD2u, 0x00B0u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003AD6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 58; c->total_cycles += 58ull;
    { /* 0x003ADA */
        if (m68k_cond(c, 10)) { c->pc = 0x003ADEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003ADCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003ADC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003ADC */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x003ADEu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_003ADE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003ADE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_003AE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003AE0 */
        u16 _v = 0x001Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x003AE4 */
        u32 _v = 0x00003542u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003AEC */
        u32 _v = 0x00081228u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003AF4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x003AFA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003B00 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x003B06 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x003B0C */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x003B12 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003B16u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 170; c->total_cycles += 170ull;
}

void recomp_003B16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003B16 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003B1A */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x003B20 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x003B22 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x003B26 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x003B28 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x003B2C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x003B30 */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x003B34 */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x003B38 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x003B3C */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x003B40 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 240; c->total_cycles += 240ull;
}

void recomp_003B42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003B42 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x003B46 */
        u32 _v = 0x00003B86u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003B4E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003B52 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x003B56 */
        u32 _v = 0x00081200u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003B5E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x003B64 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x003B6A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x003B70 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x003B76 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003B7Au);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 194; c->total_cycles += 194ull;
}

void recomp_003B7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003B7A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003B7E */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003B84 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_003B86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003B86 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003B8A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003B8E */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003B92 */
        if (m68k_cond(c, 4)) { c->pc = 0x003BA2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003B94u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003B94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003B94 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003B98 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003B9C */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003BA0 */
        if (m68k_cond(c, 5)) { c->pc = 0x003BA6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003BA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003BA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003BA2 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003BA4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003BA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003BA6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x003BAA */
        if (m68k_cond(c, 6)) { c->pc = 0x003C00u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003BACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003BAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003BAC */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x003BB0 */
        if (m68k_cond(c, 7)) { c->pc = 0x003BBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003BB2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003BB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003BB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x003BB8 */
        c->pc = 0x0036A6u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_003BBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003BBC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003BC0 */
        if (m68k_cond(c, 10)) { c->pc = 0x003BDAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003BC2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003BC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003BC2 */
        u16 _v = 0x0018u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003BC8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x003BCE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003BD2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 4u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003BD6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x003BDAu;
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_003BDA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003BDA */
        c->d[3] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x003BDC */
        c->d[4] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x003BDE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x003BE2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x003BE6 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x003BE8 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x003BEA */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x003BEE */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x003BF2 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x003BF4 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x003BF6 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x003BFA */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x003BFE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_003C00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003C00 */
        u16 _v = bus_read16(g, 0xFFFFA160u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003C04 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003C08 */
        u16 _v = bus_read16(g, 0xFFFFA162u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003C0C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003C10 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x4000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x003C18 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 4u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 104; c->total_cycles += 104ull;
    { /* 0x003C1C */
        if (m68k_cond(c, 11)) { c->pc = 0x003C2Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003C1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003C1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003C1E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003C22 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00003C24u, 0x000Au));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003C28 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_003C2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003C2A */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003C2C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003C46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003C46 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x003C4A */
        u32 _v = 0x00003CA2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003C52 */
        u32 _v = 0x00080E0Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003C5A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x003C60 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003C66 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x003C6C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003C70u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 134; c->total_cycles += 134ull;
}

void recomp_003C70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003C70 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003C74 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003C7A */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x003C80 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x003C82 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x003C86 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x003C88 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x003C8C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x003C90 */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x003C94 */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x003C98 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x003C9C */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x003CA0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 256; c->total_cycles += 256ull;
}

void recomp_003CA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003CA2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003CA6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003CAA */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003CAE */
        if (m68k_cond(c, 4)) { c->pc = 0x003CBEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003CB0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003CB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003CB0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003CB4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003CB8 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003CBC */
        if (m68k_cond(c, 5)) { c->pc = 0x003CC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003CBEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003CBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003CBE */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003CC0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003CC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003CC2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x003CC6 */
        if (m68k_cond(c, 6)) { c->pc = 0x003724u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003CCAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_003CCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003CCA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003CCE */
        if (m68k_cond(c, 10)) { c->pc = 0x003CD8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003CD0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003CD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003CD0 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    c->pc = 0x003CD8u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_003CD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003CD8 */
        c->d[3] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x003CDA */
        c->d[4] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x003CDC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x003CE0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x003CE4 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x003CE6 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x003CE8 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x003CEC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x003CF0 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x003CF2 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x003CF4 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x003CF8 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x003CFC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_003CFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003CFE */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x003D02 */
        u32 _v = 0x00003D60u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003D0A */
        u32 _v = 0x00080F5Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003D12 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x003D18 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003D1E */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x003D24 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003D28u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 134; c->total_cycles += 134ull;
}

void recomp_003D28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003D28 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003D2C */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003D32 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x003D38 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x003D3E */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x003D40 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x003D44 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x003D46 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x003D4A */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x003D4E */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x003D52 */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x003D56 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x003D5A */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x003D5E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 272; c->total_cycles += 272ull;
}

void recomp_003D60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003D60 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003D64 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003D68 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003D6C */
        if (m68k_cond(c, 4)) { c->pc = 0x003D7Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003D6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003D6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003D6E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003D72 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003D76 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003D7A */
        if (m68k_cond(c, 5)) { c->pc = 0x003D80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003D7Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003D7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003D7C */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003D7E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003D80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003D80 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x003D84 */
        if (m68k_cond(c, 6)) { c->pc = 0x003DFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003D86u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003D86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003D86 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003D8A */
        if (m68k_cond(c, 11)) { c->pc = 0x003DFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003D8Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003D8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003D8C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x003D90 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x003D94 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003D98u);
        c->pc = 0x00687Au;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_003D98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003D98 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x003D9C */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003DA0 */
        if (m68k_cond(c, 12)) { c->pc = 0x003DFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003DA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003DA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003DA2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003DA6 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003DA8 */
        if (m68k_cond(c, 10)) { c->pc = 0x003DACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003DAAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003DAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003DAA */
        c->d[0] = 0x0000001Cu; m68k_set_nz32(c, 0x0000001Cu);
    }
    c->pc = 0x003DACu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_003DAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003DAC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003DB0 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00003DB2u, 0x000Au));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003DB6 */
        c->d[3] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x003DB8 */
        c->d[4] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x003DBA */
        c->pc = 0x003DDCu;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_003DDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003DDC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x003DE0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x003DE4 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x003DE6 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x003DE8 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x003DEC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x003DF0 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x003DF2 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x003DF4 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x003DF8 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x003DFC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_003DFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003DFE */
        u32 _v = 0x00003E2Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003E06 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x003E0C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x003E10 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x003E14 */
        u16 _v = 0x000Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003E1A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003E1Eu);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 126; c->total_cycles += 126ull;
}

void recomp_003E1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003E1E */
        u16 _v = 0x002Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003E22 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003E28u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_003E28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003E28 */
        c->d[3] = 0x00000018u; m68k_set_nz32(c, 0x00000018u);
    }
    { /* 0x003E2A */
        c->d[4] = 0x00000030u; m68k_set_nz32(c, 0x00000030u);
    }
    { /* 0x003E2C */
        c->pc = 0x003DDCu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_003E2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003E2E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003E32 */
        if (m68k_cond(c, 11)) { c->pc = 0x003E7Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003E34u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003E34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003E34 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003E36 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFC00u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003E3A */
        u16 _v = m68k_get_d16(c, 0);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x003E3C */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(640));
    }
    { /* 0x003E40 */
        c->d[1] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    { /* 0x003E42 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003E46u);
        c->pc = 0x0052B2u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_003E46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003E46 */
        if (m68k_cond(c, 6)) { c->pc = 0x003E7Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003E48u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003E48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003E48 */
        u8 _v = bus_read8(g, 0xFFFFA032u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x003E4C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003E50 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0xFu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003E54 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x003E56 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 2), 1u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x003E58 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003E5A */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x003E5E */
        u8 _v = bus_read8(g, 0xFFFFA033u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x003E62 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x1Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x003E66 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, (u16)0xFu, _dst);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x003E6A */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x003E6C */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 2), 1u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x003E6E */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x003E70 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x003E74 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003E76u);
        c->pc = 0x003E80u;
    }
    c->cycles -= 130; c->total_cycles += 130ull;
}

void recomp_003E76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003E76 */
        c->pc = 0x000006ACu;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_003E7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003E7C */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x003E7Eu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_003E7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003E7E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_003E80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003E80 */
        u16 _v = 0x0009u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x003E84 */
        u32 _v = 0x00003EBCu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003E8C */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x003E90 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x003E94 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x003E98 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x003E9C */
        u32 _v = 0x0008121Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003EA4 */
        u16 _v = 0x0024u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003EAA */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x003EB0 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003EB6 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003EBA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 220; c->total_cycles += 220ull;
}

void recomp_003EBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003EBC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003EC0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003EC4 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003EC8 */
        if (m68k_cond(c, 4)) { c->pc = 0x003ED8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003ECAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003ECA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003ECA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003ECE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003ED2 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003ED6 */
        if (m68k_cond(c, 5)) { c->pc = 0x003EDCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003ED8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003ED8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003ED8 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003EDA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003EDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003EDC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003EE0 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003EE2 */
        if (m68k_cond(c, 11)) { c->pc = 0x003EF0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003EE4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003EE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003EE4 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003EE8 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00003EEAu, 0x000Au));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003EEE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_003EF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003EF0 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003EF2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003F18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003F18 */
        u16 _v = 0x001Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x003F1C */
        u32 _v = 0x00003F7Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x003F24 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x003F2A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003F30 */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x003F36 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x003F3C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003F40u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 126; c->total_cycles += 126ull;
}

void recomp_003F40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003F40 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x003F44 */
        u32 _v = 0x00080F5Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003F4C */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003F52 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x003F58 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x003F5A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x003F5E */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x003F60 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x003F64 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x003F68 */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x003F6C */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x003F70 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x003F74 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x003F78 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 280; c->total_cycles += 280ull;
}

void recomp_003F7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003F7A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003F7E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003F82 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003F86 */
        if (m68k_cond(c, 4)) { c->pc = 0x003F96u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003F88u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003F88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003F88 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003F8C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x003F90 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x003F94 */
        if (m68k_cond(c, 5)) { c->pc = 0x003F9Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003F96u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003F96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003F96 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x003F98 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_003F9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003F9A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x003F9E */
        if (m68k_cond(c, 6)) { c->pc = 0x003DFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003FA2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_003FA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003FA2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x003FA6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x003FAA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x003FAEu);
        c->pc = 0x00687Au;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_003FAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003FAE */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x003FB2 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003FB6 */
        if (m68k_cond(c, 12)) { c->pc = 0x003DFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003FBAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_003FBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003FBA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x003FBE */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x003FC0 */
        if (m68k_cond(c, 10)) { c->pc = 0x003FC4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x003FC2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_003FC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003FC2 */
        c->d[0] = 0x0000001Cu; m68k_set_nz32(c, 0x0000001Cu);
    }
    c->pc = 0x003FC4u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_003FC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003FC4 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x003FC8 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00003FCAu, 0x0014u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x003FCE */
        u32 _v = bus_read32(g, 0xFFFFA0B6u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x003FD2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x003FD6 */
        c->d[3] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    { /* 0x003FD8 */
        c->d[4] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x003FDA */
        c->pc = 0x003DDCu;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_003FFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x003FFE */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x004002 */
        u32 _v = 0x00004068u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x00400A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x004010 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004016 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x00401C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004020u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_004000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004000 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x004004 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x68u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x004008 */
        c->a[6] -= 1u;
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xE9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00400C */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x004010 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004016 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x00401C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004020u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_004020(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004020 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004024 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x00402A */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00402C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x004030 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x004032 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x004036 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00403A */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x00403E */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x004042 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x004046 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00404A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00404E */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, 4u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x004050 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, (u8)0x40u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x004054 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 1u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x004056 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7Cu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00405A */
        c->a[2] = 0x0005AA12u;
    }
    { /* 0x004060 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004066 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 322; c->total_cycles += 322ull;
}

void recomp_004068(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004068 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00406C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004070 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004074 */
        if (m68k_cond(c, 4)) { c->pc = 0x004084u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004076u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004076(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004076 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00407A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00407E */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004082 */
        if (m68k_cond(c, 5)) { c->pc = 0x004088u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004084u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004084(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004084 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004086 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004088(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004088 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00408C */
        if (m68k_cond(c, 6)) { c->pc = 0x003824u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004090u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004090(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004090 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x004094 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004098 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00409A */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00409C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x0040A0 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x0040A4 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0040A6 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0040A8 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x0040AC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x0040B0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_0040B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0040B2 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x0040B6 */
        u32 _v = 0x000040F8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x0040BE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0040C4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x0040CA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x0040D0 */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x0040D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0040DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0040DE */
        u32 _v = 0x0008121Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x0040E6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(45));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0040EA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0040EE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0040F2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0040F6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 264; c->total_cycles += 264ull;
}

void recomp_0040F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0040F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0040FC */
        if (m68k_cond(c, 11)) { c->pc = 0x00412Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004100u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004100(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004100 */
        if (m68k_cond(c, 7)) { c->pc = 0x00410Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004102u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004102(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004102 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x004108 */
        c->pc = 0x004110u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00410A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00410A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    c->pc = 0x004110u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_004110(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004110 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x004114 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004116 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x004118 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00411C */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x004120 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x004122 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x004124 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00004126u, 0x0066u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00412A */
        c->pc = 0x00419Cu;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00412E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00412E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x004134 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x00413A */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00413C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x004140 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x004142 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x004146 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00414A */
        u16 _s = 0x0040u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x00414E */
        u16 _s = 0x0040u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x004152 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x004156 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00415A */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00415E */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, 4u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x004160 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, (u8)0x40u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x004164 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 1u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x004166 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7Cu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00416A */
        c->a[2] = 0x0005AA12u;
    }
    { /* 0x004170 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004176 */
        u32 _v = 0x0000419Cu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x00417E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004182u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 352; c->total_cycles += 352ull;
}

void recomp_004182(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004182 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004188 */
        c->pc = 0x00419Cu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00419C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00419C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0041A0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0041A4 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0041A8 */
        if (m68k_cond(c, 4)) { c->pc = 0x0041B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0041AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0041AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0041AA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0041AE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0041B2 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0041B6 */
        if (m68k_cond(c, 5)) { c->pc = 0x0041BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0041B8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0041B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0041B8 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0041BA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0041BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0041BC */
        c->d[3] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x0041BE */
        c->d[4] = 0x00000014u; m68k_set_nz32(c, 0x00000014u);
    }
    { /* 0x0041C0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0041C4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0041C8 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0041CA */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0041CC */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x0041D0 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x0041D4 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0041D6 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0041D8 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x0041DC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x0041E0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_0041E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0041E2 */
        u16 _v = 0x0021u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x0041E6 */
        u32 _v = 0x00004252u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x0041EE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0041F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x0041FA */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004200 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004204u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_004204(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004204 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004208 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    c->pc = 0x00420Eu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00420E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00420E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x004212 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, 4u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x004214 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, (u8)0x40u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x004218 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 1u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00421A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7Cu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00421E */
        c->a[2] = 0x0005AA12u;
    }
    { /* 0x004224 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00422A */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x004230 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004232 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x004236 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x004238 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00423C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x004240 */
        u16 _s = 0x0040u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x004244 */
        u16 _s = 0x0040u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x004248 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00424C */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x004250 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 306; c->total_cycles += 306ull;
}

void recomp_004252(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004252 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004256 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00425A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00425E */
        if (m68k_cond(c, 4)) { c->pc = 0x00426Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004260u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004260(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004260 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004264 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004268 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00426C */
        if (m68k_cond(c, 5)) { c->pc = 0x004272u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00426Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00426E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00426E */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004270 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004272(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004272 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004276 */
        if (m68k_cond(c, 10)) { c->pc = 0x0042D2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004278u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004278(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004278 */
        u32 _v = 0x000042B2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x004280 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004284u);
        c->pc = 0x0042D2u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_004284(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004284 */
        u16 _v = bus_read16(g, 0xFFFFA1F2u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x004288 */
        if (m68k_cond(c, 7)) { c->pc = 0x0042D2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00428Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00428A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00428A */
        u16 _v = m68k_get_d16(c, 0);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00428C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x004290 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004294 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x004298 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00429C */
        u32 _tgt = 0x000598D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0042A2u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_0042A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0042A2 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0042A6 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0042AA */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x0042AE */
        c->pc = 0x00420Eu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0042B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0042B2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0042B6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0042BA */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0042BE */
        if (m68k_cond(c, 4)) { c->pc = 0x0042CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0042C0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0042C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0042C0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0042C4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0042C8 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0042CC */
        if (m68k_cond(c, 5)) { c->pc = 0x0042D2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0042CEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0042CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0042CE */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0042D0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0042D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0042D2 */
        c->d[3] = 0x0000000Au; m68k_set_nz32(c, 0x0000000Au);
    }
    { /* 0x0042D4 */
        c->d[4] = 0x00000014u; m68k_set_nz32(c, 0x00000014u);
    }
    { /* 0x0042D6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0042DA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0042DE */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0042E0 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0042E2 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x0042E6 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x0042EA */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0042EC */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0042EE */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x0042F2 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x0042F6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_0042F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0042F8 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x0042FC */
        u32 _v = 0x000043D8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x004304 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00430A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x004310 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004316 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00431Au);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_00431A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00431A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00431E */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x004324 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004326 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x00432A */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x00432C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x004330 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x004334 */
        u16 _s = 0x0040u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x004338 */
        u16 _s = 0x0040u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x00433C */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x004340 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x004344 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x004348 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, 4u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00434A */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 1u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00434C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7Cu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004350 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00004352u, 0x0006u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004356 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 302; c->total_cycles += 302ull;
}

void recomp_0043D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0043D8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0043DC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0043E0 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0043E4 */
        if (m68k_cond(c, 4)) { c->pc = 0x0043F4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0043E6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0043E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0043E6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0043EA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0043EE */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0043F2 */
        if (m68k_cond(c, 5)) { c->pc = 0x0043F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0043F4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0043F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0043F4 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0043F6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0043F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0043F8 */
        c->d[3] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x0043FA */
        c->d[4] = 0x00000020u; m68k_set_nz32(c, 0x00000020u);
    }
    { /* 0x0043FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x004400 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004404 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x004406 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x004408 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x00440C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x004410 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x004412 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x004414 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x004418 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x00441C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_004416(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004416 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(50));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x47u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00441C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00441E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00441E */
        u16 _v = 0x0008u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x004422 */
        u32 _v = 0x00004482u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x00442A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x79u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004430 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004436 */
        u32 _v = 0x00080F5Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00443E */
        u16 _v = 0x005Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x004444 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004448u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 130; c->total_cycles += 130ull;
}

void recomp_004448(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004448 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00444C */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004450 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004454 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004456 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_add8(c, m68k_get_d8(c, 0), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x00445Au;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_00445A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00445A */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x004460 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004462 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x004466 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x004468 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00446C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x004470 */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x004474 */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x004478 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00447C */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x004480 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 224; c->total_cycles += 224ull;
}

void recomp_004482(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004482 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004486 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00448A */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00448E */
        if (m68k_cond(c, 4)) { c->pc = 0x00449Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004490u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004490(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004490 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004494 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004498 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00449C */
        if (m68k_cond(c, 5)) { c->pc = 0x0044A2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00449Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00449E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00449E */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0044A0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0044A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044A2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0044A6 */
        if (m68k_cond(c, 6)) { c->pc = 0x003724u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0044AAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0044AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044AA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0044AE */
        if (m68k_cond(c, 10)) { c->pc = 0x0044B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0044B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0044B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044B0 */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x0044B6 */
        c->pc = 0x004502u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0044B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044B8 */
        u16 _v = bus_read16(g, 0xFFFFA1F2u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0044BC */
        if (m68k_cond(c, 7)) { c->pc = 0x004502u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0044BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0044BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044BE */
        u16 _v = m68k_get_d16(c, 0);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0044C0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0044C4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0044C8 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0044CC */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0044D0 */
        u32 _tgt = 0x000598D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0044D6u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_0044D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044D6 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0044DA */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0044DE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x0044E2 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x0044E6 */
        u8 _s = m68k_get_d8(c, 5);
        m68k_set_d8(c, 4, m68k_sub8(c, _s, m68k_get_d8(c, 4)));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x0044E8 */
        if (m68k_cond(c, 11)) { c->pc = 0x0044F4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0044EAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0044EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044EA */
        u8 _dst = m68k_get_d8(c, 4);
        m68k_cmp8(c, (u8)0x8u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0044EE */
        if (m68k_cond(c, 13)) { c->pc = 0x0044FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0044F0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0044F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044F0 */
        c->d[4] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x0044F2 */
        c->pc = 0x0044FCu;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_0044F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044F4 */
        u8 _dst = m68k_get_d8(c, 4);
        m68k_cmp8(c, (u8)0xF8u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0044F8 */
        if (m68k_cond(c, 14)) { c->pc = 0x0044FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0044FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0044FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044FA */
        c->d[4] = 0xFFFFFFF8u; m68k_set_nz32(c, 0xFFFFFFF8u);
    }
    c->pc = 0x0044FCu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0044FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0044FC */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 5, m68k_add8(c, _s, m68k_get_d8(c, 5)));
    }
    { /* 0x0044FE */
        u8 _v = m68k_get_d8(c, 5);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(54)), (u8)(_v));
    }
    c->pc = 0x004502u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_004502(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004502 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004504 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x004508 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x10u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00450C */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00450E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1Cu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004512 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00004514u, 0x0028u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004518 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00451C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004520 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x004522 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x004524 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x004528 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x00452C */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00452E */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x004530 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x004534 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x004538 */
        c->pc = 0x00445Au;
    }
    c->cycles -= 172; c->total_cycles += 172ull;
}

void recomp_00455C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00455C */
        u16 _v = 0x0011u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x004560 */
        u32 _v = 0x000045D2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x004568 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00456C */
        u32 _v = 0x0008108Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004574 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x00457A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004580 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004586 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x00458C */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x004592 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004596u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 182; c->total_cycles += 182ull;
}

void recomp_004596(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004596 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00459A */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x0045A0 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0045A2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x0045A6 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x0045A8 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0045AC */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0045B0 */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x0045B4 */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x0045B8 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0045BC */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x0045C0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 240; c->total_cycles += 240ull;
}

void recomp_0045D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0045D2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0045D6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0045DA */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0045DE */
        if (m68k_cond(c, 4)) { c->pc = 0x0045ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0045E0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0045E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0045E0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0045E4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0045E8 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->pc = 0x0045ECu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0045EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0045EC */
        if (m68k_cond(c, 4)) { c->pc = 0x0045FCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0045EEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0045EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0045EE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x0045F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x20u));
    }
    { /* 0x0045FA */
        c->pc = 0x004614u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_0045FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0045FC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004602 */
        if (m68k_cond(c, 6)) { c->pc = 0x004608u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004604u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004604(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004604 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004606 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004608(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004608 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x00460E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    c->pc = 0x004614u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_004614(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004614 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x004618 */
        if (m68k_cond(c, 6)) { c->pc = 0x003724u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00461Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00461C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00461C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004620 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004622 */
        if (m68k_cond(c, 10)) { c->pc = 0x004626u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004624u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004624(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004624 */
        c->d[0] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    c->pc = 0x004626u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_004626(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004626 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x00462A */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x0000462Cu, 0x0096u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004630 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x004634 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004638 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00463A */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x00463C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x004640 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x004644 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x004646 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x004648 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x00464C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x004650 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1u, _dst);
    }
    c->cycles -= 146; c->total_cycles += 146ull;
    { /* 0x004656 */
        if (m68k_cond(c, 7)) { c->pc = 0x00466Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004658u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004658(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004658 */
        if (m68k_cond(c, 14)) { c->pc = 0x00467Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00465Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00465A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00465A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00465E */
        if (m68k_cond(c, 10)) { c->pc = 0x00466Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004660u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004660(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004660 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004664 */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    c->pc = 0x00466Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00466A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00466A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00466C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00466C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004670 */
        if (m68k_cond(c, 10)) { c->pc = 0x00467Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004672u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004672(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004672 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004676 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00467Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00467A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00467A */
        u16 _s = 0xDC00u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[1]);
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00467E */
        if (m68k_cond(c, 12)) { c->pc = 0x004686u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004680u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004680(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004680 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x004684 */
        c->pc = 0x00468Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_004686(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004686 */
        c->a[2] = 0xFFFFD780u;
    }
    c->pc = 0x00468Au;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00468A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00468A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00468E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004692 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x004694 */
        if (m68k_cond(c, 6)) { c->pc = 0x0046A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004696u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004696(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004696 */
        u16 _v = 0x0120u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x00469A */
        u16 _v = 0x01C0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00469E */
        c->pc = 0x0046B0u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0046A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0046A0 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0046A4 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0046A8 */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(69)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0046AC */
        u16 _r = (u16)(s16)(s8)(c->d[0] & 0xFFu);
        m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0046AE */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    c->pc = 0x0046B0u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0046B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0046B0 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0046B2 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0046B4 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xAu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0046B8 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x14u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0046BC */
        if (m68k_cond(c, 4)) { c->pc = 0x0046D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0046BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0046BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0046BE */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0046C0 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0046C2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0xAu, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0046C6 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x14u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0046CA */
        if (m68k_cond(c, 4)) { c->pc = 0x0046D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0046CCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0046CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0046CC */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0046CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0046D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0046D0 */
        u32 _tgt = 0x000598D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0046D6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0046D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0046D6 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0046DA */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0046DE */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x0046E4 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x0046E6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x4000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0046EA */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x4080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0046EE */
        u16 _s = 0x0002u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x0046F2 */
        u16 _s = 0x0002u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x0046F6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0046FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 2), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0046FE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 240; c->total_cycles += 240ull;
}

void recomp_004700(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004700 */
        u16 _v = 0x0012u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x004704 */
        u32 _v = 0x0000475Cu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x00470C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x79u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004712 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004718 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00471C */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x004722 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x004728 */
        u32 _v = 0x00081AD6u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004730 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004734u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 162; c->total_cycles += 162ull;
}

void recomp_004734(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004734 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x00473A */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00473C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x004740 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x004742 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x004746 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x00474A */
        u16 _s = 0x0020u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x00474E */
        u16 _s = 0x0020u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x004752 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x004756 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00475A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 224; c->total_cycles += 224ull;
}

void recomp_00475C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00475C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004760u);
        c->pc = 0x004822u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_004760(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004760 */
        if (m68k_cond(c, 7)) { c->pc = 0x004934u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004764u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004764(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004764 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(100)));
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x004768 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(14));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x00476E */
        if (m68k_cond(c, 6)) { c->pc = 0x004778u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004770u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004770(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004770 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004776 */
        if (m68k_cond(c, 6)) { c->pc = 0x004784u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004778u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004778(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004778 */
        u32 _v = 0x000047FAu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x004780 */
        c->pc = 0x0047FAu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_004784(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004784 */
        u32 _v = 0x00006000u;
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x00478A */
        u32 _v = 0x00080000u;
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x004790 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x004792 */
        u32 _v = c->d[1];
        u32 _r = m68k_neg32(c, _v);
        c->d[1] = (u32)(_r);
    }
    { /* 0x004794 */
        u16 _v = bus_read16(g, 0xFFFFA1F2u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 46; c->total_cycles += 46ull;
    { /* 0x004798 */
        if (m68k_cond(c, 7)) { c->pc = 0x0047A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00479Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00479A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00479A */
        u16 _v = bus_read16(g, 0xFFFFA1F2u);
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00479E */
        u32 _v = bus_read32(g, (u32)(c->a[3] + (u32)(s32)(6)));
        c->a[4] = (u32)(_v);
    }
    { /* 0x0047A2 */
        u32 _v = bus_read32(g, (u32)(c->a[3] + (u32)(s32)(10)));
        c->a[5] = (u32)(_v);
    }
    { /* 0x0047A6 */
        c->pc = 0x0047ACu;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_0047A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047A8 */
        u32 _v = c->d[4];
        c->a[4] = (u32)(_v);
    }
    { /* 0x0047AA */
        u32 _v = c->d[5];
        c->a[5] = (u32)(_v);
    }
    c->pc = 0x0047ACu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0047AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047AC */
        u32 _s = c->a[4];
        m68k_cmp32(c, _s, m68k_get_d32(c, 6));
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x0047AE */
        if (m68k_cond(c, 12)) { c->pc = 0x0047C0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0047B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0047B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 3), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0047B4 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_cmp32(c, _s, m68k_get_d32(c, 2));
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x0047B8 */
        if (m68k_cond(c, 14)) { c->pc = 0x0047CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0047BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0047BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047BA */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0047BE */
        c->pc = 0x0047CEu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0047C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047C0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 3), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0047C4 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_cmp32(c, _s, m68k_get_d32(c, 1));
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x0047C8 */
        if (m68k_cond(c, 13)) { c->pc = 0x0047CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0047CAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0047CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047CA */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    c->pc = 0x0047CEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0047CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047CE */
        u32 _s = c->a[5];
        m68k_cmp32(c, _s, m68k_get_d32(c, 7));
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x0047D0 */
        if (m68k_cond(c, 12)) { c->pc = 0x0047E2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0047D2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0047D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047D2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 3), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0047D6 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_cmp32(c, _s, m68k_get_d32(c, 2));
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x0047DA */
        if (m68k_cond(c, 14)) { c->pc = 0x0047F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0047DCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0047DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047DC */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x0047E0 */
        c->pc = 0x0047F0u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0047E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047E2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 3), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0047E6 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_cmp32(c, _s, m68k_get_d32(c, 1));
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x0047EA */
        if (m68k_cond(c, 13)) { c->pc = 0x0047F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0047ECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0047EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047EC */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x0047F0u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0047F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047F0 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0C1u, (u8)(_v));
    }
    { /* 0x0047F6 */
        c->pc = 0x004896u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0047FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047FA */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0047FEu);
        c->pc = 0x004822u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0047FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0047FE */
        if (m68k_cond(c, 7)) { c->pc = 0x004934u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004802u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004800(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004800 */
        u32 _a = m68k_calc_index(c, c->a[4], 0x6100u);
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x004804 */
        u32 _a = c->a[6];
        u16 _dst = bus_read16(g, _a);
        c->a[6] += 2u;
        u16 _r = (u16)(_dst | 0x6500u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004808 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(8196));
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x00480C */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x00480E */
        u32 _s = c->d[6];
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x004810 */
        u32 _s = c->d[7];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x004812 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x004814 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 1u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x004816 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00481A */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00481E */
        c->pc = 0x004896u;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_004802(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004802 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004806u);
        c->pc = 0x004862u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_004806(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004806 */
        if (m68k_cond(c, 5)) { c->pc = 0x004934u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00480Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00480A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00480A */
        u32 _v = c->d[4];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x00480C */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x00480E */
        u32 _s = c->d[6];
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x004810 */
        u32 _s = c->d[7];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x004812 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x004814 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 1u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x004816 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x00481A */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x00481E */
        c->pc = 0x004896u;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_004820(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004820 */
        u32 _a = m68k_calc_index(c, c->a[6], 0xDC00u);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0xB2FCu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x004826 */
        if (m68k_cond(c, 12)) { c->pc = 0x00482Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004828u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004822(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004822 */
        u16 _s = 0xDC00u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[1]);
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x004826 */
        if (m68k_cond(c, 12)) { c->pc = 0x00482Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004828u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004828(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004828 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x00482C */
        c->pc = 0x004832u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_00482E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00482E */
        c->a[2] = 0xFFFFD780u;
    }
    c->pc = 0x004832u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_004832(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004832 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x004836 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x00483A */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00483C */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(69)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x004840 */
        u16 _r = (u16)(s16)(s8)(c->d[0] & 0xFFu);
        m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x004842 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x004844 */
        u32 _s = c->d[0];
        m68k_set_d32(c, 5, m68k_add32(c, _s, m68k_get_d32(c, 5)));
    }
    { /* 0x004846 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x00484A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00484E */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 104; c->total_cycles += 104ull;
    { /* 0x004850 */
        if (m68k_cond(c, 7)) { c->pc = 0x00485Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004852u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004852(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004852 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x20u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004858 */
        if (m68k_cond(c, 12)) { c->pc = 0x00485Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00485Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00485A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00485A */
        c->d[0] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00485C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00485E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00485E */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004860 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_004862(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004862 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x004864 */
        u32 _s = c->d[4];
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x004866 */
        u32 _dst = c->d[0];
        u32 _r = m68k_add32(c, (u32)0x100000u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00486C */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x200000u, _dst);
    }
    c->cycles -= 42; c->total_cycles += 42ull;
    { /* 0x004872 */
        if (m68k_cond(c, 4)) { c->pc = 0x004884u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004874u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004874(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004874 */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x004876 */
        u32 _s = c->d[5];
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x004878 */
        u32 _dst = c->d[0];
        u32 _r = m68k_add32(c, (u32)0x100000u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00487E */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x200000u, _dst);
    }
    c->pc = 0x004884u;
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_004884(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004884 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_004896(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004896 */
        u32 _s = c->d[6];
        m68k_set_d32(c, 4, m68k_sub32(c, _s, m68k_get_d32(c, 4)));
    }
    { /* 0x004898 */
        u32 _s = c->d[7];
        m68k_set_d32(c, 5, m68k_sub32(c, _s, m68k_get_d32(c, 5)));
    }
    { /* 0x00489A */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 4), 3u);
        m68k_set_d32(c, 4, _r);
    }
    { /* 0x00489C */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 5), 3u);
        m68k_set_d32(c, 5, _r);
    }
    { /* 0x00489E */
        c->d[3] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x0048A0 */
        c->a[3] = (u32)(c->a[1] + (u32)(s32)(64));
    }
    c->pc = 0x0048A4u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0048A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0048A4 */
        u32 _s = c->d[4];
        m68k_set_d32(c, 6, m68k_add32(c, _s, m68k_get_d32(c, 6)));
    }
    { /* 0x0048A6 */
        u32 _s = c->d[5];
        m68k_set_d32(c, 7, m68k_add32(c, _s, m68k_get_d32(c, 7)));
    }
    { /* 0x0048A8 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x0048AC */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[3] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x0048B0 */
        c->a[3] = (u32)(c->a[3] + (u32)(s32)(64));
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x0048B4 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 3) - 1u);
            m68k_set_d16(c, 3, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0048A4u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0048B8u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0048B8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0048B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0048B8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0048BC */
        if (m68k_cond(c, 10)) { c->pc = 0x0048D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0048BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0048BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0048BE */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x0048C4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0048C8 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0048CA */
        if (m68k_cond(c, 10)) { c->pc = 0x0048CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0048CCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0048CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0048CC */
        c->d[0] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    c->pc = 0x0048CEu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0048CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0048CE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x0048D2 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x000048D4u, 0x00B2u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    c->pc = 0x0048D8u;
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_0048D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0048D8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0048DC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0048E0 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0048E4 */
        if (m68k_cond(c, 4)) { c->pc = 0x0048F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0048E6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0048E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0048E6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0048EA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0048EE */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->pc = 0x0048F2u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0048F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0048F2 */
        if (m68k_cond(c, 4)) { c->pc = 0x004902u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0048F4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0048F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0048F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x0048FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x20u));
    }
    { /* 0x004900 */
        c->pc = 0x00490Eu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_004902(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004902 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x004908 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    c->pc = 0x00490Eu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00490E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00490E */
        c->d[3] = 0x00000008u; m68k_set_nz32(c, 0x00000008u);
    }
    { /* 0x004910 */
        c->d[4] = 0x00000010u; m68k_set_nz32(c, 0x00000010u);
    }
    { /* 0x004912 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x004916 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00491A */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00491C */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00491E */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x004922 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x004926 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x004928 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00492A */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x00492E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x004932 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_00492C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00492C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(50));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x47u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004932 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_004934(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004934 */
        u32 _v = c->a[1];
        c->a[2] = (u32)(_v);
    }
    { /* 0x004936 */
        c->d[2] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    c->pc = 0x004938u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_004938(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004938 */
        u32 _a = c->a[2];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00493A */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(64));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00493E */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x004938u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x004942u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x004942u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004942(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004942 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_004944(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004944 */
        u16 _v = 0x0013u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x004948 */
        u32 _v = 0x00004998u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x004950 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x79u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004956 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x00495C */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x004962 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004968 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00496C */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x004972 */
        u32 _v = 0x0008108Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00497A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00497Eu);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 182; c->total_cycles += 182ull;
}

void recomp_00497E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00497E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004982 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004986 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_004998(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004998 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00499C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0049A0 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x0049A4 */
        if (m68k_cond(c, 4)) { c->pc = 0x0049B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0049A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0049A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0049A6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0049AA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0049AE */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->pc = 0x0049B2u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0049B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0049B2 */
        if (m68k_cond(c, 4)) { c->pc = 0x0049C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0049B4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0049B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0049B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x0049BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x20u));
    }
    { /* 0x0049C0 */
        c->pc = 0x0049CEu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_0049C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0049C2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x0049C8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    c->pc = 0x0049CEu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0049CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0049CE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0049D2 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0049D4 */
        if (m68k_cond(c, 10)) { c->pc = 0x0049D8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0049D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0049D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0049D6 */
        c->d[0] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    c->pc = 0x0049D8u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0049D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0049D8 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x0049DC */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x000049DEu, 0x00AAu));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x0049E2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0049E6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0049EA */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0049EC */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0049EE */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x0049F2 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x0049F6 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0049F8 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0049FA */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x0049FE */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x004A02 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 146; c->total_cycles += 146ull;
}

void recomp_004A04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A04 */
        u16 _v = 0x0014u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x004A08 */
        u32 _v = 0x00004A4Cu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x004A10 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004A14 */
        u32 _v = 0x00080E14u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004A1C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x004A22 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004A28 */
        u16 _v = 0x2000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x004A2E */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004A34 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004A38 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(45)), (u8)(_v));
    }
    { /* 0x004A3E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004A42 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004A46 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004A4A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 260; c->total_cycles += 260ull;
}

void recomp_004A4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A4C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004A50 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004A54 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004A58 */
        if (m68k_cond(c, 4)) { c->pc = 0x004A66u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004A5Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004A5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A5A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004A5E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004A62 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->pc = 0x004A66u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004A66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A66 */
        if (m68k_cond(c, 4)) { c->pc = 0x004A76u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004A68u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004A68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A68 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x004A6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x20u));
    }
    { /* 0x004A74 */
        c->pc = 0x004A8Cu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_004A76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A76 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x004A7A */
        if (m68k_cond(c, 7)) { c->pc = 0x004A80u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004A7Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004A7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A7C */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004A7E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004A80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A80 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x004A86 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    c->pc = 0x004A8Cu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_004A8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A8C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x004A90 */
        if (m68k_cond(c, 6)) { c->pc = 0x003724u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004A94u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004A94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A94 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x004A98 */
        if (m68k_cond(c, 6)) { c->pc = 0x004BBEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004A9Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004A9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004A9C */
        u16 _s = 0xDC00u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[1]);
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x004AA0 */
        if (m68k_cond(c, 12)) { c->pc = 0x004AA8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004AA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004AA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004AA2 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x004AA6 */
        c->pc = 0x004AACu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_004AA8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004AA8 */
        c->a[2] = 0xFFFFD780u;
    }
    c->pc = 0x004AACu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_004AAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004AAC */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x004AAE */
        if (m68k_cond(c, 7)) { c->pc = 0x004B4Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004AB2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004AB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004AB2 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(100)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x004AB6 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(14));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004ABC */
        if (m68k_cond(c, 6)) { c->pc = 0x004B4Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004AC0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004AC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004AC0 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004AC6 */
        if (m68k_cond(c, 7)) { c->pc = 0x004B4Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004ACAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004ACA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004ACA */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004ACE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x004AD2 */
        if (m68k_cond(c, 6)) { c->pc = 0x004ADAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004AD4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004AD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004AD4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ 0x04u));
    }
    c->pc = 0x004ADAu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_004ADA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004ADA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 2u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004ADE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004AE2 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004AE4 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x20u, _dst);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x004AE8 */
        if (m68k_cond(c, 13)) { c->pc = 0x004AECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004AEAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004AEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004AEA */
        c->d[0] = 0x00000020u; m68k_set_nz32(c, 0x00000020u);
    }
    c->pc = 0x004AECu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_004AEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004AEC */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x004AF0 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x004AF2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x004AF4 */
        c->a[3] = 0x00007CC0u;
    }
    { /* 0x004AFA */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004AFC */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x004B00 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x004B02 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x3000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x004B06 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x3080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x004B0A */
        u16 _s = m68k_get_d16(c, 0);
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x004B0C */
        u16 _s = m68k_get_d16(c, 0);
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x004B0E */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x004B10 */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x004B12 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x004B16 */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x004B1A */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(69)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x004B1E */
        u16 _r = (u16)(s16)(s8)(c->d[3] & 0xFFu);
        m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x004B20 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x004B22 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x004B26 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x004B2A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x004B2E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004B32 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x004B34 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x004B36 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x004B3A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x004B3E */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x004B40 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x004B42 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x004B46 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x004B4A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 368; c->total_cycles += 368ull;
}

void recomp_004B4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004B4C */
        u8 _v = bus_read8(g, 0xFFFFA0BBu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x004B50 */
        if (m68k_cond(c, 7)) { c->pc = 0x004B60u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004B52u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004B52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004B52 */
        u16 _v = 0x003Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004B56 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004B5Cu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_004B5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004B5C */
        u32 _a = 0xFFFFA0BBu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x004B60u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_004B60(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004B60 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004B64 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x004B6A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004B6Eu);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_004B6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004B6E */
        u16 _v = bus_read16(g, 0xFFFFA1F2u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x004B72 */
        if (m68k_cond(c, 7)) { c->pc = 0x004B98u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004B74u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004B74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004B74 */
        u16 _v = m68k_get_d16(c, 0);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x004B76 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x004B7A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004B7E */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x004B82 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x004B86 */
        u32 _tgt = 0x000598D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004B8Cu);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_004B8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004B8C */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_sub16(c, (u16)0x40u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x004B90 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x004B94 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(54)), (u8)(_v));
    }
    c->pc = 0x004B98u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004B98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004B98 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x004B9E */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004BA0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x004BA4 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x004BA6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x004BAA */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x004BAE */
        u16 _s = 0x0030u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x004BB2 */
        u16 _s = 0x0030u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x004BB6 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x004BBA */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x004BBEu;
    c->cycles -= 208; c->total_cycles += 208ull;
}

void recomp_004BBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004BBE */
        c->d[3] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x004BC0 */
        c->d[4] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    { /* 0x004BC2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x004BC6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004BCA */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x004BCC */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x004BCE */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x004BD2 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x004BD6 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x004BD8 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x004BDA */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x004BDE */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x004BE2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_004BE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004BE4 */
        u16 _v = 0x000Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x004BE8 */
        u32 _v = 0x00004C86u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x004BF0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004BF4 */
        u32 _v = 0x0008103Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004BFC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x004C02 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004C08 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004C0E */
        u16 _v = 0x0040u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x004C14 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 160; c->total_cycles += 160ull;
    { /* 0x004C18 */
        if (m68k_cond(c, 7)) { c->pc = 0x004C1Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004C1Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004C1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004C1A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 4u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x004C1Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_004C1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004C1E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004C22 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004C26u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_004C26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004C26 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004C2A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004C2E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004C32 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_004C74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004C74 */
        c->a[4] -= 1u;
        u32 _a = c->a[4];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x2Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004C78 */
        u32 _a = m68k_calc_index(c, c->a[4], 0x0044u);
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x3Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x004C7Eu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_004C86(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004C86 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004C8A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004C8E */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004C92 */
        if (m68k_cond(c, 4)) { c->pc = 0x004CA2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004C94u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004C94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004C94 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004C98 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004C9C */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004CA0 */
        if (m68k_cond(c, 5)) { c->pc = 0x004CA6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004CA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004CA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004CA2 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004CA4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004CA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004CA6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x004CAA */
        if (m68k_cond(c, 6)) { c->pc = 0x004D9Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004CAEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004CAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004CAE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004CB2 */
        if (m68k_cond(c, 10)) { c->pc = 0x004CB8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004CB4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004CB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004CB4 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004CB6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004CB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004CB8 */
        u16 _s = 0xDC00u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[1]);
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x004CBC */
        if (m68k_cond(c, 12)) { c->pc = 0x004CC4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004CBEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004CBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004CBE */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x004CC2 */
        c->pc = 0x004CC8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_004CC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004CC4 */
        c->a[2] = 0xFFFFD780u;
    }
    c->pc = 0x004CC8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_004CC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004CC8 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x004CCA */
        if (m68k_cond(c, 7)) { c->pc = 0x004D48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004CCEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004CCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004CCE */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004CD4 */
        if (m68k_cond(c, 7)) { c->pc = 0x004D48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004CD8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004CD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004CD8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004CDC */
        c->a[3] = 0x00004C34u;
    }
    { /* 0x004CE2 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[3], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004CE8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004CEC */
        c->a[2] = 0x00004C74u;
    }
    { /* 0x004CF2 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004CF6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004CFA */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004CFC */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x004D00 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x004D02 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x004D08 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x3000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x004D0C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x3080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x004D10 */
        u16 _s = m68k_get_d16(c, 0);
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x004D12 */
        u16 _s = m68k_get_d16(c, 0);
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x004D14 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x004D18 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x004D1C */
        c->d[3] = 0x0000000Cu; m68k_set_nz32(c, 0x0000000Cu);
    }
    { /* 0x004D1E */
        c->d[4] = 0x00000018u; m68k_set_nz32(c, 0x00000018u);
    }
    { /* 0x004D20 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x004D24 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004D28 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x004D2A */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x004D2C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x004D30 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x004D34 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x004D36 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x004D38 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x004D3C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x004D40 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0BDu, (u8)(_v));
    }
    { /* 0x004D46 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 436; c->total_cycles += 436ull;
}

void recomp_004D48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004D48 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004D4C */
        u8 _v = 0xC0u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(54)), (u8)(_v));
    }
    { /* 0x004D52 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x004D56 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004D5A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x004D5E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004D62 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    { /* 0x004D68 */
        u32 _v = 0x000811F6u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004D70 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x004D76 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x004D7C */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004D7E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x004D82 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x004D84 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x004D88 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x004D8C */
        u16 _s = 0x0048u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x004D90 */
        u16 _s = 0x0048u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x004D94 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x004D98 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x004D9Cu;
    c->cycles -= 380; c->total_cycles += 380ull;
}

void recomp_004D9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004D9C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004DA0 */
        if (m68k_cond(c, 10)) { c->pc = 0x004DA4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004DA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004DA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004DA2 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x004DA4u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_004DA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004DA4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_004DA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004DA6 */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x004DAA */
        u32 _v = 0x00004E1Cu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x004DB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x79u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004DB8 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004DBE */
        u32 _v = 0x0008121Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004DC6 */
        u16 _v = 0x0008u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x004DCC */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x004DD2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004DD6u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 146; c->total_cycles += 146ull;
}

void recomp_004DD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004DD6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004DDA */
        u16 _v = bus_read16(g, 0xFFFFA032u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004DDE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004DE2 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 7u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004DE4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(54));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_add8(c, m68k_get_d8(c, 0), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004DE8 */
        c->a[2] = 0x00007CC0u;
    }
    { /* 0x004DEE */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004DF0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x004DF4 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x004DF6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x004DFA */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[2], 0x2080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x004DFE */
        u16 _s = 0x0040u;
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x004E02 */
        u16 _s = 0x0040u;
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x004E06 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x004E0A */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x004E0E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 280; c->total_cycles += 280ull;
}

void recomp_004E1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E1C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x004E20u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_004E20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E20 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004E24 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004E28 */
        if (m68k_cond(c, 4)) { c->pc = 0x004E38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004E2Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004E2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E2A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004E2E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004E32 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004E36 */
        if (m68k_cond(c, 5)) { c->pc = 0x004E3Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004E38u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004E38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E38 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004E3A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004E3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E3C */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x004E40 */
        if (m68k_cond(c, 6)) { c->pc = 0x003724u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004E44u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_004E44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E44 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(62));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004E48 */
        if (m68k_cond(c, 10)) { c->pc = 0x004E64u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004E4Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004E4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E4A */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x004E50 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004E54 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x004E56 */
        if (m68k_cond(c, 10)) { c->pc = 0x004E5Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004E58u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004E58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E58 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x004E5Au;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_004E5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E5A */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x004E5E */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00004E60u, 0x00B0u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    c->pc = 0x004E64u;
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_004E64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E64 */
        c->d[3] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x004E66 */
        c->d[4] = 0x0000000Eu; m68k_set_nz32(c, 0x0000000Eu);
    }
    { /* 0x004E68 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x004E6C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x004E70 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x004E72 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x004E74 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x004E78 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x004E7C */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x004E7E */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x004E80 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x004E84 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x004E88 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_004E8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E8A */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x004E8E */
        u32 _v = 0x00004EC8u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x004E96 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004E9A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004E9E */
        u32 _v = 0x00081200u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004EA6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x004EAC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x004EB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x004EB8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(36));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004EBC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004EC0 */
        u16 _v = 0x0018u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x004EC6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 224; c->total_cycles += 224ull;
}

void recomp_004E94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004E94 */
        c->a[6] -= 1u;
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x69u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004E98 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xA9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x004E9C */
        u32 _a = c->a[2];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x004EA0u;
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_004EC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004EC8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004ECC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004ED0 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004ED4 */
        if (m68k_cond(c, 4)) { c->pc = 0x004EE4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004ED6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004ED6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004ED6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004EDA */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004EDE */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004EE2 */
        if (m68k_cond(c, 5)) { c->pc = 0x004EE8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004EE4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004EE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004EE4 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004EE6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004EE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004EE8 */
        u16 _v = bus_read16(g, 0xFFFFA160u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004EEC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004EF0 */
        u16 _v = bus_read16(g, 0xFFFFA162u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004EF4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004EF8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x3000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004F00 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 4u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 104; c->total_cycles += 104ull;
    { /* 0x004F04 */
        if (m68k_cond(c, 11)) { c->pc = 0x004F12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004F06u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004F06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004F06 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(42)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004F0A */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00004F0Cu, 0x000Au));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004F10 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_004F12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004F12 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004F14 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004F2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004F2E */
        u16 _v = 0x000Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x004F32 */
        u32 _v = 0x00004F96u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x004F3A */
        u32 _v = 0x0008121Eu;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x004F42 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x004F48 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xF9u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004F4E */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x004F54 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x004F58u);
        c->pc = 0x0052FEu;
    }
    c->cycles -= 134; c->total_cycles += 134ull;
}

void recomp_004F58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004F58 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x004F5C */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(42)), (u8)(_v));
    }
    { /* 0x004F62 */
        u8 _v = 0x07u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(43)), (u8)(_v));
    }
    { /* 0x004F68 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
    { /* 0x004F6C */
        if (m68k_cond(c, 6)) { c->pc = 0x004F74u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004F6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004F6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004F6E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004F72 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_004F74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004F74 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004F78 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_004F96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004F96 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004F9A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004F9E */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004FA2 */
        if (m68k_cond(c, 4)) { c->pc = 0x004FB2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004FA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004F9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004F9C */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst | 0xC400140u); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004FA2 */
        if (m68k_cond(c, 4)) { c->pc = 0x004FB2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004FA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004FA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FA0 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] ^= _bit;
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x004FA2 */
        if (m68k_cond(c, 4)) { c->pc = 0x004FB2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004FA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004FA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FA4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x004FA8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x80u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x004FAC */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0xE0u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x004FB0 */
        if (m68k_cond(c, 5)) { c->pc = 0x004FB6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004FB2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004FB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FB2 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004FB4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004FB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FB6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(54)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x004FBA */
        if (m68k_cond(c, 6)) { c->pc = 0x004FC2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004FBCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004FBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FBC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004FC0 */
        c->pc = 0x004FC6u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_004FC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x004FC6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_004FC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FC6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x004FCA */
        if (m68k_cond(c, 10)) { c->pc = 0x004FECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004FCCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004FCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FCC */
        u8 _v = 0x02u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(42)), (u8)(_v));
    }
    { /* 0x004FD2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(43));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x004FD6 */
        if (m68k_cond(c, 10)) { c->pc = 0x004FDCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x004FD8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_004FD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FD8 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x004FDA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_004FDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FDC */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x004FDE */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(43)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x004FE2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x004FE4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x004FE6 */
        u32 _v = bus_read32(g, m68k_calc_index(c, 0x00004FE8u, 0x0092u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    c->pc = 0x004FECu;
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_004FEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x004FEC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x004FF0 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x004FF2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x004FF6 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x004FFA */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 3u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x004FFC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005000 */
        c->d[3] = 0x00000018u; m68k_set_nz32(c, 0x00000018u);
    }
    { /* 0x005002 */
        c->d[4] = 0x00000030u; m68k_set_nz32(c, 0x00000030u);
    }
    { /* 0x005004 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x005008 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00500C */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00500E */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x005010 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x005014 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x005018 */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00501A */
        u16 _s = m68k_get_d16(c, 4);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00501C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x005020 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x005024 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 216; c->total_cycles += 216ull;
}

void recomp_005026(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005026 */
        c->a[2] = 0xFFFFD800u;
    }
    { /* 0x00502A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00502Eu);
        c->pc = 0x005038u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_00502E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00502E */
        c->a[2] = 0xFFFFDC00u;
    }
    { /* 0x005032 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005036u);
        c->pc = 0x005038u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_005036(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005036 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005038(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005038 */
        u16 _v = 0x0019u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x00503C */
        u32 _v = 0x0000506Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x005044 */
        u32 _v = 0x00080E00u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x00504C */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x005052 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(36)), (u16)(_v));
    }
    { /* 0x005058 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00505Cu);
        c->pc = 0x00531Cu;
    }
    c->cycles -= 114; c->total_cycles += 114ull;
}

void recomp_00505C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00505C */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x005060 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005064 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005068 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_00506A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00506A */
        u16 _s = 0xDC00u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[1]);
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00506E */
        if (m68k_cond(c, 12)) { c->pc = 0x005076u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005070u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005070(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005070 */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x005074 */
        c->pc = 0x00507Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_005076(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005076 */
        c->a[2] = 0xFFFFD780u;
    }
    c->pc = 0x00507Au;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00507A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00507A */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00507C */
        if (m68k_cond(c, 7)) { c->pc = 0x0050BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00507Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00507E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00507E */
        u8 _v = bus_read8(g, (u32)(c->a[2] + (u32)(s32)(83)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x005082 */
        if (m68k_cond(c, 7)) { c->pc = 0x0050BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005084u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005084(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005084 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00508A */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x005090 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x005094 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x005098 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x30u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00509C */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x30u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0050A0 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x0050A4 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x0050A8 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, (u16)0x60u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0050AC */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x60u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0050B0 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x0050B4 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x0050B8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 160; c->total_cycles += 160ull;
}

void recomp_0050BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0050BA */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0050BC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0050BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0050BE */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst | 0xE42Eu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0050C2 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(-6554));
        u16 _v = bus_read16(g, _a);
        u16 _r = (u16)m68k_shift_op(c, 2, 1, 16, _v, 1u);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0050C6 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 4), 5u);
        m68k_set_d32(c, 4, _r);
    }
    { /* 0x0050C8 */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 0), 5u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x0050CA */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 0), 6u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x0050CC */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 0), 7u);
        m68k_set_d16(c, 0, _r);
    }
    c->pc = 0x0050CEu;
    c->cycles -= 98; c->total_cycles += 98ull;
}

void recomp_005102(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005102 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005104(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005104 */
        u32 _a = 0xFFFFA0BDu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x005108 */
        u32 _a = 0xFFFFA0C1u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00510C */
        u16 _v = bus_read16(g, 0xFFFFA02Au);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x005110 */
        c->a[3] = 0xFFFFAFC0u;
    }
    { /* 0x005114 */
        u8 _v = bus_read8(g, 0xFFFFA081u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x005118 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x00511C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00511E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00005120u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005122 */
        c->pc = m68k_calc_index(c, 0x00005124u, 0x0002u);
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_005126(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005126 */
        c->sr |= 0x10u;
    }
    { /* 0x00512A */
        c->a[6] -= 1u;
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00512E */
        u32 _a = 0xFFFFA001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
    { /* 0x005134 */
        if (m68k_cond(c, 6)) { c->pc = 0x00514Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005136u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005136(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005136 */
        c->a[1] = 0xFFFFD800u;
    }
    { /* 0x00513A */
        c->d[7] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x00513C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005140u);
        c->pc = 0x00522Cu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_005140(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005140 */
        c->a[1] = 0xFFFFDC00u;
    }
    { /* 0x005144 */
        c->d[7] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x005146 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00514Au);
        c->pc = 0x00528Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_00514A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00514A */
        c->pc = 0x005168u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00514C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00514C */
        c->a[1] = 0xFFFFDC00u;
    }
    { /* 0x005150 */
        c->d[7] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x005152 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005156u);
        c->pc = 0x00522Cu;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_005156(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005156 */
        c->a[1] = 0xFFFFD800u;
    }
    { /* 0x00515A */
        c->d[7] = 0x0000000Du; m68k_set_nz32(c, 0x0000000Du);
    }
    { /* 0x00515C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005160u);
        c->pc = 0x00528Au;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_005160(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005160 */
        c->pc = 0x005168u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_005162(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005162 */
        u32 _a = c->a[3];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x005164 */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA3A4u, (u16)(_v));
    }
    c->pc = 0x005168u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_005168(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005168 */
        u8 _v = bus_read8(g, 0xFFFFA0BDu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00516C */
        if (m68k_cond(c, 7)) { c->pc = 0x0051A2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00516Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00516E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00516E */
        u8 _v = bus_read8(g, 0xFFFFA0BCu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x005172 */
        if (m68k_cond(c, 7)) { c->pc = 0x005190u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005174u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005174(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005174 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005178 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00517C */
        if (m68k_cond(c, 6)) { c->pc = 0x0051B6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00517Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00517E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00517E */
        u16 _v = 0x0032u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005182 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005188u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_005188(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005188 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0BCu, (u8)(_v));
    }
    { /* 0x00518E */
        c->pc = 0x0051B6u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_005190(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005190 */
        u16 _v = 0x0031u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005194 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00519Au);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00519A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00519A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0BCu, (u8)(_v));
    }
    { /* 0x0051A0 */
        c->pc = 0x0051B6u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0051A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051A2 */
        u8 _v = bus_read8(g, 0xFFFFA0BCu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0051A6 */
        if (m68k_cond(c, 7)) { c->pc = 0x0051B6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0051A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0051A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051A8 */
        u16 _v = 0x0033u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0051AC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0051B2u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0051B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051B2 */
        u32 _a = 0xFFFFA0BCu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x0051B6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0051B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051B6 */
        u8 _v = bus_read8(g, 0xFFFFA0C1u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0051BA */
        if (m68k_cond(c, 7)) { c->pc = 0x0051F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0051BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0051BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051BC */
        u8 _v = bus_read8(g, 0xFFFFA0C0u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0051C0 */
        if (m68k_cond(c, 7)) { c->pc = 0x0051E0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0051C2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0051C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051C2 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0051C6 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, 6u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0051C8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0051CC */
        if (m68k_cond(c, 6)) { c->pc = 0x005206u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0051CEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0051CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051CE */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0051D2 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0051D8u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0051D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051D8 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0C0u, (u8)(_v));
    }
    { /* 0x0051DE */
        c->pc = 0x005206u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0051E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051E0 */
        u16 _v = 0x003Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0051E4 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0051EAu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0051EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051EA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0C0u, (u8)(_v));
    }
    { /* 0x0051F0 */
        c->pc = 0x005206u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0051F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051F2 */
        u8 _v = bus_read8(g, 0xFFFFA0C0u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0051F6 */
        if (m68k_cond(c, 7)) { c->pc = 0x005206u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0051F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0051F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0051F8 */
        u16 _v = 0x003Du;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0051FC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005202u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_005202(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005202 */
        u32 _a = 0xFFFFA0C0u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x005206u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005206(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005206 */
        u32 _a = 0xFFFFA0BFu;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00520A */
        if (m68k_cond(c, 10)) { c->pc = 0x00522Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00520Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00520C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00520C */
        u32 _a = 0xFFFFA0BFu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x005210 */
        u8 _v = bus_read8(g, 0xFFFFA0BEu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x005214 */
        if (m68k_cond(c, 7)) { c->pc = 0x00522Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005216u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005216(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005216 */
        u32 _a = 0xFFFFA0BEu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00521A */
        u8 _v = 0x05u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA0BFu, (u8)(_v));
    }
    { /* 0x005220 */
        u16 _v = 0x0025u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005224 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00522Au);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_00522A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00522A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00522C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00522C */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00522E */
        if (m68k_cond(c, 7)) { c->pc = 0x005274u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005230u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005230(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005230 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x005234 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x005238 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00523C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005240 */
        u32 _addr = c->a[7];
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[3]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->a[2]));
        _addr -= 2u;
        bus_write16(g, _addr, (u16)(c->d[7]));
        c->a[7] = _addr;
    }
    { /* 0x005244 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(38)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x005248 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00524Au);
        c->pc = _tgt;
    }
    c->cycles -= 138; c->total_cycles += 138ull;
}

void recomp_00524A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00524A */
        u32 _addr = c->a[7];
        c->d[7] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[2] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[3] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[7] = _addr;
    }
    { /* 0x00524E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(44));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x005252 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x005254 */
        if (m68k_cond(c, 7)) { c->pc = 0x005274u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005256u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005256 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(30)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00525A */
        if (m68k_cond(c, 6)) { c->pc = 0x00526Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00525Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00525C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00525C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x005262 */
        if (m68k_cond(c, 6)) { c->pc = 0x00526Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005264u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005264(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005264 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x005266 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA02Au, (u16)(_v));
    }
    c->pc = 0x00526Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00526A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00526A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(37));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x005270 */
        if (m68k_cond(c, 7)) { c->pc = 0x005274u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005272u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005272(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005272 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
        c->a[3] += 2u;
    }
    c->pc = 0x005274u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_005274(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005274 */
        c->a[1] = (u32)(c->a[1] + (u32)(s32)(64));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x005278 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00522Cu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00527Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00527Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00527C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00527C */
        u32 _a = c->a[2];
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00527E */
        u32 _a = c->a[3];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x005280 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA02Au, (u16)(_v));
    }
    { /* 0x005284 */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA3A4u, (u16)(_v));
    }
    { /* 0x005288 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_00528A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00528A */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00528C */
        if (m68k_cond(c, 7)) { c->pc = 0x0052A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00528Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00528E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00528E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x005292 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x005296 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00529A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00529E */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x0052A0 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(38)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0052A4 */
        u32 _tgt = c->a[0];
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0052A6u);
        c->pc = _tgt;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_0052A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052A6 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x0052A8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0052A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052A8 */
        c->a[1] = (u32)(c->a[1] + (u32)(s32)(64));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0052AC */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00528Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0052B0u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0052B0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0052B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052B0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0052B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052B2 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(-64));
    }
    { /* 0x0052B6 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0052B8 */
        if (!m68k_cond(c, 7)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0052B2u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0052BCu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0052BCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0052BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052BC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0052BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052BE */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x0052C0 */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x0052C2u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0052C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052C2 */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(-64));
    }
    { /* 0x0052C6 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0052C8 */
        if (!m68k_cond(c, 7)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0052C2u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0052CCu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0052CCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0052CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052CC */
        if (m68k_cond(c, 7)) { c->pc = 0x0052D6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0052CEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0052CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052CE */
        u32 _a = c->a[4];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0052D0 */
        u32 _v = c->d[4];
        c->a[4] = (u32)(_v);
    }
    { /* 0x0052D2 */
        c->d[1] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x0052D4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0052D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052D6 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
        c->a[4] += 2u;
    }
    { /* 0x0052D8 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x0052DA */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0052DC */
        if (m68k_cond(c, 7)) { c->pc = 0x0052E4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0052DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0052DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052DE */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0052E0 */
        if (m68k_cond(c, 10)) { c->pc = 0x0052C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0052E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0052E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052E2 */
        c->pc = 0x0052CEu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0052E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052E4 */
        u32 _a = c->a[4];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0052E6 */
        u32 _v = c->d[4];
        c->a[4] = (u32)(_v);
    }
    { /* 0x0052E8 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0052EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0052EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052EC */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x0052EEu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0052EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052EE */
        c->a[2] = (u32)(c->a[2] + (u32)(s32)(-64));
    }
    { /* 0x0052F2 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0052F4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0052F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0052F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0052F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052F6 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->pc = 0x0052F8u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0052F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052F8 */
        if (!m68k_cond(c, 7)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0052EEu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0052FCu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0052FCu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0052FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052FC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0052FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0052FE */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005300 */
        c->a[2] = 0x00005342u;
    }
    { /* 0x005306 */
        u32 _a = 0xFFFFA081u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00530C */
        if (m68k_cond(c, 6)) { c->pc = 0x005314u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00530Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00530E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00530E */
        c->a[2] = 0x00005364u;
    }
    c->pc = 0x005314u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_005314(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005314 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(45)), (u8)(_v));
    }
    { /* 0x00531A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_00531C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00531C */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x005320 */
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005322 */
        c->a[3] = 0x00005342u;
    }
    { /* 0x005328 */
        u32 _a = 0xFFFFA081u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 66; c->total_cycles += 66ull;
    { /* 0x00532E */
        if (m68k_cond(c, 6)) { c->pc = 0x005336u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005330u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005330(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005330 */
        c->a[3] = 0x00005364u;
    }
    c->pc = 0x005336u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_005336(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005336 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[3], 0x0000u));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(45)), (u8)(_v));
    }
    { /* 0x00533C */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x005340 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_005386(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005386 */
        c->a[2] = 0xFFFFF780u;
    }
    { /* 0x00538A */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFA085u, (u8)(_v));
    }
    { /* 0x005390 */
        u8 _v = bus_read8(g, 0xFFFFA086u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x005394 */
        if (m68k_cond(c, 7)) { c->pc = 0x00545Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005398u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005398(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005398 */
        u32 _v = c->a[2];
        c->a[3] = (u32)(_v);
    }
    { /* 0x00539A */
        u32 _v = 0x00900501u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053A0 */
        u32 _v = 0x80090008u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053A6 */
        u32 _v = 0x00900502u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053AC */
        u32 _v = 0x80090008u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053B2 */
        u32 _v = 0x00800303u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053B8 */
        u32 _v = 0x00000008u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053BE */
        u32 _v = 0x00800304u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053C4 */
        u32 _a = c->a[2];
        u32 _v = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0053C6 */
        u32 _v = 0x00A00005u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053CC */
        u32 _v = 0x00000008u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053D2 */
        u32 _v = 0x00A00006u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053D8 */
        u32 _a = c->a[2];
        u32 _v = bus_read32(g, _a);
        c->a[2] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0053DA */
        u32 _v = c->a[2];
        c->a[4] = (u32)(_v);
    }
    { /* 0x0053DC */
        u32 _v = 0x00080007u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053E2 */
        u32 _v = 0x00000008u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053E8 */
        u32 _v = 0x00080308u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053EE */
        u32 _v = 0x00000008u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x0053F4 */
        u32 _a = 0xFFFFA085u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 8u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0053F8 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA028u, (u16)(_v));
    }
    { /* 0x0053FC */
        u16 _v = bus_read16(g, 0xFFFFA238u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 368; c->total_cycles += 368ull;
    { /* 0x005400 */
        if (m68k_cond(c, 7)) { c->pc = 0x00541Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005402u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005402(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005402 */
        u16 _v = bus_read16(g, 0xFFFFA238u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005406 */
        u16 _v = bus_read16(g, 0xFFFFA238u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(8)), (u16)(_v));
    }
    { /* 0x00540C */
        u8 _v = bus_read8(g, 0xFFFFA23Au);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[4] + (u32)(s32)(2)), (u8)(_v));
    }
    { /* 0x005412 */
        u8 _v = bus_read8(g, 0xFFFFA23Au);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[4] + (u32)(s32)(10)), (u8)(_v));
    }
    { /* 0x005418 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(14));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x00541Cu;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_00541C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00541C */
        u32 _a = 0xFFFFA086u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x005422 */
        if (m68k_cond(c, 7)) { c->pc = 0x00547Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005424u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005424(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005424 */
        c->a[4] = 0xFFFFFA00u;
    }
    { /* 0x005428 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x00542C */
        u16 _v = bus_read16(g, 0xFFFFD700u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x005430 */
        if (m68k_cond(c, 7)) { c->pc = 0x005436u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005432u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005432(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005432 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005436u);
        c->pc = 0x005448u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_005436(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005436 */
        c->a[3] += 8u;
    }
    { /* 0x005438 */
        c->a[4] = 0xFFFFFA20u;
    }
    { /* 0x00543C */
        u16 _v = 0x0120u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x005440 */
        u16 _v = bus_read16(g, 0xFFFFD780u);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x005444 */
        if (m68k_cond(c, 6)) { c->pc = 0x005448u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005446u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005446(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005446 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005448(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005448 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00544A */
        u8 _v = bus_read8(g, (u32)(c->a[4] + (u32)(s32)(14)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x00544E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x005450 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00005452u, 0x0020u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005454 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x005456 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x00545A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_00545C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00545C */
        u32 _v = 0x00A00001u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x005462 */
        u32 _v = 0x00000008u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    { /* 0x005468 */
        u32 _a = 0xFFFFA085u;
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x00546C */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA028u, (u16)(_v));
    }
    { /* 0x005470 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_00547E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00547E */
        u32 _a = 0xFFFFA340u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x1u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x005484 */
        if (m68k_cond(c, 13)) { c->pc = 0x0054C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005486u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005486(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005486 */
        if (m68k_cond(c, 14)) { c->pc = 0x0054A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005488u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005488(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005488 */
        u16 _v = 0x00A0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
    }
    { /* 0x00548C */
        u16 _v = 0x01B0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x005492 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(2)), (u8)(_v));
    }
    { /* 0x005498 */
        u8 _v = 0x08u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(5)), (u8)(_v));
    }
    { /* 0x00549E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_0054A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054A0 */
        u8 _v = bus_read8(g, 0xFFFFA0DBu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0054A4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0054ACu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0054A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0054A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054A6 */
        u16 _v = 0x0088u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
    }
    { /* 0x0054AA */
        c->pc = 0x0054B0u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_0054AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054AC */
        u16 _v = 0x0098u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[3], (u16)(_v));
    }
    c->pc = 0x0054B0u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0054B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054B0 */
        u16 _v = 0x00A8u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[3] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0054B6 */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(2)), (u8)(_v));
    }
    { /* 0x0054BC */
        u8 _v = 0x07u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[3] + (u32)(s32)(5)), (u8)(_v));
    }
    c->pc = 0x0054C2u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0054C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054C2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0054C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054C4 */
        c->a[0] = 0xFFFFF9D8u;
    }
    { /* 0x0054C8 */
        c->a[2] = 0x000054F2u;
    }
    { /* 0x0054CE */
        c->d[0] = 0x00000009u; m68k_set_nz32(c, 0x00000009u);
    }
    c->pc = 0x0054D0u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0054D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054D0 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0054D2 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0054D0u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0054D6u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0054D6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0054D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054D6 */
        u32 _a = 0xFFFFF9D3u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0054DA */
        u32 _a = 0xFFFFA064u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0054E0 */
        if (m68k_cond(c, 6)) { c->pc = 0x0054EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0054E2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0054E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054E2 */
        u8 _v = 0x4Bu;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFF783u, (u8)(_v));
    }
    { /* 0x0054E8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0054EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054EA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFFF783u, (u8)(_v));
    }
    { /* 0x0054F0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0054F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0054F2 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0100u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x14C856Au); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0054FA */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0110u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x14D855Eu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005502 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0120u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x14E8572u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00550A */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0130u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x14F856Eu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005512 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0140u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x1018564u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x00551Au;
    c->cycles -= 170; c->total_cycles += 170ull;
}

void recomp_00551A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00551A */
        u16 _v = bus_read16(g, 0xFFFFA028u);
        c->a[2] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00551E */
        u32 _v = 0x00000050u;
        c->a[6] = (u32)(_v);
    }
    { /* 0x005524 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x005526 */
        u8 _v = bus_read8(g, 0xFFFFA085u);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x00552A */
        u16 _v = bus_read16(g, 0xFFFFA02Au);
        c->a[5] = (u32)(s32)(s16)(u16)(_v);
    }
    c->pc = 0x00552Eu;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00552E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00552E */
        c->a[5] -= 2u;
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x005530 */
        if (m68k_cond(c, 7)) { c->pc = 0x0055D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005534u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005534(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005534 */
        u16 _v = m68k_get_d16(c, 0);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x005536 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00553A */
        u16 _s = bus_read16(g, 0xFFFFA1DCu);
        c->a[3] -= (u32)(s32)(s16)_s;
    }
    { /* 0x00553E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(28)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x005542 */
        if (m68k_cond(c, 11)) { c->pc = 0x0055DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005546u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005546(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005546 */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    { /* 0x005548 */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00554A */
        if (m68k_cond(c, 5)) { c->pc = 0x00562Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00554Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00554E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00554E */
        u16 _v = m68k_get_d16(c, 4);
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x005550 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(22)));
        c->a[4] = (u32)(_v);
    }
    { /* 0x005554 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    c->pc = 0x005556u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_005556(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005556 */
        u32 _addr = c->a[4];
        c->d[0] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[1] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[2] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[3] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[4] = _addr;
    }
    { /* 0x00555A */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x00555C */
        if (m68k_cond(c, 4)) { c->pc = 0x005570u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00555Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00555E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00555E */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst ^ 0x1000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x005562 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x005564 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x005568 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 6), 3u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x00556A */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00556C */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00556E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x005570u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_005570(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005570 */
        u16 _s = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x005572 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x005576 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x005578 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x00557A */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x00557C */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x00557E */
        if (m68k_cond(c, 4)) { c->pc = 0x005590u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005580u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005580(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005580 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst ^ 0x800u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x005584 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x005588 */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x00558A */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00558C */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x00558E */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->pc = 0x005590u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_005590(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005590 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x005594 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0x1FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x005598 */
        if (m68k_cond(c, 6)) { c->pc = 0x00559Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00559Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00559A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00559A */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst | 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->pc = 0x00559Eu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00559E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00559E */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0055A0 */
        if (m68k_cond(c, 4)) { c->pc = 0x0055A6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0055A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0055A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0055A2 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst | 0x8000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->pc = 0x0055A6u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0055A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0055A6 */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0055A8 */
        if (m68k_cond(c, 4)) { c->pc = 0x0055B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0055AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0055AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0055AA */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x9FFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0055AE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(26)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0055B2 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x6000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0055B6 */
        u16 _s = m68k_get_d16(c, 6);
        u16 _r = (u16)(m68k_get_d16(c, 2) | _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    c->pc = 0x0055B8u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0055B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0055B8 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x0055BA */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x0055BC */
        u16 _s = (u16)(c->a[6] & 0xFFFFu);
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0055BE */
        if (m68k_cond(c, 4)) { c->pc = 0x0055D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0055C2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0055C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0055C2 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0055C4 */
        u16 _v = (u16)(c->a[0] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0055C6 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 5) - 1u);
            m68k_set_d16(c, 5, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x005556u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0055CAu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0055CAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0055CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0055CA */
        c->pc = 0x00552Eu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0055D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0055D4 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(-5));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0055D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0055DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0055DA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(22)));
        c->a[4] = (u32)(_v);
    }
    { /* 0x0055DE */
        c->a[4] += 2u;
    }
    { /* 0x0055E0 */
        u32 _addr = c->a[4];
        c->d[0] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[1] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[2] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->d[3] = (u32)(s32)(s16)bus_read16(g, _addr);
        _addr += 2u;
        c->a[4] = _addr;
    }
    { /* 0x0055E4 */
        u16 _s = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0055E6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0055EA */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x0055EC */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x0055EE */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x0055F0 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x0055F4 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0x1FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->cycles -= 112; c->total_cycles += 112ull;
    { /* 0x0055F8 */
        if (m68k_cond(c, 6)) { c->pc = 0x0055FEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0055FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0055FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0055FA */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst | 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->pc = 0x0055FEu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0055FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0055FE */
        if (c->d[4] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x005602 */
        if (m68k_cond(c, 7)) { c->pc = 0x005608u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005604u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005604(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005604 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst | 0x8000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->pc = 0x005608u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_005608(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005608 */
        if (c->d[4] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x00560C */
        if (m68k_cond(c, 7)) { c->pc = 0x00561Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00560Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00560E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00560E */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x9FFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x005612 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(26)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x005616 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x6000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00561A */
        u16 _s = m68k_get_d16(c, 6);
        u16 _r = (u16)(m68k_get_d16(c, 2) | _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    c->pc = 0x00561Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00561C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00561C */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x00561E */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x005620 */
        u16 _s = (u16)(c->a[6] & 0xFFFFu);
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x005622 */
        if (m68k_cond(c, 4)) { c->pc = 0x0055D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005626u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005626(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005626 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x005628 */
        c->pc = 0x00552Eu;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_00562C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00562C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(106)));
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x005630 */
        u16 _s = bus_read16(g, 0xFFFFA1DCu);
        c->a[3] -= (u32)(s32)(s16)_s;
    }
    { /* 0x005634 */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x005636 */
        c->a[3] = 0x0009E0E0u;
    }
    { /* 0x00563C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(22)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005640 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x005642 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005646 */
        c->a[4] = m68k_calc_index(c, c->a[3], 0x0000u);
    }
    { /* 0x00564A */
        u16 _v = m68k_get_d16(c, 4);
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00564C */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00564E */
        u16 _v = m68k_get_d16(c, 6);
        c->a[3] = (u32)(s32)(s16)(u16)(_v);
    }
    c->pc = 0x005650u;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_005650(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005650 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x005652 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x005654 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x005656 */
        u16 _v = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x005658 */
        u16 _r = (u16)(s16)(s8)(c->d[3] & 0xFFu);
        m68k_set_d16(c, 3, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00565A */
        u16 _r = (u16)(s16)(s8)(c->d[0] & 0xFFu);
        m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x00565C */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x00565E */
        if (m68k_cond(c, 4)) { c->pc = 0x005672u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005660u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005660(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005660 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst ^ 0x1000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x005664 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x005666 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00566A */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 6), 3u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x00566C */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x00566E */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x005670 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x005672u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_005672(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005672 */
        u16 _s = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x005674 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x005678 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x00567A */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x00567C */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[2], (u8)(_v));
        c->a[2] += 1u;
    }
    { /* 0x00567E */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x005680 */
        if (m68k_cond(c, 4)) { c->pc = 0x005692u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005682u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005682(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005682 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst ^ 0x800u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x005686 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xCu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00568A */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x00568C */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x00568E */
        u16 _s = m68k_get_d16(c, 1);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x005690 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->pc = 0x005692u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_005692(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005692 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(104)));
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    { /* 0x005696 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0x1FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x00569A */
        if (m68k_cond(c, 6)) { c->pc = 0x0056A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00569Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00569C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00569C */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst | 0x1u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->pc = 0x0056A0u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0056A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0056A0 */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0056A2 */
        if (m68k_cond(c, 4)) { c->pc = 0x0056A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0056A4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0056A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0056A4 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst | 0x8000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->pc = 0x0056A8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0056A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0056A8 */
        u8 _s = m68k_get_d8(c, 4);
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0056AA */
        if (m68k_cond(c, 4)) { c->pc = 0x0056BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0056ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0056AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0056AC */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x9FFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0056B0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(26)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0056B4 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = (u16)(_dst & 0x6000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0056B8 */
        u16 _s = m68k_get_d16(c, 6);
        u16 _r = (u16)(m68k_get_d16(c, 2) | _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    c->pc = 0x0056BAu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0056BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0056BA */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        m68k_set_d16(c, 2, m68k_add16(c, _s, m68k_get_d16(c, 2)));
    }
    { /* 0x0056BE */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x0056C0 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
        c->a[2] += 2u;
    }
    { /* 0x0056C2 */
        u16 _s = (u16)(c->a[6] & 0xFFFFu);
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0056C4 */
        if (m68k_cond(c, 4)) { c->pc = 0x0055D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0056C8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0056C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0056C8 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0056CA */
        u16 _v = (u16)(c->a[0] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0056CC */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 5) - 1u);
            m68k_set_d16(c, 5, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x005650u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0056D0u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0056D0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0056D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0056D0 */
        c->pc = 0x00552Eu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0056D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0056D4 */
        c->a[0] = 0x00C00004u;
    }
    { /* 0x0056DA */
        c->a[6] = 0x00A11100u;
    }
    { /* 0x0056E0 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0056E4 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0056E6 */
        if (c->d[4] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[4] |= 0x00000010u;
    }
    { /* 0x0056EA */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0056EC */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x0056EE */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x0056F2u;
    }
    c->cycles -= 94; c->total_cycles += 94ull;
}

void recomp_0056F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0056F2 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0056F6 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x0056FA */
        u32 _v = 0x94019340u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x005700 */
        u32 _v = 0x96FB95C0u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x005706 */
        u16 _v = 0x977Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00570A */
        u16 _v = 0x7C00u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00570E */
        u16 _v = 0x0082u;
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x005712u;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_005712(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005712 */
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x005716 */
        if (m68k_cond(c, 6)) { c->pc = 0x005712u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005718u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005718(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005718 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x00571A */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x00571E */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x005720 */
        u32 _v = 0x7C000002u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x005726 */
        u16 _v = bus_read16(g, 0xFFFFF780u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x00572C */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x00572Eu;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_00572E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00572E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00574C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00574C */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00574E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(38)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x005752 */
        if (m68k_cond(c, 7)) { c->pc = 0x00578Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005754u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005754(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005754 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x005758 */
        if (m68k_cond(c, 14)) { c->pc = 0x00578Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00575Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00575A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00575A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(38)));
        c->a[6] = (u32)(_v);
    }
    c->pc = 0x00575Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00575E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00575E */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x005760 */
        if (m68k_cond(c, 7)) { c->pc = 0x005780u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005762u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005762(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005762 */
        if (m68k_cond(c, 11)) { c->pc = 0x005776u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005764u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005764(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005764 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x005766 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(42)), (u16)(_v));
    }
    { /* 0x00576A */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x005770 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(38));
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_add32(c, 6u, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005774 */
        c->pc = 0x00578Au;
    }
    c->cycles -= 78; c->total_cycles += 78ull;
}

void recomp_005776(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005776 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(2)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x00577A */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x00577E */
        c->pc = 0x00575Eu;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_005780(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005780 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(38));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005784 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(2)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    c->pc = 0x00578Au;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00578A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00578A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005800(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005800 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x005802 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x005804 */
        u32 _addr = c->a[2];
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
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[2] = _addr;
    }
    { /* 0x005808 */
        u32 _addr = c->a[2];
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
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[2] = _addr;
    }
    { /* 0x00580C */
        u32 _addr = c->a[2];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[2] = _addr;
    }
    { /* 0x005810 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 226; c->total_cycles += 226ull;
}

void recomp_005812(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005812 */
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
    { /* 0x005816 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x00581Cu);
        c->pc = _tgt;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_00581C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00581C */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x00581E */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x005820 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005822 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005824 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005826 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005828 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00582A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00582C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00582E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005830 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005832 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005834 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005836 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005838 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00583A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00583C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00583E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005840 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005842 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005844 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005846 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005848 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00584A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00584C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00584E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005850 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005852 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005854 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005856 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005858 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00585A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00585C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x00585E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[6], (u32)(_v));
        c->a[6] += 4u;
    }
    { /* 0x005860 */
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
    { /* 0x005864 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 456; c->total_cycles += 456ull;
}

void recomp_005866(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005866 */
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
    { /* 0x00586A */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005870u);
        c->pc = _tgt;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_005870(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005870 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x005872 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005876 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00587A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00587E */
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
    { /* 0x005882 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 148; c->total_cycles += 148ull;
}

void recomp_005884(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005884 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x005886 */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x005888 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 6), 7u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x00588A */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    c->pc = 0x00588Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_00588C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00588C */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(-128));
    }
    { /* 0x005890 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x005892 */
        if (!m68k_cond(c, 15)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00588Cu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x005896u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x005896u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005896(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005896 */
        if (m68k_cond(c, 14)) { c->pc = 0x00589Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005898u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005898(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005898 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00589A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00589C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00589C */
        c->d[6] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x00589E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0058AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0058AC */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0058AE */
        u16 _s = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0058B0 */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 6), 7u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x0058B2 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0058B4 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(-128));
    }
    c->pc = 0x0058B8u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0058B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0058B8 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x0058BC */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0058BE */
        if (!m68k_cond(c, 15)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0058B8u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0058C2u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0058C2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0058C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0058C2 */
        if (m68k_cond(c, 14)) { c->pc = 0x0058C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0058C4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0058C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0058C4 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0058C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0058C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0058C8 */
        c->d[6] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x0058CA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_005906(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005906 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x00590A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 7), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x00590E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x005912 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 7), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x005916u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_005916(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005916 */
        u16 _v = bus_read16(g, 0xFFFFA160u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00591A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 7), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x00591E */
        u16 _v = bus_read16(g, 0xFFFFA162u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x005922 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 7), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x005926 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_005928(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005928 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x00592C */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00592E */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x005930 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x005932 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x005934 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x005938 */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x00593A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x00593C */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x00593E */
        u16 _s = m68k_get_d16(c, 3);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x005940 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x005944 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x005948 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x00594C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x005950 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_005952(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005952 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x005956 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00595A */
        u16 _s = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_d16(c, 5, m68k_add16(c, _s, m68k_get_d16(c, 5)));
    }
    { /* 0x00595C */
        u16 _s = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    c->pc = 0x00595Eu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_00595E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00595E */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x005960 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x005962 */
        u16 _s = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x005964 */
        u16 _s = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x005966 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(46)), (u16)(_v));
    }
    { /* 0x00596A */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(48)), (u16)(_v));
    }
    { /* 0x00596E */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(50)), (u16)(_v));
    }
    { /* 0x005972 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(52)), (u16)(_v));
    }
    { /* 0x005976 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_005BBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005BBC */
        u32 _addr = c->a[7];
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
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x005BC0 */
        c->a[4] = 0xFFFFF680u;
    }
    { /* 0x005BC4 */
        c->pc = 0x005BCEu;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_005BCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005BCE */
        c->a[0] = 0xFFFFA014u;
    }
    { /* 0x005BD2 */
        u16 _v = (u16)(c->a[0] & 0xFFFFu);
        c->a[1] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x005BD4 */
        c->a[1] += 8u;
    }
    { /* 0x005BD6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    { /* 0x005BD8 */
        c->d[1] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x005BDA */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x005BDCu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_005BDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005BDC */
        c->a[0] -= 1u;
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x005BDE */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        c->a[1] -= 2u;
        bus_write16(g, c->a[1], (u16)(_v));
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x005BE0 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x005BDCu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x005BE4u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x005BE4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005BE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005BE4 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x005BEA */
        c->d[0] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x005BEC */
        c->a[0] = 0xFFFFA014u;
    }
    { /* 0x005BF0 */
        c->a[1] = 0x000A59DAu;
    }
    { /* 0x005BF6 */
        u32 _v = c->a[4];
        c->a[2] = (u32)(_v);
    }
    c->pc = 0x005BF8u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_005BF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005BF8 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x005BFA */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 5u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x005BFC */
        c->a[3] = m68k_calc_index(c, c->a[1], 0x1000u);
    }
    { /* 0x005C00 */
        c->d[2] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    c->pc = 0x005C02u;
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_005C02(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C02 */
        u32 _v = bus_read32(g, c->a[3]);
        c->a[3] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x005C04 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x005C02u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x005C08u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x005C08u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005C08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C08 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x005BF8u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x005C0Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x005C0Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005C0C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C0C */
        u16 _v = bus_read16(g, 0xFFFFA01Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x005C10 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 5u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x005C12 */
        c->a[3] = m68k_calc_index(c, c->a[1], 0x1000u);
    }
    { /* 0x005C16 */
        u16 _v = bus_read16(g, c->a[3]);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005C18 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[2] = bus_read32(g, _addr);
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
        c->a[7] = _addr;
    }
    { /* 0x005C1C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 146; c->total_cycles += 146ull;
}

void recomp_005C1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C1E */
        u16 _v = bus_read16(g, c->a[3]);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFF680u, (u16)(_v));
    }
    c->pc = 0x005C22u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005C22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C22 */
        c->d[2] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    c->pc = 0x005C24u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_005C24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C24 */
        u32 _v = bus_read32(g, c->a[3]);
        c->a[3] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[2], (u32)(_v));
        c->a[2] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x005C26 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x005C24u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x005C2Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x005C2Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005C2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C2A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005C32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C32 */
        u8 _v = bus_read8(g, 0xFFFFA0E2u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x005C36 */
        if (m68k_cond(c, 7)) { c->pc = 0x005C3Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005C38u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005C38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C38 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    c->pc = 0x005C3Eu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_005C3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C3E */
        u8 _v = bus_read8(g, 0xFFFFA079u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x005C42 */
        if (m68k_cond(c, 7)) { c->pc = 0x005CE0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005C46u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005C46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C46 */
        u32 _a = 0x00A10001u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x005C4E */
        if (m68k_cond(c, 7)) { c->pc = 0x005C58u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005C50u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005C50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C50 */
        u16 _v = 0x06EEu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    c->pc = 0x005C54u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_005C54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C54 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 4) - 1u);
            m68k_set_d16(c, 4, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x005C54u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x005C58u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x005C58u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005C58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C58 */
        c->a[4] = 0x00C00004u;
    }
    { /* 0x005C5E */
        u16 _v = bus_read16(g, 0xFFFFFA6Cu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005C62 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x005C68 */
        if (m68k_cond(c, 7)) { c->pc = 0x005C70u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005C6Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005C6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C6A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x8u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x005C6E */
        c->pc = 0x005C74u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_005C70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C70 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFF7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x005C74u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_005C74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C74 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005C76 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x01u));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x005C7C */
        if (m68k_cond(c, 7)) { c->pc = 0x005CE0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005C7Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005C7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C7E */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x005C82 */
        if (c->d[4] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[4] |= 0x00000010u;
    }
    { /* 0x005C86 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005C88 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x005C8A */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x005C8Eu;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_005C8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005C8E */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x005C96 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005C9A */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x005CA0 */
        if (m68k_cond(c, 6)) { c->pc = 0x005CE2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005CA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005CA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005CA2 */
        u32 _v = 0x94009340u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x005CA8 */
        u32 _v = 0x96FB9540u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x005CAE */
        u16 _v = 0x977Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005CB2 */
        u16 _v = 0xC000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005CB6 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x005CBAu;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_005CBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005CBA */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x005CC2 */
        if (m68k_cond(c, 6)) { c->pc = 0x005CBAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005CC4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005CC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005CC4 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005CC6 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x005CCE */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005CD2 */
        u32 _v = 0xC0000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x005CD8 */
        u16 _v = bus_read16(g, 0xFFFFF680u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x005CDE */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x005CE0u;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_005CE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005CE0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005CE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005CE2 */
        u32 _v = 0x94009340u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x005CE8 */
        u32 _v = 0x96F99560u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x005CEE */
        u16 _v = 0x977Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005CF2 */
        u16 _v = 0xC000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005CF6 */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x005CFAu;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_005CFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005CFA */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x005D02 */
        if (m68k_cond(c, 6)) { c->pc = 0x005CFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005D04u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005D04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D04 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005D06 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x005D0E */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x005D12 */
        u32 _v = 0xC0000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x005D18 */
        u16 _v = bus_read16(g, 0xFFFFF2C0u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x005D1E */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x005D20u;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_005D20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D20 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005D22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D22 */
        c->a[0] = 0xFFFFF0C0u;
    }
    c->pc = 0x005D26u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_005D26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D26 */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x005D28 */
        if (m68k_cond(c, 6)) { c->pc = 0x005D36u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005D2Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005D2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D2A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005D2Eu);
        c->pc = 0x005DD6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_005D2E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D2E */
        u16 _v = bus_read16(g, c->a[1]);
        c->a[1] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(0)), (u16)(_v));
    }
    { /* 0x005D32 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(2)), (u32)(_v));
    }
    c->pc = 0x005D36u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_005D36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D36 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005D38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D38 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x005D3A */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x005D3C */
        u32 _v = c->a[2];
        c->a[1] = (u32)(_v);
    }
    { /* 0x005D3E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005D40u);
        c->pc = 0x005D22u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_005D40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D40 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[1] = (u32)(_v);
    }
    { /* 0x005D42 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x005D44 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_005D46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D46 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x005D48 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x005D4A */
        u32 _v = c->a[2];
        c->a[1] = (u32)(_v);
    }
    { /* 0x005D4C */
        u32 _v = c->a[3];
        c->a[0] = (u32)(_v);
    }
    { /* 0x005D4E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005D50u);
        c->pc = 0x005D26u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_005D50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D50 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[1] = (u32)(_v);
    }
    { /* 0x005D52 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x005D54 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_005D56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D56 */
        c->a[0] = 0xFFFFF0D0u;
    }
    c->pc = 0x005D5Au;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_005D5A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D5A */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x005D5C */
        if (m68k_cond(c, 7)) { c->pc = 0x005D68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005D5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005D5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D5E */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x005D60 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00005D62u, 0x002Cu));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005D64 */
        u32 _tgt = m68k_calc_index(c, 0x00005D66u, 0x0028u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005D68u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_005D68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D68 */
        c->a[0] = (u32)(c->a[0] + (u32)(s32)(16));
    }
    { /* 0x005D6C */
        u32 _s = 0xFFFFF1C0u;
        m68k_cmp32(c, _s, c->a[0]);
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x005D72 */
        if (m68k_cond(c, 5)) { c->pc = 0x005D5Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005D74u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005D74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D74 */
        c->a[0] = 0xFFFFF0C0u;
    }
    { /* 0x005D78 */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x005D7A */
        if (m68k_cond(c, 7)) { c->pc = 0x005D8Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005D7Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005D7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D7C */
        u32 _a = 0xFFFFA079u;
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x3u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x005D82 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x005D84 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00005D86u, 0x0008u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x005D88 */
        c->pc = m68k_calc_index(c, 0x00005D8Au, 0x0004u);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_005D8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D8C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005D8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005D8E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x005D92u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_005DD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005DD6 */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005DD8 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(4));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005DDC */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(8));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005DE0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_005DE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005DE2 */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x005DE8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005DECu);
        c->pc = 0x005DF4u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_005DEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005DEC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005DF0u);
        c->pc = 0x005E22u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_005DF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005DF0 */
        c->pc = 0x005E38u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_005DF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005DF4 */
        c->a[0] = 0xFFFFF0C0u;
    }
    c->pc = 0x005DF8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_005DF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005DF8 */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005DFA */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005DFC */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005DFE */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005E00 */
        u32 _s = 0xFFFFF1C0u;
        m68k_cmp32(c, _s, c->a[0]);
    }
    c->cycles -= 94; c->total_cycles += 94ull;
    { /* 0x005E06 */
        if (m68k_cond(c, 5)) { c->pc = 0x005DF8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005E08u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005E08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E08 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005E0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E0A */
        c->a[0] = 0xFFFFF0D0u;
    }
    c->pc = 0x005E0Eu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_005E0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E0E */
        u16 _v = bus_read16(g, c->a[0]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x005E10 */
        if (m68k_cond(c, 7)) { c->pc = 0x005E14u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005E12u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005E12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E12 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x005E14u);
        c->pc = 0x005DD6u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_005E14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E14 */
        c->a[0] = (u32)(c->a[0] + (u32)(s32)(16));
    }
    { /* 0x005E18 */
        u32 _s = 0xFFFFF1C0u;
        m68k_cmp32(c, _s, c->a[0]);
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x005E1E */
        if (m68k_cond(c, 5)) { c->pc = 0x005E0Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005E20u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005E20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E20 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005E22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E22 */
        c->a[0] = 0xFFFFF2C0u;
    }
    c->pc = 0x005E26u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_005E26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E26 */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005E28 */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005E2A */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005E2C */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x005E2E */
        u32 _s = 0xFFFFF3C0u;
        m68k_cmp32(c, _s, c->a[0]);
    }
    c->cycles -= 94; c->total_cycles += 94ull;
    { /* 0x005E34 */
        if (m68k_cond(c, 5)) { c->pc = 0x005E26u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x005E36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_005E36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E36 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_005E38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E38 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[0]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x005E3C */
        c->a[0] = 0xFFFFF680u;
    }
    { /* 0x005E40 */
        c->d[0] = 0x0000003Fu; m68k_set_nz32(c, 0x0000003Fu);
    }
    c->pc = 0x005E42u;
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_005E42(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E42 */
        u32 _a = c->a[0];
        u32 _v = bus_read32(g, _a);
        c->a[0] += 4u;
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x005E44 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x005E42u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x005E48u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x005E48u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_005E48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005E48 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x005E4C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_005F1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x005F1A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_006000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006000 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_006376(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006376 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x00637A */
        c->a[1] = 0xFFFF0000u;
    }
    c->pc = 0x006380u;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_006380(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006380 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x006382 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006384 */
        if (m68k_cond(c, 10)) { c->pc = 0x0063BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006388u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006388(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006388 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x00638C */
        if (m68k_cond(c, 7)) { c->pc = 0x0063C6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006390u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006390(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006390 */
        if (c->d[0] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006394 */
        if (m68k_cond(c, 6)) { c->pc = 0x0063A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006398u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006398(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006398 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x00639Cu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00639C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00639C */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00639E */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0063A0 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0063A2 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00639Cu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0063A6u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0063A6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0063A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063A6 */
        c->pc = 0x006380u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0063A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063A8 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0063AC */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0063AE */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    c->pc = 0x0063B0u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0063B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063B0 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    { /* 0x0063B2 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0063B4 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0063B0u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0063B8u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0063B8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0063B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063B8 */
        c->pc = 0x006380u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0063BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063BA */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0063BC */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    c->pc = 0x0063BEu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0063BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063BE */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[1], (u16)(_v));
        c->a[1] += 2u;
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0063C0 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0063BEu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0063C4u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0063C4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0063C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063C4 */
        c->pc = 0x006380u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0063C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063C6 */
        c->a[1] = 0xFFFF0000u;
    }
    c->pc = 0x0063CCu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0063CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063CC */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0063CE */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0063D2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0063EAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0063D6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0063D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063D6 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0063D8 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0063DC */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 2u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x0063DE */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x300u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->pc = 0x0063E2u;
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_0063E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063E2 */
        u32 _a = c->a[1];
        u16 _d = bus_read16(g, _a);
        c->a[1] += 2u;
        u16 _r = (u16)(_d | m68k_get_d16(c, 1)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0063E4 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0063E2u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0063E8u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0063E8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0063E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063E8 */
        c->pc = 0x0063CCu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0063EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063EA */
        c->a[1] = 0xFFFF0000u;
    }
    c->pc = 0x0063F0u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0063F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063F0 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0063F2 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0063F6 */
        if (m68k_cond(c, 7)) { c->pc = 0x00640Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0063FAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0063FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0063FA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0063FC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x006400 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 7u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x006402 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x6000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->pc = 0x006406u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_006406(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006406 */
        u32 _a = c->a[1];
        u16 _d = bus_read16(g, _a);
        c->a[1] += 2u;
        u16 _r = (u16)(_d | m68k_get_d16(c, 1)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006408 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x006406u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00640Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00640Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00640C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00640C */
        c->pc = 0x0063F0u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00640E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00640E */
        c->a[1] = 0xFFFF0000u;
    }
    c->pc = 0x006414u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_006414(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006414 */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x006416 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xFFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00641A */
        if (m68k_cond(c, 7)) { c->pc = 0x006432u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00641Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00641E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00641E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x006420 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x006424 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 1), 5u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x006426 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x1800u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->pc = 0x00642Au;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_00642A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00642A */
        u32 _a = c->a[1];
        u16 _d = bus_read16(g, _a);
        c->a[1] += 2u;
        u16 _r = (u16)(_d | m68k_get_d16(c, 1)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x00642C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00642Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x006430u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x006430u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006430(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006430 */
        c->pc = 0x006414u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_006432(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006432 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x006436 */
        c->a[6] = 0xFFFF0000u;
    }
    { /* 0x00643C */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x006440u;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_006440(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006440 */
        c->d[6] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    { /* 0x006442 */
        c->d[7] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    { /* 0x006444 */
        c->a[0] = 0x0000645Cu;
    }
    { /* 0x00644A */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 2u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x00644C */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x006450 */
        u32 _tgt = 0x0000647Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x006456u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_006456(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006456 */
        m68k_set_sr(c, (u16)(c->sr & 0xF8FFu));
        c->pc = 0x00645Au;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00645A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00645A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00645C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00645C */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_negx8(c, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x00645E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006462 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006466 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00646A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00646E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006472 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x006476 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x40u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x00647A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x00647Eu;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_00647C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00647C */
        c->a[5] = 0x00C00000u;
    }
    { /* 0x006482 */
        u32 _v = 0x00800000u;
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    c->pc = 0x006488u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_006488(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006488 */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[5] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x00648C */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    c->pc = 0x00648Eu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00648E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00648E */
        u16 _v = bus_read16(g, c->a[6]);
        c->a[6] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006490 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x00648Eu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x006494u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x006494u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006494(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006494 */
        u32 _s = c->d[3];
        m68k_set_d32(c, 5, m68k_add32(c, _s, m68k_get_d32(c, 5)));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x006496 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x006488u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00649Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00649Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00649A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00649A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_00649E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00649E */
        c->a[0] = 0xFFFF2000u;
    }
    { /* 0x0064A4 */
        u16 _v = 0x00EFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0064A8 */
        u32 _v = 0x20202020u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x0064AEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0064AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0064AE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0064B0 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0064AEu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0064B4u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0064B4u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0064B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0064B4 */
        c->a[0] = 0xFFFF2000u;
    }
    { /* 0x0064BA */
        u16 _v = 0x03C0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0064BE */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0064C0 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0064C2 */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0064C4 */
        u32 _v = c->a[5];
        c->a[1] = (u32)(_v);
    }
    { /* 0x0064C6 */
        u32 _s = c->d[0];
        c->a[1] += _s;
    }
    c->pc = 0x0064C8u;
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_0064C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0064C8 */
        u32 _s = c->a[1];
        m68k_cmp32(c, _s, c->a[5]);
    }
    c->cycles -= 6; c->total_cycles += 6ull;
    { /* 0x0064CA */
        if (m68k_cond(c, 4)) { c->pc = 0x00652Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0064CEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0064CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0064CE */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 1), 1u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x0064D0 */
        if (c->d[1] & 0x00000100u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x0064D4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0064DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0064D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0064D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0064D6 */
        u32 _v = 0x0000FF00u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0064DC */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    c->pc = 0x0064DEu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0064DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0064DE */
        if (c->d[1] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x0064E2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0064F6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0064E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0064E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0064E4 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x0064E6 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x0064E8 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, m68k_calc_index(c, c->a[0], 0x4000u), (u8)(_v));
    }
    { /* 0x0064EC */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0064EE */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x3FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0064F2 */
        c->pc = 0x0064C8u;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_0064F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0064F6 */
        c->d[5] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0064F8 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x0064FA */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x0064FC */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 5), 8u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x0064FE */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x006500 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = (u16)(_dst & 0x3FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x006504 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 7), 2u);
        m68k_set_d16(c, 7, _r);
    }
    { /* 0x006506 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x006508u;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_006508(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006508 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x00650A */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x00650C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x006510 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 3, (u8)(_v));
    }
    { /* 0x006514 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x006516 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, m68k_calc_index(c, c->a[0], 0x4000u), (u8)(_v));
    }
    { /* 0x00651A */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x00651C */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x3FFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006520 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x006522 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_cmp16(c, _s, m68k_get_d16(c, 7));
    }
    c->cycles -= 72; c->total_cycles += 72ull;
    { /* 0x006524 */
        if (m68k_cond(c, 12)) { c->pc = 0x006508u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006526u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006526(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006526 */
        c->pc = 0x0064C8u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_00652A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00652A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_006530(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006530 */
        c->a[5] += 2u;
    }
    c->pc = 0x006532u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006532(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006532 */
        c->a[0] = 0x0000653Au;
    }
    { /* 0x006538 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00653A */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x006542u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00653Eu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00653Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00653E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00653E */
        c->d[7] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    { /* 0x006540 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    c->pc = 0x006542u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_006542(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006542 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 1), 1u);
        m68k_set_d16(c, 1, _r);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x006544 */
        if (m68k_cond(c, 5)) { c->pc = 0x00654Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006548u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006548(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006548 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x00654A */
        c->pc = c->a[0];
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_00654C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00654C */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x00654E */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006550 */
        if (m68k_cond(c, 11)) { c->pc = 0x00656Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006554u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006554(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006554 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x1Fu, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x006558 */
        if (m68k_cond(c, 7)) { c->pc = 0x006598u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00655Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00655C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00655C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x00655E */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 3u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x006560 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x006562 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x1Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x006566 */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, 2u, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x006568 */
        c->pc = 0x00006580u;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_00656E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00656E */
        if (c->d[0] & 0x00000040u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x006572 */
        if (m68k_cond(c, 6)) { c->pc = 0x00658Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006576u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006576(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006576 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x006578 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 4u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x00657A */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, 7u, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x00657C */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x006580u;
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_006580(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006580 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x006582u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_006582(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006582 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[6], 0x0000u));
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x006586 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x006582u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x00658Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x00658Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_00658A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00658A */
        c->pc = c->a[0];
    }
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_00658C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00658C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, (u8)0xB9u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x006590u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006590(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006590 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x006592 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x006590u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x006596u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x006596u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_006596(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006596 */
        c->pc = c->a[0];
    }
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_006598(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006598 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0065AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0065AC */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0065AE */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x0065B2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0065B6u);
        c->pc = 0x00649Eu;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0065B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0065B6 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x0065BA */
        c->pc = 0x0065DCu;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_0065BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0065BC */
        c->a[5] = 0x000A53E2u;
    }
    { /* 0x0065C2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x0065C6 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0065C8 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0065CA */
        u16 _s = m68k_get_d16(c, 0);
        c->a[5] += (u32)(s32)(s16)_s;
    }
    { /* 0x0065CC */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] = (u32)(_v);
    }
    c->pc = 0x0065CEu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0065CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0065CE */
        u16 _v = bus_read16(g, c->a[5]);
        c->a[5] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0065D0 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x0065D4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0065D8u);
        c->pc = 0x006532u;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0065D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0065D8 */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[2] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[3] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    c->pc = 0x0065DCu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0065DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0065DC */
        u32 _v = c->d[3];
        c->a[6] = (u32)(_v);
    }
    { /* 0x0065DE */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x0065E0 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0x3FFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0065E4 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst | 0x4000u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0065E8 */
        u16 _r = (u16)m68k_shift_op(c, 3, 1, 16, m68k_get_d16(c, 2), 2u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x0065EA */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0065EE */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst | 0x80u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x0065F2 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x0065F4 */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 3), 7u);
        m68k_set_d32(c, 3, _r);
    }
    { /* 0x0065F6 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 3), 8u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x0065F8 */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst & 0xFF00FFu); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    { /* 0x0065FE */
        u32 _dst = c->d[3];
        u32 _r = (u32)(_dst | 0x96009500u); m68k_set_nz32(c, _r);
        c->d[3] = (u32)(_r);
    }
    { /* 0x006604 */
        u32 _r = (c->d[4] >> 16) | (c->d[4] << 16);
        c->d[4] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x006606 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 1u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x006608 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x7Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x00660C */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst | 0x9700u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x006610 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 1u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x006612 */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 0), 8u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x006614 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x006616 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst & 0xFF00FFu); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x00661C */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst | 0x94009300u); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x006622 */
        c->a[5] = 0x00C00004u;
    }
    { /* 0x006628 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x00662C */
        if (c->d[7] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[7] |= 0x00000010u;
    }
    { /* 0x006630 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x006632 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x006634 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x006638u;
    }
    c->cycles -= 322; c->total_cycles += 322ull;
}

void recomp_006638(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006638 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x006640 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x006644 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x006646 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x006648 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x00664A */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x00664C */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    c->pc = 0x00664Eu;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_00664E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00664E */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x006656 */
        if (m68k_cond(c, 6)) { c->pc = 0x00664Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006658u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006658(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006658 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x00665A */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x006662 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x006666 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x006668 */
        if (c->d[2] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[2] &= ~0x00000080u;
    }
    { /* 0x00666C */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x00666E */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x006672 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x006674u;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_006674(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006674 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0066F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0066F4 */
        if (c->d[5] & 0x00000010u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[5] |= 0x00000010u;
    }
    { /* 0x0066F8 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x0066FA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x0066FC */
        u16 _v = 0x9780u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x006700 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x006702 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x006704 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x006706 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 3), 8u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x006708 */
        u16 _dst = m68k_get_d16(c, 3);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    { /* 0x00670C */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u8)(_v));
    }
    c->pc = 0x006710u;
    c->cycles -= 106; c->total_cycles += 106ull;
}

void recomp_006710(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006710 */
        u16 _v = bus_read16(g, c->a[5]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x006712 */
        if (c->d[5] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
    { /* 0x006716 */
        if (m68k_cond(c, 6)) { c->pc = 0x006710u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006718u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006718(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006718 */
        u16 _v = bus_read16(g, 0xFFFFFA66u);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x00671C */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x00671E */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x006722 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x006724 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x006728 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x00672Au;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_00672A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00672A */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x00672E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_006730(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006730 */
        u32 _v = bus_read32(g, 0xFFFFA1C0u);
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x006734 */
        if (m68k_cond(c, 7)) { c->pc = 0x006774u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x006736u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_006736(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x006736 */
        u32 _a = 0xFFFFA1C8u;
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x00673A */
        if (m68k_cond(c, 7)) { c->pc = 0x00673Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00673Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_00673C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x00673C */
        if (m68k_cond(c, 10)) { c->pc = 0x006774u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x00673Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

