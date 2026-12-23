#include "../genesis.h"
#include "../m68k_ops.h"

#ifdef _MSC_VER
#pragma warning(disable: 4100 4189 4244 4146)
#endif

void recomp_0595E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0595E4 */
        u16 _v = bus_read16(g, 0xFFFFA02Au);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0595E8 */
        c->a[5] = 0xFFFF9A00u;
    }
    { /* 0x0595EC */
        c->pc = 0x0595F6u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_0595EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0595EE */
        u16 _v = bus_read16(g, 0xFFFFA02Au);
        c->a[6] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x0595F2 */
        c->a[5] = 0xFFFF9A80u;
    }
    c->pc = 0x0595F6u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0595F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0595F6 */
        u8 _v = bus_read8(g, 0xFFFFA080u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0595FA */
        if (m68k_cond(c, 7)) { c->pc = 0x059626u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0595FCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0595FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0595FC */
        c->d[0] = 0x0000000Fu; m68k_set_nz32(c, 0x0000000Fu);
    }
    c->pc = 0x0595FEu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0595FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0595FE */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[4] = (u32)(_v);
    }
    { /* 0x059600 */
        u16 _v = bus_read16(g, (u32)(c->a[4] + (u32)(s32)(32)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x059604 */
        if (m68k_cond(c, 7)) { c->pc = 0x059618u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059606u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059606(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059606 */
        u16 _v = m68k_get_d16(c, 1);
        c->a[4] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x059608 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x05960E */
        if (m68k_cond(c, 6)) { c->pc = 0x059612u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059610u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059610(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059610 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
        c->a[6] += 2u;
    }
    c->pc = 0x059612u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_059612(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059612 */
        u16 _v = bus_read16(g, (u32)(c->a[4] + (u32)(s32)(32)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x059616 */
        if (m68k_cond(c, 6)) { c->pc = 0x059606u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059618u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059618(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059618 */
        u16 _s = 0x0008u;
        c->a[5] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x05961C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0595FEu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x059620u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x059620u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_059620(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059620 */
        u32 _a = c->a[6];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x059622 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFFA02Au, (u16)(_v));
    }
    c->pc = 0x059626u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_059626(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059626 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_059628(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059628 */
        c->a[5] = 0xFFFF9A00u;
    }
    { /* 0x05962C */
        u32 _v = 0xFFFF9AE6u;
        c->a[4] = (u32)(_v);
    }
    { /* 0x059632 */
        u16 _v = 0x001Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x059636 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x059638u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_059638(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059638 */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
        c->a[5] += 4u;
    }
    { /* 0x05963A */
        u32 _v = c->a[4];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
        c->a[5] += 4u;
    }
    { /* 0x05963C */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(34)), (u16)(_v));
    }
    { /* 0x059640 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(32)), (u16)(_v));
    }
    { /* 0x059644 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[4] + (u32)(s32)(31)), (u8)(_v));
    }
    { /* 0x059648 */
        u16 _s = 0x0006u;
        c->a[4] += (u32)(s32)(s16)_s;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
    { /* 0x05964C */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x059638u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x059650u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x059650u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_059650(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059650 */
        u32 _v = 0x00000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x059656 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_059658(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059658 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(34)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x05965C */
        if (m68k_cond(c, 7)) { c->pc = 0x0596A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05965Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05965E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05965E */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(31)));
        m68k_cmp8(c, _s, m68k_get_d8(c, 7));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x059662 */
        if (m68k_cond(c, 7)) { c->pc = 0x0596CEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059664u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059664(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059664 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst | 0xFFFF0000u); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x05966A */
        u32 _v = c->d[0];
        c->a[5] = (u32)(_v);
    }
    { /* 0x05966C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(32)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x059670 */
        if (m68k_cond(c, 7)) { c->pc = 0x05968Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059674u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_059674(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059674 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(32)), (u16)(_v));
    }
    { /* 0x059678 */
        u32 _dst = c->d[1];
        u32 _r = (u32)(_dst | 0xFFFF0000u); m68k_set_nz32(c, _r);
        c->d[1] = (u32)(_r);
    }
    { /* 0x05967E */
        u32 _v = c->d[1];
        c->a[6] = (u32)(_v);
    }
    { /* 0x059680 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(34)), (u16)(_v));
    }
    { /* 0x059684 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(32));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x059688 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(34));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05968C */
        c->pc = 0x0596A8u;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_05968E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05968E */
        u32 _a = (u32)(c->a[5] + (u32)(s32)(32));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x059692 */
        c->a[6] = 0xFFFF9A00u;
    }
    { /* 0x059696 */
        c->d[0] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    { /* 0x059698 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(31)));
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    { /* 0x05969C */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 0), 3u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x05969E */
        u32 _s = c->d[0];
        c->a[6] += _s;
    }
    { /* 0x0596A0 */
        u32 _v = c->a[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x0596A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(34));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0596A8u;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_0596A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0596A8 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(31)), (u8)(_v));
    }
    { /* 0x0596AC */
        c->a[5] = 0xFFFF9A00u;
    }
    { /* 0x0596B0 */
        c->d[0] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    { /* 0x0596B2 */
        u8 _s = m68k_get_d8(c, 7);
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    { /* 0x0596B4 */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 0), 3u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x0596B6 */
        u32 _s = c->d[0];
        c->a[5] += _s;
    }
    { /* 0x0596B8 */
        u32 _v = bus_read32(g, (u32)(c->a[5] + (u32)(s32)(4)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x0596BC */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[5] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x0596C0 */
        u16 _v = (u16)(c->a[1] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(32)), (u16)(_v));
    }
    { /* 0x0596C4 */
        u16 _v = (u16)(c->a[6] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(34)), (u16)(_v));
    }
    { /* 0x0596C8 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(30)), (u8)(_v));
    }
    c->pc = 0x0596CEu;
    c->cycles -= 120; c->total_cycles += 120ull;
}

void recomp_0596CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0596CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0596D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0596D0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(34)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0596D4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0596DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0596D8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0596D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0596D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0596DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0596DA */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst | 0xFFFF0000u); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x0596E0 */
        u32 _v = c->d[0];
        c->a[5] = (u32)(_v);
    }
    { /* 0x0596E2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(32)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0596E6 */
        if (m68k_cond(c, 7)) { c->pc = 0x05970Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0596EAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0596EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0596EA */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(32)), (u16)(_v));
    }
    { /* 0x0596EE */
        u32 _dst = c->d[1];
        u32 _r = (u32)(_dst | 0xFFFF0000u); m68k_set_nz32(c, _r);
        c->d[1] = (u32)(_r);
    }
    { /* 0x0596F4 */
        u32 _v = c->d[1];
        c->a[6] = (u32)(_v);
    }
    { /* 0x0596F6 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(34)), (u16)(_v));
    }
    { /* 0x0596FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(32));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0596FE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(34));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x059702 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(31));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x059706 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(30));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x05970A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_05970C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05970C */
        u32 _a = (u32)(c->a[5] + (u32)(s32)(32));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x059710 */
        c->a[6] = 0xFFFF9A00u;
    }
    { /* 0x059714 */
        c->d[0] = 0x0000001Fu; m68k_set_nz32(c, 0x0000001Fu);
    }
    { /* 0x059716 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(31)));
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    { /* 0x05971A */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 0), 3u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x05971C */
        u32 _s = c->d[0];
        c->a[6] += _s;
    }
    { /* 0x05971E */
        u32 _v = c->a[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(4)), (u32)(_v));
    }
    { /* 0x059722 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(34));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x059726 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(31));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x05972A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(30));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x05972E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 140; c->total_cycles += 140ull;
}

void recomp_059730(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059730 */
        c->a[6] = 0xFFFFAF80u;
    }
    { /* 0x059734 */
        u16 _v = 0x004Du;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x059738u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_059738(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059738 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x05973C */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x05973E */
        if (!m68k_cond(c, 15)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x059738u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x059742u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x059742u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_059742(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059742 */
        if (m68k_cond(c, 15)) { c->pc = 0x059746u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059744u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059744(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059744 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_059746(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059746 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059748 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_05974A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05974A */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x05974C */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x05974E */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059750 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059752 */
        c->a[6] = 0xFFFFAF80u;
    }
    { /* 0x059756 */
        u16 _v = 0x004Du;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x05975Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_05975A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05975A */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x05975E */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x059760 */
        if (!m68k_cond(c, 15)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x05975Au; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x059764u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x059764u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_059764(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059764 */
        if (m68k_cond(c, 15)) { c->pc = 0x059768u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059766u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059766(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059766 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_059768(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059768 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x05976C */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059770 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059774 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059778 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x05977C */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059780 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059784 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059788 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x05978C */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x05978E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 396; c->total_cycles += 396ull;
}

void recomp_059790(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059790 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059792 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059794 */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059796 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059798 */
        c->a[6] = 0xFFFFD700u;
    }
    { /* 0x05979C */
        u16 _v = 0x004Du;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x0597A0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0597A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0597A0 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(-128));
    }
    { /* 0x0597A4 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0597A6 */
        if (!m68k_cond(c, 15)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0597A0u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0597AAu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0597AAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0597AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0597AA */
        if (m68k_cond(c, 15)) { c->pc = 0x0597AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0597ACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0597AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0597AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0597AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0597AE */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x0597B2 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x0597B6 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x0597BA */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x0597BE */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x0597C2 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x0597C6 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x0597CA */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x0597CE */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x0597D2 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0597D4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 396; c->total_cycles += 396ull;
}

void recomp_0597D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0597D6 */
        c->a[6] = 0xFFFFAF80u;
    }
    { /* 0x0597DA */
        u32 _v = c->a[5];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x0597DC */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x0597DE */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    c->pc = 0x0597E0u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0597E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0597E0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0597E4u);
        c->pc = 0x059808u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0597E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0597E4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0597FAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0597E6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0597E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0597E6 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
        c->a[5] += 4u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0597E8 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 5) - 1u);
            m68k_set_d16(c, 5, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0597E0u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0597ECu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0597ECu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0597EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0597EC */
        u32 _v = 0x00000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x0597F2 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x0597F4 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x0597F6 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0597F8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0597FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0597FA */
        u32 _v = 0x00000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x059800 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x059802 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x059804 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x059806 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_059808(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059808 */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x05980C */
        u32 _s = 0xFFFFD700u;
        m68k_cmp32(c, _s, c->a[6]);
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x059812 */
        if (m68k_cond(c, 7)) { c->pc = 0x05981Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059814u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059814(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059814 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x059816 */
        if (m68k_cond(c, 15)) { c->pc = 0x05981Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059818u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059818(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059818 */
        c->pc = 0x059808u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_05981A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05981A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_05981C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05981C */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x05981E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_059820(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059820 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059822 */
        c->d[2] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059824 */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059826 */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059828 */
        c->a[6] = 0xFFFFAF80u;
    }
    { /* 0x05982C */
        u32 _v = c->a[5];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x05982E */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x059830 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    c->pc = 0x059832u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_059832(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059832 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x059836u);
        c->pc = 0x05985Au;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_059836(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059836 */
        if (m68k_cond(c, 6)) { c->pc = 0x05984Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059838u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059838(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059838 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
        c->a[5] += 4u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x05983A */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 5) - 1u);
            m68k_set_d16(c, 5, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x059832u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x05983Eu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x05983Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_05983E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05983E */
        u32 _v = 0x00000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x059844 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x059846 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x059848 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x05984A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_05984C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05984C */
        u32 _v = 0x00000000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x059852 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 6, m68k_sub16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x059854 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x059856 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x059858 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_05985A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05985A */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x05985E */
        u32 _s = 0xFFFFD700u;
        m68k_cmp32(c, _s, c->a[6]);
    }
    c->cycles -= 22; c->total_cycles += 22ull;
    { /* 0x059864 */
        if (m68k_cond(c, 7)) { c->pc = 0x059894u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059866u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059866(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059866 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x059868 */
        if (m68k_cond(c, 15)) { c->pc = 0x05986Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05986Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05986A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05986A */
        c->pc = 0x05985Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_05986C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05986C */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    { /* 0x059870 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059874 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059878 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x05987C */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059880 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059884 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059888 */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x05988C */
        u32 _addr = c->a[6];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[3]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[2]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        c->a[6] = _addr;
    }
    { /* 0x059890 */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x059892 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 396; c->total_cycles += 396ull;
}

void recomp_059894(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059894 */
        c->d[7] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x059896 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_059898(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059898 */
        c->a[6] = 0xFFFFB000u;
    }
    { /* 0x05989C */
        c->d[7] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x05989E */
        u16 _v = 0x004Du;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    c->pc = 0x0598A2u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0598A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598A2 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0598A4 */
        if (m68k_cond(c, 15)) { c->pc = 0x0598A8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0598A6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0598A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598A6 */
        c->pc = 0x0598AAu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0598A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598A8 */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->pc = 0x0598AAu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0598AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598AA */
        c->a[6] = (u32)(c->a[6] + (u32)(s32)(128));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0598AE */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 6) - 1u);
            m68k_set_d16(c, 6, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0598A2u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0598B2u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0598B2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0598B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598B2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0598D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598D0 */
        c->d[3] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0598D2 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 4, m68k_sub16(c, _s, m68k_get_d16(c, 4)));
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0598D4 */
        if (m68k_cond(c, 12)) { c->pc = 0x0598DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0598D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0598D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598D6 */
        c->d[3] = 0x00000001u; m68k_set_nz32(c, 0x00000001u);
    }
    { /* 0x0598D8 */
        u16 _v = m68k_get_d16(c, 4);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    c->pc = 0x0598DAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0598DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598DA */
        u16 _s = m68k_get_d16(c, 7);
        m68k_set_d16(c, 5, m68k_sub16(c, _s, m68k_get_d16(c, 5)));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0598DC */
        if (m68k_cond(c, 12)) { c->pc = 0x0598E4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0598DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0598DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598DE */
        if (c->d[3] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[3] |= 0x00000002u;
    }
    { /* 0x0598E2 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x0598E4u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0598E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598E4 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0598E6 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x0598E8u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0598E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598E8 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0598EA */
        u16 _s = m68k_get_d16(c, 5);
        u16 _r = (u16)(m68k_get_d16(c, 2) | _s); m68k_set_d16(c, 2, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0598EC */
        u16 _dst = m68k_get_d16(c, 2);
        m68k_cmp16(c, (u16)0x10u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0598F0 */
        if (m68k_cond(c, 5)) { c->pc = 0x0598F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0598F2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0598F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598F2 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 1u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x0598F4 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 5), 1u);
        m68k_set_d16(c, 5, _r);
    }
    { /* 0x0598F6 */
        c->pc = 0x0598E8u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0598F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0598F8 */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 4), 4u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x0598FA */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 4, m68k_add16(c, _s, m68k_get_d16(c, 4)));
    }
    { /* 0x0598FC */
        c->a[6] = 0x0005992Au;
    }
    { /* 0x059902 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[6], 0x4000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x059906 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x059908 */
        if (m68k_cond(c, 7)) { c->pc = 0x059916u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05990Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05990A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05990A */
        u8 _dst = m68k_get_d8(c, 3);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x05990E */
        if (m68k_cond(c, 7)) { c->pc = 0x059916u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059910u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059910(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059910 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = m68k_sub8(c, (u8)0x40u, _dst);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x059914 */
        u8 _v = m68k_get_d8(c, 4);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x059916u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_059916(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059916 */
        c->a[6] = 0x00059926u;
    }
    { /* 0x05991C */
        u8 _s = bus_read8(g, m68k_calc_index(c, c->a[6], 0x3000u));
        m68k_set_d8(c, 4, m68k_add8(c, _s, m68k_get_d8(c, 4)));
    }
    { /* 0x059920 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x059924 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_05992A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05992A */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x05992C */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_negx16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x05992E */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_negx16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x059930 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_negx16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x059932 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_negx16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x059934 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_negx16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x059936 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_negx16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x059938 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_negx16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x05993A */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x2Fu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x05993E */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[6], 0x3839u));
        m68k_set_nz16(c, _v);
        c->a[1] -= 2u;
        bus_write16(g, c->a[1], (u16)(_v));
    }
    { /* 0x059942 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00059944u, 0x3C3Cu));
        m68k_set_nz16(c, _v);
        c->a[5] -= 2u;
        bus_write16(g, c->a[5], (u16)(_v));
    }
    c->pc = 0x059946u;
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_059980(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059980 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(10539)));
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x059984 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[1], 0x3231u));
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x059988 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[3], 0x0008u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x05998C */
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[7] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x05998E */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x059990 */
        c->a[6] -= 4u;
        u32 _v = bus_read32(g, c->a[6]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x059992 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(11050)));
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x059996 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[0], 0x2F32u));
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    { /* 0x05999A */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x05999E */
        u8 _v = bus_read8(g, c->a[0]);
        c->a[0] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x0599A0 */
        c->a[0] -= 1u;
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x0599A2 */
        c->a[3] -= 4u;
        u32 _v = bus_read32(g, c->a[3]);
        m68k_set_nz32(c, _v);
        c->a[1] -= 4u;
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x0599A4 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(10796)));
        m68k_set_nz32(c, _v);
        c->a[4] -= 4u;
        bus_write32(g, c->a[4], (u32)(_v));
    }
    { /* 0x0599A8 */
        u32 _v = bus_read32(g, (u32)(c->a[5] + (u32)(s32)(5)));
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x0599AC */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst ^ 0x17u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0599B0 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 5, (u8)(_v));
    }
    { /* 0x0599B2 */
        c->a[3] -= 4u;
        u32 _v = bus_read32(g, c->a[3]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0599B4 */
        c->a[7] -= 4u;
        u32 _v = bus_read32(g, c->a[7]);
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x0599B6 */
        u32 _v = bus_read32(g, (u32)(c->a[3] + (u32)(s32)(11309)));
        m68k_set_nz32(c, _v);
        c->a[3] -= 4u;
        bus_write32(g, c->a[3], (u32)(_v));
    }
    { /* 0x0599BA */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0599BE */
        u8 _v = bus_read8(g, c->a[5]);
        m68k_set_nz8(c, _v);
        c->a[0] -= 1u;
        bus_write8(g, c->a[0], (u8)(_v));
    }
    { /* 0x0599C0 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x0599C2 */
        c->a[0] -= 1u;
        u8 _v = bus_read8(g, c->a[0]);
        m68k_set_nz8(c, _v);
        c->a[6] -= 1u;
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x0599C4 */
        c->a[6] -= 4u;
        u32 _v = bus_read32(g, c->a[6]);
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0599C6 */
        c->a[7] -= 4u;
        u32 _v = bus_read32(g, c->a[7]);
        m68k_set_nz32(c, _v);
        c->a[3] -= 4u;
        bus_write32(g, c->a[3], (u32)(_v));
    }
    { /* 0x0599C8 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz32(c, _v);
        c->a[4] -= 4u;
        bus_write32(g, c->a[4], (u32)(_v));
    }
    c->pc = 0x0599CCu;
    c->cycles -= 386; c->total_cycles += 386ull;
}

void recomp_0599E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0599E6 */
        c->a[4] -= 4u;
        u32 _v = bus_read32(g, c->a[4]);
        m68k_set_nz32(c, _v);
        c->a[1] -= 4u;
        bus_write32(g, c->a[1], (u32)(_v));
    }
    { /* 0x0599E8 */
        c->a[7] -= 4u;
        u32 _v = bus_read32(g, c->a[7]);
        m68k_set_nz32(c, _v);
        c->a[2] -= 4u;
        bus_write32(g, c->a[2], (u32)(_v));
    }
    { /* 0x0599EA */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x0599EEu;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_059A98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059A98 */
        c->a[0] = 0x00007C40u;
    }
    { /* 0x059A9E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x059AA2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x059AA4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x059AA8 */
        u16 _s = m68k_get_d16(c, 1);
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x059AAA */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 2), 2u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x059AAC */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x059AB0 */
        u16 _s = m68k_get_d16(c, 1);
        c->d[0] = m68k_muls(c, _s, m68k_get_d16(c, 0));
    }
    { /* 0x059AB2 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 2u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x059AB4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 200; c->total_cycles += 200ull;
}

void recomp_059AB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059AB6 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x059AB8 */
        c->pc = 0x000596D0u;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_059ADC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059ADC */
        u32 _tgt = 0x0000CA4Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x059AE2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_059AE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059AE2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x059AE4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00059AE6u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x059AE8 */
        c->pc = m68k_calc_index(c, 0x00059AEAu, 0x0002u);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_059AF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059AF4 */
        u32 _v = c->a[1];
        c->a[5] = (u32)(_v);
    }
    { /* 0x059AF6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_059AF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059AF8 */
        u32 _v = 0xFFFFD700u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x059AFE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_059B00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B00 */
        u32 _v = 0xFFFFD780u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x059B06 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_059B08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B08 */
        u16 _v = bus_read16(g, 0xFFFFD706u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x059B0C */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x059B10 */
        if (m68k_cond(c, 10)) { c->pc = 0x059B14u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059B12u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059B12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B12 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->pc = 0x059B14u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_059B14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B14 */
        u16 _v = bus_read16(g, 0xFFFFD70Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x059B18 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 1, m68k_sub16(c, _s, m68k_get_d16(c, 1)));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x059B1C */
        if (m68k_cond(c, 10)) { c->pc = 0x059B20u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059B1Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059B1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B1E */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    c->pc = 0x059B20u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_059B20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B20 */
        u16 _v = bus_read16(g, 0xFFFFD786u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x059B24 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 2, m68k_sub16(c, _s, m68k_get_d16(c, 2)));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x059B28 */
        if (m68k_cond(c, 10)) { c->pc = 0x059B2Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059B2Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059B2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B2A */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->pc = 0x059B2Cu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_059B2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B2C */
        u16 _v = bus_read16(g, 0xFFFFD78Au);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x059B30 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 3, m68k_sub16(c, _s, m68k_get_d16(c, 3)));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x059B34 */
        if (m68k_cond(c, 10)) { c->pc = 0x059B38u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059B36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059B36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B36 */
        u16 _v = m68k_get_d16(c, 3);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 3, (u16)(_r));
    }
    c->pc = 0x059B38u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_059B38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B38 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x059B3A */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 3, m68k_add16(c, _s, m68k_get_d16(c, 3)));
    }
    c->pc = 0x059B3Cu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_059B3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B3C */
        u16 _s = m68k_get_d16(c, 1);
        m68k_cmp16(c, _s, m68k_get_d16(c, 3));
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x059B3E */
        if (m68k_cond(c, 5)) { c->pc = 0x059B48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059B40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059B40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B40 */
        u32 _v = 0xFFFFD700u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x059B46 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_059B48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059B48 */
        u32 _v = 0xFFFFD780u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x059B4E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_059BE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059BE6 */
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
    { /* 0x059BEA */
        u32 _tgt = 0x0001F9C2u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x059BF0u);
        c->pc = _tgt;
    }
    c->cycles -= 158; c->total_cycles += 158ull;
}

void recomp_059BF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059BF0 */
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
    { /* 0x059BF4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 152; c->total_cycles += 152ull;
}

void recomp_059D32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059D32 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x059D36 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_059D3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059D3C */
        if (m68k_cond(c, 7)) { c->pc = 0x059D40u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x059D3Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_059D3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059D3E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_059D40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x059D40 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x059D46 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x059D4A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x059D4E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_05AEAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05AEAE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x05AEB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(116));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05AEB6 */
        u16 _v = 0x0190u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x05AEBC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05AEC0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_05B966(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05B966 */
        c->a[0] -= 4u;
        u32 _a = c->a[0];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0xAu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x05B96C */
        u32 _v = 0x00002000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x05B974 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05B978 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_05CF74(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05CF74 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x84u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x05CF78 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x8Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x05CF7C */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x94u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x05CF80 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x05CF84u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_05CF9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05CF9E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(102)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x05CFA2 */
        if (m68k_cond(c, 7)) { c->pc = 0x05CFB8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05CFA4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05CFA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05CFA4 */
        u32 _v = c->d[0];
        c->a[2] = (u32)(_v);
    }
    { /* 0x05CFA6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(102));
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_add32(c, 1u, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x05CFAA */
        u8 _v = bus_read8(g, c->a[2]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x05CFAC */
        if (m68k_cond(c, 7)) { c->pc = 0x05CFB8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05CFAEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05CFAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05CFAE */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(3)), (u8)(_v));
    }
    { /* 0x05CFB2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05CFB6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_05CFB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05CFB8 */
        c->a[2] = 0x0005CF74u;
    }
    { /* 0x05CFBE */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05CFC4u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_05CFC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05CFC4 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x05CFC6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x05CFCA */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 2u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x05CFCC */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(102)), (u32)(_v));
    }
    { /* 0x05CFD2 */
        c->pc = 0x05CF9Eu;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_05D66C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05D66C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(76));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x05D670 */
        u16 _v = 0x0191u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x05D674 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x05D678 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x05D67C */
        u16 _v = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x05D682 */
        u16 _v = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x05D688 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05D68C */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(106)), (u32)(_v));
    }
    { /* 0x05D690 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x05D694 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(111)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(111)), (u8)(_v));
    }
    { /* 0x05D69A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x05D69E */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(72)));
        c->a[2] = (u32)(_v);
    }
    c->pc = 0x05D6A2u;
    c->cycles -= 200; c->total_cycles += 200ull;
}

void recomp_05D6A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05D6A2 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x05D6A8 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(124)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x05D6AC */
        if (m68k_cond(c, 7)) { c->pc = 0x05D6B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05D6AEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05D6AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05D6AE */
        u32 _v = c->d[0];
        c->a[2] = (u32)(_v);
    }
    { /* 0x05D6B0 */
        c->pc = 0x05D6A2u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_05D6B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05D6B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05D6B6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_05D966(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05D966 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(78));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05D96A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x05D96E */
        if (m68k_cond(c, 7)) { c->pc = 0x05CF9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05D972u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_05D972(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05D972 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_05D9A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05D9A6 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x75u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x05D9AA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x05D9AE */
        if (m68k_cond(c, 7)) { c->pc = 0x05D9B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05D9B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05D9B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05D9B0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_05D9B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05D9B2 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x05D9B8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05D9BC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_05ECFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05ECFE */
        u32 _s = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(-1024)));
        u32 _r = (u32)(m68k_get_d32(c, 3) | _s); m68k_set_d32(c, 3, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x05ED02 */
        u32 _v = 0x86580400u;
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x05ED08 */
        u32 _v = 0x00A85800u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x05ED0E */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x05ED12 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x05ED16u);
        c->pc = 0x05F876u;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_05ED16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05ED16 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x05ED1A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_05F876(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05F876 */
        if (c->d[7] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
    { /* 0x05F87A */
        if (m68k_cond(c, 7)) { c->pc = 0x05F894u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05F87Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05F87C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05F87C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x05F880 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x05F884 */
        u32 _r = (c->d[1] >> 16) | (c->d[1] << 16);
        c->d[1] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x05F886 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(70)), (u8)(_v));
    }
    { /* 0x05F88A */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 1), 8u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x05F88C */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(67)), (u8)(_v));
    }
    { /* 0x05F890 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(71)), (u8)(_v));
    }
    c->pc = 0x05F894u;
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_05F894(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05F894 */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 8u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x05F896 */
        if (c->d[7] & 0x00000002u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
    { /* 0x05F89A */
        if (m68k_cond(c, 7)) { c->pc = 0x05F8B4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05F89Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05F89C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05F89C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(72)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x05F8A0 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x05F8A4 */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x05F8A6 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(70)), (u8)(_v));
    }
    { /* 0x05F8AA */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 2), 8u);
        m68k_set_d16(c, 2, _r);
    }
    { /* 0x05F8AC */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x05F8B0 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(71)), (u8)(_v));
    }
    c->pc = 0x05F8B4u;
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_05F8B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05F8B4 */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 8u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x05F8B6 */
        if (c->d[7] & 0x00000004u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
    { /* 0x05F8BA */
        if (m68k_cond(c, 7)) { c->pc = 0x05F8D4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05F8BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05F8BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05F8BC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x05F8C0 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x05F8C4 */
        u32 _r = (c->d[3] >> 16) | (c->d[3] << 16);
        c->d[3] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x05F8C6 */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(70)), (u8)(_v));
    }
    { /* 0x05F8CA */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 3), 8u);
        m68k_set_d16(c, 3, _r);
    }
    { /* 0x05F8CC */
        u8 _v = m68k_get_d8(c, 3);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x05F8D0 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(71)), (u8)(_v));
    }
    c->pc = 0x05F8D4u;
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_05F8D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05F8D4 */
        u32 _r = (u32)m68k_shift_op(c, 1, 0, 32, m68k_get_d32(c, 0), 8u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x05F8D6 */
        if (c->d[7] & 0x00000008u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
    { /* 0x05F8DA */
        if (m68k_cond(c, 7)) { c->pc = 0x05F8F4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x05F8DCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_05F8DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05F8DC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(80)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x05F8E0 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x05F8E4 */
        u32 _r = (c->d[4] >> 16) | (c->d[4] << 16);
        c->d[4] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x05F8E6 */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(70)), (u8)(_v));
    }
    { /* 0x05F8EA */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 8u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x05F8EC */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(66)), (u8)(_v));
    }
    { /* 0x05F8F0 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(71)), (u8)(_v));
    }
    c->pc = 0x05F8F4u;
    c->cycles -= 90; c->total_cycles += 90ull;
}

void recomp_05F8F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x05F8F4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060000 */
        if (m68k_cond(c, 7)) { c->pc = 0x060030u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060002u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060002(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060002 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060008 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(110));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x06000C */
        if (m68k_cond(c, 6)) { c->pc = 0x060014u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06000Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06000E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06000E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xFBu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x060014u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_060014(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060014 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060018 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x06001C */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x06001E */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 5u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x060020 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(26)), (u16)(_v));
    }
    { /* 0x060024 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(101)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 82; c->total_cycles += 82ull;
    { /* 0x060028 */
        if (m68k_cond(c, 6)) { c->pc = 0x060030u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06002Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06002A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06002A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0xFBu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x060030u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_060030(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060030 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x060034 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x060038 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x06003C */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x060040 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x060042 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x30u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x060046 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x06004A */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x06004C */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, (u16)0x30u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x060050 */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060056u);
        c->pc = _tgt;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_060056(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060056 */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x060058 */
        if (m68k_cond(c, 7)) { c->pc = 0x060088u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06005Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06005A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06005A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 3), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06005E */
        u8 _v = 0x14u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    { /* 0x060064 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(44)), (u8)(_v));
    }
    { /* 0x060068 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF982Bu, (u8)(_v));
    }
    { /* 0x06006C */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060070 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x060074 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 84; c->total_cycles += 84ull;
    { /* 0x060076 */
        if (m68k_cond(c, 5)) { c->pc = 0x060088u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060078u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060078(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060078 */
        u16 _v = 0x00B1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06007C */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060082u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060082(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060082 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    c->pc = 0x060088u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_060088(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060088 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x06008C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x060090 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x060094 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x060098 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x06009C */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x06009E */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x30u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x0600A2 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0600A6 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0600A8 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, (u16)0x30u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x0600AC */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0600B2u);
        c->pc = _tgt;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_0600B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0600B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(116));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0600B6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0600BA */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x0600BC */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x000600BEu, 0x0010u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0600C0 */
        u32 _tgt = m68k_calc_index(c, 0x000600C2u, 0x000Cu);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0600C4u);
        c->pc = _tgt;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_0600C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0600C4 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0600C8u);
        c->pc = 0x0600F8u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0600C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0600C8 */
        c->pc = 0x06015Au;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0600F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0600F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0600FE */
        if (m68k_cond(c, 6)) { c->pc = 0x060118u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060100u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060100(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060100 */
        c->a[2] = 0x0006011Au;
    }
    { /* 0x060106 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(86)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x06010A */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, 8u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x06010C */
        u8 _r = (u8)m68k_shift_op(c, 1, 0, 8, m68k_get_d8(c, 0), 2u);
        m68k_set_d8(c, 0, _r);
    }
    { /* 0x06010E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3Cu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x060112 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    c->pc = 0x060118u;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_060118(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060118 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06015A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06015A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060160 */
        if (m68k_cond(c, 7)) { c->pc = 0x06016Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060162u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060162(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060162 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(72)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x060166 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06016Au);
        c->pc = 0x060178u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_06016A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06016A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x06016E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x060174 */
        if (m68k_cond(c, 6)) { c->pc = 0x060178u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060176u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060176(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060176 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060178(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060178 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x06017E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x060184 */
        u32 _a = c->a[2];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x199u, _dst);
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x060188 */
        if (m68k_cond(c, 7)) { c->pc = 0x060190u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06018Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06018A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06018A */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(124)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x06018E */
        c->pc = 0x060178u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_060190(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060190 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(86)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(68)), (u8)(_v));
    }
    { /* 0x060196 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_060198(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060198 */
        u32 _a = 0xFFFF9803u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06019C */
        u32 _a = 0xFFFF9800u;
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0601A0 */
        u8 _v = 0x0Fu;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0601A4 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0601AAu);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0601AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0601AA */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0601AE */
        c->a[5] = 0xFFFF9844u;
    }
    { /* 0x0601B2 */
        u32 _tgt = 0x00059820u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0601B8u);
        c->pc = _tgt;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0601B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0601B8 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        c->a[6] = (u32)(_v);
    }
    { /* 0x0601BA */
        u16 _v = 0x01A6u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0601BE */
        c->a[4] = 0x00060228u;
    }
    { /* 0x0601C4 */
        u32 _v = c->a[1];
        c->a[0] = (u32)(_v);
    }
    { /* 0x0601C6 */
        c->d[7] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x0601C8 */
        u32 _v = c->a[1];
        c->a[2] = (u32)(_v);
    }
    c->pc = 0x0601CAu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0601CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0601CA */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        c->a[6] = (u32)(_v);
    }
    { /* 0x0601CC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x0601D0 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(1)), (u8)(_v));
    }
    { /* 0x0601D4 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x0601D8 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x0601DC */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(124)), (u32)(_v));
    }
    { /* 0x0601E0 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(106)), (u32)(_v));
    }
    { /* 0x0601E4 */
        u32 _v = c->a[6];
        c->a[2] = (u32)(_v);
    }
    c->cycles -= 108; c->total_cycles += 108ull;
    { /* 0x0601E6 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0601CAu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0601EAu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0601EAu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0601EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0601EA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(124)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(64)), (u32)(_v));
    }
    { /* 0x0601F0 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(68)), (u32)(_v));
    }
    { /* 0x0601F4 */
        c->d[7] = 0x00000004u; m68k_set_nz32(c, 0x00000004u);
    }
    { /* 0x0601F6 */
        u32 _v = c->a[1];
        c->a[2] = (u32)(_v);
    }
    c->pc = 0x0601F8u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_0601F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0601F8 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        c->a[6] = (u32)(_v);
    }
    { /* 0x0601FA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
    }
    { /* 0x0601FE */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(1)), (u8)(_v));
    }
    { /* 0x060202 */
        u8 _v = bus_read8(g, c->a[4]);
        c->a[4] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x060206 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x06020A */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(124)), (u32)(_v));
    }
    { /* 0x06020E */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(106)), (u32)(_v));
    }
    { /* 0x060212 */
        u32 _v = c->a[6];
        c->a[2] = (u32)(_v);
    }
    c->cycles -= 108; c->total_cycles += 108ull;
    { /* 0x060214 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0601F8u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x060218u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x060218u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_060218(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060218 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(124)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(72)), (u32)(_v));
    }
    { /* 0x06021E */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(76)), (u32)(_v));
    }
    { /* 0x060222 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060226 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_060228(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060228 */
        u32 _a = c->a[4];
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, m68k_get_d8(c, 5), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06022A */
        u32 _a = c->a[4];
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, m68k_get_d8(c, 5), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06022C */
        u32 _a = c->a[4];
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, m68k_get_d8(c, 5), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06022E */
        u32 _a = c->a[4];
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, m68k_get_d8(c, 5), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060230 */
        u32 _a = c->a[4];
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, m68k_get_d8(c, 4), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060232 */
        c->a[2] -= 1u; u8 _s = bus_read8(g, c->a[2]);
        c->a[5] -= 1u; u8 _d = bus_read8(g, c->a[5]);
        bus_write8(g, c->a[5], m68k_subx8(c, _s, _d));
    }
    { /* 0x060234 */
        c->a[2] -= 1u; u8 _s = bus_read8(g, c->a[2]);
        c->a[5] -= 1u; u8 _d = bus_read8(g, c->a[5]);
        bus_write8(g, c->a[5], m68k_subx8(c, _s, _d));
    }
    { /* 0x060236 */
        c->a[2] -= 1u; u8 _s = bus_read8(g, c->a[2]);
        c->a[5] -= 1u; u8 _d = bus_read8(g, c->a[5]);
        bus_write8(g, c->a[5], m68k_subx8(c, _s, _d));
    }
    { /* 0x060238 */
        c->a[2] -= 1u; u8 _s = bus_read8(g, c->a[2]);
        c->a[5] -= 1u; u8 _d = bus_read8(g, c->a[5]);
        bus_write8(g, c->a[5], m68k_subx8(c, _s, _d));
    }
    { /* 0x06023A */
        c->a[2] -= 1u; u8 _s = bus_read8(g, c->a[2]);
        c->a[4] -= 1u; u8 _d = bus_read8(g, c->a[4]);
        bus_write8(g, c->a[4], m68k_subx8(c, _s, _d));
    }
    c->pc = 0x06023Cu;
    c->cycles -= 150; c->total_cycles += 150ull;
}

void recomp_06023C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06023C */
        u16 _v = 0x0008u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x060242 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060244(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060244 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 4u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060248 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06024C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x06024E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00060250u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060252 */
        c->pc = m68k_calc_index(c, 0x00060254u, 0x0002u);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_060256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060256 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x26u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x06025A */
        u32 _a = c->a[0];
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x2069004Cu); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060260 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(68));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060264 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060268 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(68));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06026C */
        u16 _v = 0xC000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(80)), (u16)(_v));
    }
    { /* 0x060272 */
        u16 _v = 0x1000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(82)), (u16)(_v));
    }
    { /* 0x060278 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06027C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x01u));
    }
    { /* 0x060282 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060286u);
        c->pc = 0x0603C0u;
    }
    c->cycles -= 170; c->total_cycles += 170ull;
}

void recomp_06025C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06025C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060260 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(68));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060264 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060268 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(68));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06026C */
        u16 _v = 0xC000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(80)), (u16)(_v));
    }
    { /* 0x060272 */
        u16 _v = 0x1000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(82)), (u16)(_v));
    }
    { /* 0x060278 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06027C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x01u));
    }
    { /* 0x060282 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060286u);
        c->pc = 0x0603C0u;
    }
    c->cycles -= 150; c->total_cycles += 150ull;
}

void recomp_060286(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060286 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06028Au);
        c->pc = 0x060336u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_06028A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06028A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4000u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060290 */
        if (m68k_cond(c, 7)) { c->pc = 0x0602BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060292u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060292(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060292 */
        u32 _a = 0xFFFF9800u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x2u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060298 */
        if (m68k_cond(c, 6)) { c->pc = 0x0602AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06029Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06029A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06029A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x8000u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0602A0 */
        if (m68k_cond(c, 6)) { c->pc = 0x0602AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0602A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0602A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0602A2 */
        u16 _v = 0x0009u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0602A8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0602AC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0602AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0602AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(82));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x100u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0602B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x400u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0602BA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0602BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0602BC */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0602C0 */
        u8 _v = 0xA0u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0602C4 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[5] = (u32)(_v);
    }
    { /* 0x0602C8 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0602CC */
        u16 _v = 0x00D0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0602D0 */
        u32 _tgt = 0x000621E6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0602D6u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_0602D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0602D6 */
        u16 _v = 0x0085u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0602DA */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0602E0u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0602E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0602E0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0602E4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0602E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0602E6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x0602EC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0602F0u);
        c->pc = 0x0603C0u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_0602F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0602F0 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0602F4u);
        c->pc = 0x060336u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_0602F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0602F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xC000u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0602FA */
        if (m68k_cond(c, 7)) { c->pc = 0x06030Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0602FCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0602FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0602FC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(82));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x100u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060302 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x400u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060308 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_06030A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06030A */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x06030E */
        u8 _v = 0xA0u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x060312 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[5] = (u32)(_v);
    }
    { /* 0x060316 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x06031A */
        u16 _v = 0x00D0u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x06031E */
        u32 _tgt = 0x000621E6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060324u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_060324(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060324 */
        u16 _v = 0x0085u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060328 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06032Eu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06032E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06032E */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x060334 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060336(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060336 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x06033A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x06033E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(82)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x060342 */
        u32 _tgt = 0x0006035Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060348u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_060348(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060348 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(72)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x06034C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x060350 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x8000u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x060354 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(82)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x060358 */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    c->pc = 0x06035Au;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_06035A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06035A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x060360 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    c->pc = 0x060366u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_060366(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060366 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(124)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06036A */
        if (m68k_cond(c, 7)) { c->pc = 0x0603BEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06036Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06036C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06036C */
        u32 _v = c->d[0];
        c->a[6] = (u32)(_v);
    }
    { /* 0x06036E */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x060374 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x06037A */
        c->a[0] = 0x00007C40u;
    }
    { /* 0x060380 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x060382 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060384 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x060386 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x06038A */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x06038C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x060390 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x060394 */
        u16 _s = m68k_get_d16(c, 3);
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x060396 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 2u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x060398 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x06039A */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 5), 2u);
        m68k_set_d32(c, 5, _r);
    }
    { /* 0x06039C */
        u32 _s = c->d[5];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x06039E */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0603A2 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x0603A6 */
        u16 _s = m68k_get_d16(c, 3);
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x0603A8 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 2), 2u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x0603AA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(111)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 334; c->total_cycles += 334ull;
    { /* 0x0603AE */
        if (m68k_cond(c, 10)) { c->pc = 0x0603B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0603B0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0603B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0603B0 */
        u32 _v = c->d[1];
        u32 _r = m68k_neg32(c, _v);
        c->d[1] = (u32)(_r);
    }
    c->pc = 0x0603B2u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_0603B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0603B2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0603B6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 2), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0603BA */
        u32 _v = c->a[6];
        c->a[2] = (u32)(_v);
    }
    { /* 0x0603BC */
        c->pc = 0x060366u;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_0603BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0603BE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0603C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0603C0 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(64)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x0603C4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0603C8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(82)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0603CC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x0603D2 */
        if (m68k_cond(c, 6)) { c->pc = 0x0603DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0603D4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0603D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0603D4 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(72)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x0603D8 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x8000u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0603DC */
        u16 _v = m68k_get_d16(c, 6);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    c->pc = 0x0603DEu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0603DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0603DE */
        u32 _a = 0xFFFF9844u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0603E2 */
        u32 _a = 0xFFFF9848u;
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x0603E6u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0603E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0603E6 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(124)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0603EA */
        if (m68k_cond(c, 7)) { c->pc = 0x060434u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0603ECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0603EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0603EC */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(124)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x0603F0 */
        c->a[0] = 0x00007C40u;
    }
    { /* 0x0603F6 */
        u16 _s = m68k_get_d16(c, 6);
        m68k_set_d16(c, 7, m68k_add16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x0603F8 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0603FA */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 8u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x0603FC */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x060400 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x060402 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x060406 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x06040A */
        u16 _s = m68k_get_d16(c, 3);
        c->d[1] = m68k_muls(c, _s, m68k_get_d16(c, 1));
    }
    { /* 0x06040C */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 2u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x06040E */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        c->d[5] = (u32)(_v);
    }
    { /* 0x060410 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 5), 2u);
        m68k_set_d32(c, 5, _r);
    }
    { /* 0x060412 */
        u32 _s = c->d[5];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x060414 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x0080u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x060418 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(66)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x06041C */
        u16 _s = m68k_get_d16(c, 3);
        c->d[2] = m68k_muls(c, _s, m68k_get_d16(c, 2));
    }
    { /* 0x06041E */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 2), 2u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x060420 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(111)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 290; c->total_cycles += 290ull;
    { /* 0x060424 */
        if (m68k_cond(c, 10)) { c->pc = 0x060428u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060426u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060426(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060426 */
        u32 _v = c->d[1];
        u32 _r = m68k_neg32(c, _v);
        c->d[1] = (u32)(_r);
    }
    c->pc = 0x060428u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_060428(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060428 */
        u32 _a = 0xFFFF9844u;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06042C */
        u32 _a = 0xFFFF9848u;
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 2), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060430 */
        u32 _v = c->a[6];
        c->a[2] = (u32)(_v);
    }
    { /* 0x060432 */
        c->pc = 0x0603E6u;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_060434(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060434 */
        u32 _v = 0x00F00000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x06043C */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x060442 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x060448 */
        if (m68k_cond(c, 6)) { c->pc = 0x060452u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06044Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06044A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06044A */
        u16 _v = bus_read16(g, 0xFFFFA160u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x06044E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, m68k_get_d16(c, 7), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060452u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_060452(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060452 */
        u32 _v = bus_read32(g, 0xFFFF9844u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060456 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06045A */
        u32 _v = bus_read32(g, 0xFFFF9848u);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x06045E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060462 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_060464(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060464 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(118));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060468 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(90)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06046C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x06046E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00060470u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060472 */
        c->pc = m68k_calc_index(c, 0x00060474u, 0x0002u);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_060480(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060480 */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x060486 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06048Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06048A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06048A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06048E */
        if (m68k_cond(c, 7)) { c->pc = 0x060492u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060490u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060490(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060490 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060492(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060492 */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x060498 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06049Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06049C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06049C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0604A0 */
        if (m68k_cond(c, 7)) { c->pc = 0x0604B8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0604A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0604A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604A2 */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0604A8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0604A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604A8 */
        if (m68k_cond(c, 6)) { c->pc = 0x0604B6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0604AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0604AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604AA */
        u16 _v = 0x019Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0604AE */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0604B2 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    c->pc = 0x0604B6u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0604B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604B6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0604B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604B8 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x0604BE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0604C2u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0604C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604C2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0604C6 */
        if (m68k_cond(c, 7)) { c->pc = 0x0604CAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0604C8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0604C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604C8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0604CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604CA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0604CE */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    c->pc = 0x0604D4u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0604D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604D4 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0604D8 */
        if (m68k_cond(c, 7)) { c->pc = 0x060530u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0604DAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0604DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604DA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0604DE */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0604E2 */
        if (m68k_cond(c, 6)) { c->pc = 0x06052Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0604E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0604E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604E4 */
        u16 _v = 0x0086u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0604E8 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0604EEu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0604EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604EC */
        u16 _s = m68k_get_d16(c, 2);
        u16 _r = (u16)(m68k_get_d16(c, 0) | _s); m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    c->pc = 0x0604EEu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0604EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604EE */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0604F4u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0604F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604F4 */
        if (m68k_cond(c, 6)) { c->pc = 0x06052Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0604F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0604F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0604F6 */
        u16 _v = 0x019Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0604FA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(86)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(65)), (u8)(_v));
    }
    { /* 0x060500 */
        u16 _v = 0x0060u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(66)), (u16)(_v));
    }
    { /* 0x060506 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x06050C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x060512 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(64)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060516 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x06051A */
        u32 _tgt = 0x00059A98u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060520u);
        c->pc = _tgt;
    }
    c->cycles -= 132; c->total_cycles += 132ull;
}

void recomp_060520(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060520 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 2), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060524 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060528 */
        u8 _v = 0x13u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(94)), (u8)(_v));
    }
    c->pc = 0x06052Eu;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_06052E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06052E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060530(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060530 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060534 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060548(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060548 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06054C */
        if (m68k_cond(c, 6)) { c->pc = 0x0605B4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06054Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06054E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06054E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060552 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(70)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060556 */
        u32 _v = 0x00060536u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x06055E */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060562 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060566 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(70)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x06056A */
        u32 _v = 0x00060536u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x060572 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060576 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(101)), (u8)(_v));
    }
    { /* 0x06057C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060580 */
        u16 _v = 0x0064u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x060586 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06058A */
        u32 _v = 0x0008A358u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x060592 */
        u32 _v = 0x01200000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x06059A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(80)), (u32)(_v));
    }
    { /* 0x0605A0 */
        u32 _v = 0x01200000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x0605A8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(92));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0605AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0605B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0605B4u;
    c->cycles -= 372; c->total_cycles += 372ull;
}

void recomp_0605B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0605B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x9C4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0605BA */
        if (m68k_cond(c, 5)) { c->pc = 0x0605EEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0605BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0605BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0605BC */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0605C2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0605C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0605C2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0605C6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0605C4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0605C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0605C4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0605C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0605C6 */
        u16 _v = 0x01CEu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0605CA */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0605D0 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9803u, (u8)(_v));
    }
    { /* 0x0605D6 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9802u, (u8)(_v));
    }
    { /* 0x0605DC */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x0605E0 */
        u32 _v = 0x00002EE0u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0605E6 */
        u32 _tgt = 0x00059BE6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0605ECu);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_0605EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0605EC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0605EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0605EE */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x0605F2 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 7, m68k_sub32(c, _s, m68k_get_d32(c, 7)));
    }
    { /* 0x0605F6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x0605FE */
        if (m68k_cond(c, 10)) { c->pc = 0x060604u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060600u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060600(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060600 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x060604u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_060604(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060604 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(110));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x14u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06060A */
        if (m68k_cond(c, 6)) { c->pc = 0x060648u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06060Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06060C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06060C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x28000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060614 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0x180000u, _dst);
    }
    c->cycles -= 58; c->total_cycles += 58ull;
    { /* 0x06061C */
        if (m68k_cond(c, 15)) { c->pc = 0x060626u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06061Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06061E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06061E */
        u32 _v = 0x00180000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(106)), (u32)(_v));
    }
    c->pc = 0x060626u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_060626(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060626 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(106)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x06062A */
        c->a[2] = 0xFFFFD700u;
    }
    { /* 0x06062E */
        u8 _v = bus_read8(g, 0xFFFF982Bu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x060632 */
        if (m68k_cond(c, 10)) { c->pc = 0x060638u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060634u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060634(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060634 */
        c->a[2] = 0xFFFFD780u;
    }
    c->pc = 0x060638u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_060638(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060638 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x06063C */
        u16 _s = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_cmp16(c, _s, m68k_get_d16(c, 1));
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x060640 */
        if (m68k_cond(c, 14)) { c->pc = 0x060644u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060642u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060642(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060642 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x060644u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_060644(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060644 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(92));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x060648u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_060648(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060648 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(92)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x06064C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060650 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x060654 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x060658 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 5u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x06065A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(92));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06065E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(92)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x060662 */
        u32 _d = c->d[7];
        u32 _r = (u32)(_d ^ m68k_get_d32(c, 1)); m68k_set_nz32(c, _r);
        c->d[7] = (u32)(_r);
    }
    c->cycles -= 142; c->total_cycles += 142ull;
    { /* 0x060664 */
        if (m68k_cond(c, 10)) { c->pc = 0x060674u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060666u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060666(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060666 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(92)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x06066A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x06066C */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 2u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x06066E */
        u32 _s = c->d[1];
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x060670 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(92)), (u32)(_v));
    }
    c->pc = 0x060674u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_060674(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060674 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(92)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060678 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06067C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060680u);
        c->pc = 0x0606C2u;
    }
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_060680(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060680 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060684u);
        c->pc = 0x060740u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_060684(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060684 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x06068A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06068E */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, (u16)0x50u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x060692 */
        u16 _dst = m68k_get_d16(c, 0);
        m68k_cmp16(c, (u16)0x1A0u, _dst);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x060696 */
        if (m68k_cond(c, 5)) { c->pc = 0x06069Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060698u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060698(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060698 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x06069Eu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_06069E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06069E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0606A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0606A0 */
        u32 _tgt = 0x00059ADCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0606A6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0606A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0606A6 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x0606AA */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x0606AE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0606B2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0606B6 */
        u32 _tgt = 0x000598D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0606BCu);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0606BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0606BC */
        u8 _v = m68k_get_d8(c, 4);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(86)), (u8)(_v));
    }
    { /* 0x0606C0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_0606C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0606C2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x0606C6 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(68));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0606CA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x0606D0 */
        u32 _v = 0x00E00000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x0606D8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0606DCu);
        c->pc = 0x0606F4u;
    }
    c->cycles -= 102; c->total_cycles += 102ull;
}

void recomp_0606DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0606DC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x0606E0 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(68)), (u8)(_v));
    }
    { /* 0x0606E6 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x0606EC */
        u32 _v = 0x01400000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    c->pc = 0x0606F4u;
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_0606F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0606F4 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(120)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0606F8 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x0606FE */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x060704 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060708 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x06070C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x060710 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    { /* 0x060714 */
        u32 _s = c->d[2];
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x060716 */
        u32 _s = c->d[3];
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x060718 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 2u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x06071A */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 2u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x06071C */
        c->d[4] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x06071E */
        c->pc = 0x060732u;
    }
    c->cycles -= 190; c->total_cycles += 190ull;
}

void recomp_060720(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060720 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(120)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x060724 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x06072A */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x060730 */
        u32 _v = c->a[2];
        c->a[0] = (u32)(_v);
    }
    c->pc = 0x060732u;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_060732(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060732 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060736 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x06073A */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 4) - 1u);
            m68k_set_d16(c, 4, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x060720u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x06073Eu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x06073Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_06073E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06073E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060740(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060740 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(118));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060744 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(90)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060748 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x06074A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0006074Cu, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06074E */
        c->pc = m68k_calc_index(c, 0x00060750u, 0x0002u);
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_060752(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060752 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x1Au); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060756 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(104));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x56u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06075C */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(178));
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x88u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060762 */
        u16 _v = 0x012Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x060768 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06076C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 100; c->total_cycles += 100ull;
    { /* 0x060770 */
        if (m68k_cond(c, 7)) { c->pc = 0x060774u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060772u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060772(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060772 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060774(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060774 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x06077A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06077E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x060782 */
        if (m68k_cond(c, 7)) { c->pc = 0x06079Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060784u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060784(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060784 */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06078Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_06078A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06078A */
        if (m68k_cond(c, 6)) { c->pc = 0x06079Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06078Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06078C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06078C */
        u16 _v = 0x019Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060790 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x060794 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060798 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    c->pc = 0x06079Cu;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_06079C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06079C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06079E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06079E */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x0607A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0607A8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x0607AC */
        if (m68k_cond(c, 7)) { c->pc = 0x0607B0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0607AEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0607AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0607AE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0607B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0607B0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0607B4 */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x0607BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0607BE */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0607C4u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0607C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0607C4 */
        u16 _v = 0x032Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0607C8 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x0607CC */
        u32 _a = 0xFFFF9802u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0607D0 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x0607D6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0607DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(100));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 4u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0607DE */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0607E2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 112; c->total_cycles += 112ull;
    { /* 0x0607E6 */
        if (m68k_cond(c, 6)) { c->pc = 0x0607F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0607E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0607E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0607E8 */
        u16 _v = 0x0057u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0607EC */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0607F2u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0607F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0607F2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0607F6 */
        if (m68k_cond(c, 6)) { c->pc = 0x060802u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0607F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0607F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0607F8 */
        u16 _v = 0x0240u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x0607FE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060802u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060802(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060802 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060804(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060804 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060808 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x06080C */
        if (m68k_cond(c, 6)) { c->pc = 0x060818u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06080Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06080E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06080E */
        u16 _v = 0x0057u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060812 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060818u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060818(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060818 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x100u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06081E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(100));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 4u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060822 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x060826 */
        if (m68k_cond(c, 6)) { c->pc = 0x06083Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060828u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060828(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060828 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9802u, (u8)(_v));
    }
    { /* 0x06082E */
        u16 _v = 0x012Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(118)), (u16)(_v));
    }
    { /* 0x060834 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(90)), (u16)(_v));
    }
    c->pc = 0x06083Au;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_06083A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06083A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06083C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06083C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060840 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x060842 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00060844u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060846 */
        c->pc = m68k_calc_index(c, 0x00060848u, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_060854(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060854 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06085Au);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_06085A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06085A */
        if (m68k_cond(c, 6)) { c->pc = 0x060874u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06085Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06085C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06085C */
        u16 _v = 0x01AFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060860 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x060864 */
        u16 _v = 0x0096u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x06086A */
        u16 _v = 0x004Bu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06086E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060874u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_060874(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060874 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060878 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(70)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x06087C */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x060882 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060886 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(70)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x06088A */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x060890 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060896 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06089A */
        u32 _v = 0xFFFD0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x0608A2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 188; c->total_cycles += 188ull;
    { /* 0x0608A8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0608B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0608AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06087E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06087E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x1Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x060882 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060886 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(70)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x06088A */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x060890 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060896 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06089A */
        u32 _v = 0xFFFD0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x0608A2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 144; c->total_cycles += 144ull;
    { /* 0x0608A8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0608B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0608AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0608AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0608AA */
        u32 _v = 0xFFFC0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    c->pc = 0x0608B2u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0608B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0608B2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0608B6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0608B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0608B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _dst = bus_read8(g, _a);
        u8 _r = m68k_add8(c, (u8)0x10u, _dst);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0608BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x0608C4 */
        if (m68k_cond(c, 11)) { c->pc = 0x0608DCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0608C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0608C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0608C6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0608CA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0608CE */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0608D2 */
        u32 _tgt = 0x000068C8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0608D8u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0608D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0608D8 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0608DA */
        if (m68k_cond(c, 6)) { c->pc = 0x0608DEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0608DCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0608DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0608DC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0608DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0608DE */
        u32 _v = 0xFFFE0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x0608E6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0608EAu;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_0608EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0608EA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _dst = bus_read8(g, _a);
        u8 _r = m68k_add8(c, (u8)0xCu, _dst);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0608F0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x0608F8 */
        if (m68k_cond(c, 11)) { c->pc = 0x060910u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0608FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0608FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0608FA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0608FE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x060902 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x060906 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06090Cu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_06090C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06090C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x06090E */
        if (m68k_cond(c, 6)) { c->pc = 0x060912u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060910u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060910(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060910 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060912(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060912 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 5), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060916 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06091A */
        u16 _v = 0x00B4u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06091E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060924u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_060924(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060924 */
        u16 _v = 0x0064u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x06092A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06092E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x060934 */
        if (m68k_cond(c, 7)) { c->pc = 0x060940u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060936u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060936(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060936 */
        u16 _v = 0x00B4u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x06093C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060940u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060940(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060940 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x060944 */
        if (m68k_cond(c, 7)) { c->pc = 0x060948u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060946u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060946(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060946 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060948(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060948 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x06094C */
        u32 _v = 0x00001388u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060952 */
        u32 _tgt = 0x00059BE6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060958u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_060958(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060958 */
        u8 _v = 0x03u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9800u, (u8)(_v));
    }
    { /* 0x06095E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x060964 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x06096A */
        u16 _v = 0x0006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x060970 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060974 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_060976(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060976 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06097A */
        if (m68k_cond(c, 7)) { c->pc = 0x06097Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06097Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06097C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06097C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06097E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06097E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x060982 */
        u32 _v = 0x00001F40u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060988 */
        u32 _tgt = 0x00059BE6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06098Eu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_06098E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06098E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x08u));
    }
    { /* 0x060994 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x06099A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x20u));
    }
    { /* 0x0609A0 */
        u16 _v = 0x0012u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0609A6 */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x0609AC */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x0609B2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_0609B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0609B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1E0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0609BA */
        if (m68k_cond(c, 5)) { c->pc = 0x0609C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0609BCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0609BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0609BC */
        u16 _v = 0x0013u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0609C2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0609C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0609C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0609C8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(118));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0609CC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(118)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0609D0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x0609D4 */
        if (m68k_cond(c, 6)) { c->pc = 0x060A04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0609D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0609D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0609D6 */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0609DCu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0609DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0609DC */
        if (m68k_cond(c, 6)) { c->pc = 0x060A04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0609DEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0609DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0609DE */
        u16 _v = 0x01A0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0609E2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0609E8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0609EE */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0609F2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(64));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0609F6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(68));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0609FA */
        u16 _v = 0x0082u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0609FE */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060A04u);
        c->pc = _tgt;
    }
    c->cycles -= 156; c->total_cycles += 156ull;
}

void recomp_060A04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A04 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060A08u);
        c->pc = 0x0606A0u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_060A08(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A08 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060A0C */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x060A0E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00060A10u, 0x000Au));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060A12 */
        u32 _tgt = m68k_calc_index(c, 0x00060A14u, 0x0006u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060A16u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_060A16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A16 */
        c->pc = 0x060B5Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_060A26(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A26 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x060A2A */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(70)));
        c->a[3] = (u32)(_v);
    }
    { /* 0x060A2E */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    c->pc = 0x060A34u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_060A34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A34 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(120)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x060A38 */
        u32 _a = c->a[2];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x198u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x060A3C */
        if (m68k_cond(c, 7)) { c->pc = 0x060A46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060A3Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060A3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A3E */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x060A44 */
        c->pc = 0x060A34u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_060A46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A46 */
        u8 _v = 0xC0u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(86)), (u8)(_v));
    }
    { /* 0x060A4C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060A50 */
        u32 _v = 0xFFFC0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x060A58 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060A5Cu;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_060A5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A5C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x8000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x060A64 */
        if (m68k_cond(c, 11)) { c->pc = 0x060A6Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060A66u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060A66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A66 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x138u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060A6C */
        if (m68k_cond(c, 4)) { c->pc = 0x060A70u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060A6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060A6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A6E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060A70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A70 */
        u32 _v = 0x01380000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x060A78 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060A7C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x10u));
    }
    { /* 0x060A82 */
        u16 _v = 0x000Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x060A88 */
        u16 _v = 0x00B4u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060A8C */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060A92u);
        c->pc = _tgt;
    }
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_060A92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A92 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060A96u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060A96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A96 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x060A9A */
        if (m68k_cond(c, 7)) { c->pc = 0x060A9Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060A9Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060A9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A9C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060A9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060A9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x04u));
    }
    { /* 0x060AA4 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060AAAu);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_060AAA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060AAA */
        if (m68k_cond(c, 6)) { c->pc = 0x060ABCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060AACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060AAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060AAC */
        u16 _v = 0x01AEu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060AB0 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060AB4 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x060AB8 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(106)), (u32)(_v));
    }
    c->pc = 0x060ABCu;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_060ABC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060ABC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060AC0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060AC2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060AC2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x4000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060ACA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x135u, _dst);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x060AD0 */
        if (m68k_cond(c, 15)) { c->pc = 0x060AD4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060AD2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060AD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060AD2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060AD4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060AD4 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x060ADA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060ADEu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060ADE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060ADE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x060AE2 */
        if (m68k_cond(c, 7)) { c->pc = 0x060AE6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060AE4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060AE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060AE4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060AE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060AE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x04u));
    }
    { /* 0x060AEC */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060AF2u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_060AF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060AF2 */
        if (m68k_cond(c, 6)) { c->pc = 0x060B04u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060AF4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060AF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060AF4 */
        u16 _v = 0x019Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060AF8 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(106)), (u32)(_v));
    }
    { /* 0x060AFC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060B00 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    c->pc = 0x060B04u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_060B04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B04 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060B08 */
        u8 _v = 0x60u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(85)), (u8)(_v));
    }
    c->pc = 0x060B0Eu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060B0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B0E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(85)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x060B12 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, 2u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x060B14 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xA0u, _dst);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x060B18 */
        if (m68k_cond(c, 6)) { c->pc = 0x060B28u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060B1Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060B1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B1A */
        u16 _v = 0x005Eu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060B1E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060B24u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060B24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B24 */
        u8 _v = 0x60u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x060B28u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_060B28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B28 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(85)), (u8)(_v));
    }
    { /* 0x060B2C */
        u16 _v = 0x0150u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x060B30 */
        u32 _tgt = 0x00059A98u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060B36u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_060B36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B36 */
        u32 _v = 0x01440000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x060B3E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060B42 */
        u32 _v = c->d[2];
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x060B44 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(85)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x060B48 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, 2u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x060B4A */
        u16 _v = 0x0150u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x060B4E */
        u32 _tgt = 0x00059A98u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060B54u);
        c->pc = _tgt;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_060B54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B54 */
        u32 _s = c->d[2];
        m68k_set_d32(c, 7, m68k_sub32(c, _s, m68k_get_d32(c, 7)));
    }
    { /* 0x060B56 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 7), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060B5A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_060B5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B5C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x060B60 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x060B66 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x060B6C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x10u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060B72 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060B78 */
        u8 _v = 0xC0u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(68)), (u8)(_v));
    }
    { /* 0x060B7E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 144; c->total_cycles += 144ull;
}

void recomp_060B80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B80 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060B86 */
        if (m68k_cond(c, 7)) { c->pc = 0x060BC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060B88u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060B88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B88 */
        u32 _a = 0xFFFFA088u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060B8E */
        if (m68k_cond(c, 7)) { c->pc = 0x060BC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060B90u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060B90(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B90 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060B94 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x060B98 */
        if (m68k_cond(c, 6)) { c->pc = 0x060BC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060B9Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060B9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060B9A */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060BA0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_060BA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060BA0 */
        if (m68k_cond(c, 6)) { c->pc = 0x060BC8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060BA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060BA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060BA2 */
        u16 _v = 0x01A0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060BA6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x060BAC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x060BB2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060BB6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(64));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060BBA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(68));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060BBE */
        u16 _v = 0x0082u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060BC2 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060BC8u);
        c->pc = _tgt;
    }
    c->cycles -= 156; c->total_cycles += 156ull;
}

void recomp_060BC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060BC8 */
        u32 _a = 0xFFFF9800u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x10u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060BCE */
        if (m68k_cond(c, 6)) { c->pc = 0x060BDCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060BD0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060BD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060BD0 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x060BD6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060BDA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_060BDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060BDC */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x060BE0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060BE4 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x060BE6 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00060BE8u, 0x0020u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060BEA */
        u32 _tgt = m68k_calc_index(c, 0x00060BECu, 0x001Cu);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060BEEu);
        c->pc = _tgt;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_060BEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060BEE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x060BF2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x060BF6 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x060BFA */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060C00u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_060C00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C00 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 5), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060C04 */
        c->pc = 0x060DF2u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_060C12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C12 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x40u));
    }
    { /* 0x060C18 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x060C1E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060C22 */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x060C2A */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x060C2C */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060C32u);
        c->pc = _tgt;
    }
    c->cycles -= 124; c->total_cycles += 124ull;
}

void recomp_060C32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C32 */
        if (m68k_cond(c, 6)) { c->pc = 0x060C52u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060C34u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060C34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C34 */
        u16 _v = 0x01A2u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060C38 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(106)), (u32)(_v));
    }
    { /* 0x060C3C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060C40 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x060C44 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 76; c->total_cycles += 76ull;
    { /* 0x060C4A */
        if (m68k_cond(c, 7)) { c->pc = 0x060C52u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060C4Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060C4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C4C */
        u8 _v = 0x10u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(28)), (u8)(_v));
    }
    c->pc = 0x060C52u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060C52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C52 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[6] = (u32)(_v);
    }
    { /* 0x060C54 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x060C5A */
        if (m68k_cond(c, 6)) { c->pc = 0x060C62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060C5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060C5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C5C */
        u8 _v = 0x40u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(86)), (u8)(_v));
    }
    c->pc = 0x060C62u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060C62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C62 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060C66u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060C66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C66 */
        u32 _v = 0xFFF80000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x060C6E */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(68)), (u8)(_v));
    }
    { /* 0x060C74 */
        u32 _v = 0x00028000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060C7A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x060C80 */
        if (m68k_cond(c, 7)) { c->pc = 0x060C84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060C82u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060C82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C82 */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x060C84u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_060C84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C84 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x060C88 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060C8Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060C8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C8C */
        u8 _v = bus_read8(g, (u32)(c->a[6] + (u32)(s32)(68)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x060C90 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x060C96 */
        if (m68k_cond(c, 6)) { c->pc = 0x060CA4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060C9Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_060C9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060C9A */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, 4u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x060C9C */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x50u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x060CA0 */
        if (m68k_cond(c, 14)) { c->pc = 0x060CB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060CA2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060CA2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CA2 */
        c->pc = 0x060CACu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_060CA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CA4 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, 4u, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x060CA6 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xB0u, _dst);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x060CAA */
        if (m68k_cond(c, 13)) { c->pc = 0x060CB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060CACu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060CAC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CAC */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(68)), (u8)(_v));
    }
    c->pc = 0x060CB0u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_060CB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CB0 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060CB4 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060CB8 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060CBC */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060CC0 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0xA000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 112; c->total_cycles += 112ull;
    { /* 0x060CC8 */
        if (m68k_cond(c, 10)) { c->pc = 0x060CCCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060CCAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060CCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CCA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060CCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CCC */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x060CD0 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x060CD4 */
        u16 _v = 0x0038u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x060CD8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x060CDE */
        if (m68k_cond(c, 7)) { c->pc = 0x060CE2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060CE0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060CE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CE0 */
        u16 _v = m68k_get_d16(c, 5);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    c->pc = 0x060CE2u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_060CE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CE2 */
        u16 _s = m68k_get_d16(c, 5);
        m68k_set_d16(c, 6, m68k_add16(c, _s, m68k_get_d16(c, 6)));
    }
    { /* 0x060CE4 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x9u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x060CE8 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060CEEu);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_060CEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CEE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 5), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060CF2 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x060CF4 */
        if (m68k_cond(c, 6)) { c->pc = 0x060CF8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060CF6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060CF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CF6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060CF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060CF8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060CFC */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060D00 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x060D06 */
        u16 _v = 0x005Eu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060D0A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060D10u);
        c->pc = _tgt;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_060D10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D10 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x060D12 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x060D16 */
        u8 _v = 0xE0u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x060D1A */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x060D1E */
        u16 _v = 0x0018u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x060D22 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 64; c->total_cycles += 64ull;
    { /* 0x060D28 */
        if (m68k_cond(c, 7)) { c->pc = 0x060D30u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060D2Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060D2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D2A */
        u8 _v = 0x20u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x060D2E */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_neg16(c, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    c->pc = 0x060D30u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_060D30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D30 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 1, m68k_add16(c, _s, m68k_get_d16(c, 1)));
    }
    { /* 0x060D32 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x060D36 */
        u16 _v = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x060D38 */
        u32 _tgt = 0x000621E6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060D3Eu);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_060D3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D3E */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[6] = (u32)(_v);
    }
    { /* 0x060D40 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060D44 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_060D46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D46 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x060D4A */
        if (m68k_cond(c, 7)) { c->pc = 0x060D4Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060D4Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060D4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D4C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060D4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D4E */
        u16 _v = 0x0023u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x060D54 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060D58u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060D58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D58 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x060D5C */
        if (m68k_cond(c, 7)) { c->pc = 0x060DBEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060D5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060D5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D5E */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060D64u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_060D64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D64 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x060D66 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x3u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x060D6A */
        if (m68k_cond(c, 7)) { c->pc = 0x060DBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060D6Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060D6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D6C */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x060D70 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x060D74 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 4u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x060D76 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060D7A */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x060D7C */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060D82u);
        c->pc = _tgt;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_060D82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D82 */
        if (m68k_cond(c, 6)) { c->pc = 0x060DBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060D84u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060D84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060D84 */
        u16 _v = 0x01ABu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060D88 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060D8C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060D90 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x060D96 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x060D9C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060DA2 */
        u8 _v = 0xD0u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x060DA8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 136; c->total_cycles += 136ull;
    { /* 0x060DAE */
        if (m68k_cond(c, 7)) { c->pc = 0x060DBAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060DB0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060DB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060DB0 */
        u8 _v = 0x30u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x060DB6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 4u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x060DBAu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060DBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060DBA */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[6] = (u32)(_v);
    }
    c->pc = 0x060DBCu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_060DBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060DBC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060DBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060DBE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x6u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060DC4 */
        if (m68k_cond(c, 6)) { c->pc = 0x060DEAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060DC6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060DC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060DC6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xF0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060DCC */
        if (m68k_cond(c, 5)) { c->pc = 0x060DEAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060DCEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060DCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060DCE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x08u));
    }
    { /* 0x060DD4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x060DDA */
        u16 _v = 0x0007u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x060DE0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060DE4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060DE8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_060DEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060DEA */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x060DF0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060DF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060DF2 */
        u32 _v = c->a[6];
        c->a[3] = (u32)(_v);
    }
    { /* 0x060DF4 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x060DF8u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_060DF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060DF8 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(_v));
    }
    { /* 0x060DFA */
        u32 _v = bus_read32(g, (u32)(c->a[3] + (u32)(s32)(120)));
        c->a[3] = (u32)(_v);
    }
    { /* 0x060DFE */
        u32 _v = bus_read32(g, (u32)(c->a[3] + (u32)(s32)(120)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x060E02 */
        u32 _v = bus_read32(g, (u32)(c->a[3] + (u32)(s32)(124)));
        c->a[4] = (u32)(_v);
    }
    { /* 0x060E06 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x060E0A */
        u32 _v = bus_read32(g, (u32)(c->a[4] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x060E0E */
        u32 _s = c->d[1];
        m68k_set_d32(c, 2, m68k_sub32(c, _s, m68k_get_d32(c, 2)));
    }
    { /* 0x060E10 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 2), 1u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x060E12 */
        u32 _s = c->d[2];
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x060E14 */
        u32 _s = bus_read32(g, (u32)(c->a[3] + (u32)(s32)(6)));
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x060E18 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 1u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x060E1A */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060E1E */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x060E22 */
        u32 _v = bus_read32(g, (u32)(c->a[4] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        c->d[2] = (u32)(_v);
    }
    { /* 0x060E26 */
        u32 _s = c->d[1];
        m68k_set_d32(c, 2, m68k_sub32(c, _s, m68k_get_d32(c, 2)));
    }
    { /* 0x060E28 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 2), 1u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x060E2A */
        u32 _s = c->d[2];
        m68k_set_d32(c, 1, m68k_add32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x060E2C */
        u32 _s = bus_read32(g, (u32)(c->a[3] + (u32)(s32)(10)));
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x060E30 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 1u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x060E32 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060E36 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->cycles -= 288; c->total_cycles += 288ull;
    { /* 0x060E38 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x060DF8u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x060E3Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x060E3Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_060E3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E3C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060E3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E3E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060E42 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x060E44 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00060E46u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x060E48 */
        c->pc = m68k_calc_index(c, 0x00060E4Au, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_060E58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E58 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x060E5C */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x060E60 */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(86)));
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x060E64 */
        if (m68k_cond(c, 10)) { c->pc = 0x060E68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060E66u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060E66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E66 */
        u8 _v = m68k_get_d8(c, 1);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x060E68u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_060E68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E68 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(85)), (u8)(_v));
    }
    { /* 0x060E6C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060E70u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_060E70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E70 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(85)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x060E74 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_add8(c, m68k_get_d8(c, 0), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060E78 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(86)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x060E7C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, (u8)0x80u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x060E80 */
        if (m68k_cond(c, 10)) { c->pc = 0x060E84u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060E82u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060E82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E82 */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x060E84u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_060E84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E84 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x060E88 */
        if (m68k_cond(c, 3)) { c->pc = 0x060E8Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060E8Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060E8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E8A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060E8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E8C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060E90 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060E94u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_060E94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060E94 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x060E9A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x40u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x40u));
    }
    { /* 0x060EA0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x80u));
    }
    { /* 0x060EA6 */
        u32 _v = 0x0008A620u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x060EAE */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060EB4u);
        c->pc = _tgt;
    }
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_060EB4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060EB4 */
        if (m68k_cond(c, 7)) { c->pc = 0x060EB8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060EB6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060EB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060EB6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060EB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060EB8 */
        u16 _v = 0x01A3u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060EBC */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x060EC0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x060EC4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060EC8u;
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_060EC8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060EC8 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060ECEu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_060ECE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060ECE */
        if (m68k_cond(c, 7)) { c->pc = 0x060ED2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060ED0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060ED0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060ED0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060ED2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060ED2 */
        u16 _v = 0x01A5u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060ED6 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x060EDA */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x060EDE */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x060EE4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x060EE8u;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_060EE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060EE8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x060EEC */
        if (m68k_cond(c, 7)) { c->pc = 0x060EF0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060EEEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060EEE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060EEE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060EF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060EF0 */
        u8 _v = 0x06u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9800u, (u8)(_v));
    }
    { /* 0x060EF6 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(120)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060EFA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x060F00 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x060F06 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x50u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060F0C */
        u16 _v = 0x0064u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[0] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x060F12 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060F16 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 140; c->total_cycles += 140ull;
}

void recomp_060F18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F18 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(120)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x060F1C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060F20 */
        u16 _v = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x060F24 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d16(c, 1, m68k_sub16(c, _s, m68k_get_d16(c, 1)));
    }
    c->cycles -= 56; c->total_cycles += 56ull;
    { /* 0x060F28 */
        if (m68k_cond(c, 11)) { c->pc = 0x060F48u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060F2Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060F2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F2A */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x18000u, _dst);
    }
    c->cycles -= 14; c->total_cycles += 14ull;
    { /* 0x060F30 */
        if (m68k_cond(c, 14)) { c->pc = 0x060F68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060F32u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060F32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F32 */
        u32 _dst = c->d[0];
        u32 _r = m68k_add32(c, (u32)0x800u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x060F38 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x18000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x060F3E */
        if (m68k_cond(c, 15)) { c->pc = 0x060F64u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060F40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060F40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F40 */
        u32 _v = 0x00018000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060F46 */
        c->pc = 0x060F64u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_060F48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F48 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0xFFFE8000u, _dst);
    }
    c->cycles -= 14; c->total_cycles += 14ull;
    { /* 0x060F4E */
        if (m68k_cond(c, 13)) { c->pc = 0x060F68u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060F50u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060F50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F50 */
        u32 _dst = c->d[0];
        u32 _r = m68k_sub32(c, (u32)0x800u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x060F56 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0xFFFE8000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x060F5C */
        if (m68k_cond(c, 14)) { c->pc = 0x060F64u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060F5Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060F5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F5E */
        u32 _v = 0xFFFE8000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x060F64u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_060F64(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F64 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    c->pc = 0x060F68u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_060F68(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F68 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060F6C */
        u16 _v = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x060F70 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d16(c, 1, m68k_sub16(c, _s, m68k_get_d16(c, 1)));
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x060F74 */
        if (m68k_cond(c, 11)) { c->pc = 0x060F8Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060F76u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060F76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F76 */
        u32 _dst = c->d[0];
        u32 _r = m68k_add32(c, (u32)0x800u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x060F7C */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0x18000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x060F82 */
        if (m68k_cond(c, 15)) { c->pc = 0x060FA0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060F84u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060F84(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F84 */
        u32 _v = 0x00018000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x060F8A */
        c->pc = 0x060FA0u;
    }
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_060F8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F8C */
        u32 _dst = c->d[0];
        u32 _r = m68k_sub32(c, (u32)0x800u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x060F92 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0xFFFE8000u, _dst);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x060F98 */
        if (m68k_cond(c, 14)) { c->pc = 0x060FA0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060F9Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060F9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060F9A */
        u32 _v = 0xFFFE8000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x060FA0u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_060FA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060FA0 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x060FA4 */
        u32 _a = 0xFFFF9800u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x060FAA */
        if (m68k_cond(c, 7)) { c->pc = 0x061084u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060FAEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_060FAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060FAE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x100u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060FB4 */
        if (m68k_cond(c, 14)) { c->pc = 0x060FE4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060FB6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060FB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060FB6 */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060FBCu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_060FBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060FBC */
        if (m68k_cond(c, 6)) { c->pc = 0x061034u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060FBEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060FBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060FBE */
        u16 _v = 0x01ABu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060FC2 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060FC6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x060FCA */
        u16 _v = 0x00C0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x060FD0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x060FD6 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x38u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060FDC */
        u8 _v = 0x40u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x060FE2 */
        c->pc = 0x061018u;
    }
    c->cycles -= 126; c->total_cycles += 126ull;
}

void recomp_060FE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060FE4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x060FEA */
        if (m68k_cond(c, 13)) { c->pc = 0x061034u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060FECu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060FEC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060FEC */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x060FF2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_060FF2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060FF2 */
        if (m68k_cond(c, 6)) { c->pc = 0x061034u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x060FF4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_060FF4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x060FF4 */
        u16 _v = 0x01ABu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x060FF8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x060FFC */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061000 */
        u16 _v = 0x0180u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x061006 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x06100C */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x38u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061012 */
        u8 _v = 0xC0u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    c->pc = 0x061018u;
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_061018(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061018 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06101C */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x061020 */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 3u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x061022 */
        if (m68k_cond(c, 5)) { c->pc = 0x061034u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061024u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061024(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061024 */
        u16 _v = 0x00B2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061028 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06102Eu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06102E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06102E */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    c->pc = 0x061034u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_061034(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061034 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xE8u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06103A */
        if (m68k_cond(c, 14)) { c->pc = 0x061046u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06103Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06103C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06103C */
        u32 _v = 0x00030000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x061044 */
        c->pc = 0x061082u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_061046(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061046 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x158u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06104C */
        if (m68k_cond(c, 15)) { c->pc = 0x061058u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06104Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06104E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06104E */
        u32 _v = 0xFFFD0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x061056 */
        c->pc = 0x061082u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_061058(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061058 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(110));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x14u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06105E */
        if (m68k_cond(c, 6)) { c->pc = 0x061082u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061060u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061060(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061060 */
        u32 _v = 0x00006000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x061066 */
        c->a[5] = 0xFFFFD700u;
    }
    { /* 0x06106A */
        u8 _v = bus_read8(g, 0xFFFF982Bu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x06106E */
        if (m68k_cond(c, 10)) { c->pc = 0x061074u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061070u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061070(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061070 */
        c->a[5] = 0xFFFFD780u;
    }
    c->pc = 0x061074u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_061074(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061074 */
        u32 _a = (u32)(c->a[5] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x120u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06107A */
        if (m68k_cond(c, 15)) { c->pc = 0x06107Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06107Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06107C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06107C */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x06107Eu;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_06107E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06107E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x061082u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_061082(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061082 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061084(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061084 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x06108A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06108E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_061090(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061090 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061094 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x061096 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00061098u, 0x000Au));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06109A */
        u32 _tgt = m68k_calc_index(c, 0x0006109Cu, 0x0006u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06109Eu);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_06109E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06109E */
        c->pc = 0x0611C6u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0610A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0610A2 */
        u32 _a = c->a[0];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x72u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0610A6 */
        u32 _dst = c->d[6];
        u32 _r = (u32)(_dst | 0xAE00BAu); m68k_set_nz32(c, _r);
        c->d[6] = (u32)(_r);
    }
    c->pc = 0x0610ACu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0610B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0610B2 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0610B8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0610B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0610B8 */
        if (m68k_cond(c, 6)) { c->pc = 0x0610EEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0610BAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0610BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0610BA */
        u16 _v = 0x01AAu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0610BE */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(106)), (u32)(_v));
    }
    { /* 0x0610C2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0610C6 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x0610CA */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(70)), (u32)(_v));
    }
    { /* 0x0610CE */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0610D4u);
        c->pc = _tgt;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_0610D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0610D4 */
        if (m68k_cond(c, 6)) { c->pc = 0x0610EEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0610D6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0610D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0610D6 */
        u16 _v = 0x01AAu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0610DA */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(106)), (u32)(_v));
    }
    { /* 0x0610DE */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0610E2 */
        u32 _v = c->a[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x0610E6 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[0] + (u32)(s32)(70)), (u32)(_v));
    }
    { /* 0x0610EA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(64));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x0610EEu;
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_0610EE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0610EE */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0610F2 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0610F8u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0610F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0610F8 */
        u16 _v = 0x0050u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0610FE */
        u16 _v = 0x0110u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x061104 */
        u8 _v = 0xC0u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(86)), (u8)(_v));
    }
    { /* 0x06110A */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061110 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061114u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_061114(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061114 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x061118 */
        if (m68k_cond(c, 7)) { c->pc = 0x06111Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06111Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06111A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06111A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06111C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06111C */
        u32 _v = 0x00010000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x061124 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061128u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_061128(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061128 */
        u8 _v = 0xC0u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x06112C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061130u);
        c->pc = 0x0611FEu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_061130(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061130 */
        u8 _v = 0xC0u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x061134 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061138u);
        c->pc = 0x06122Cu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_061138(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061138 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xB0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06113E */
        if (m68k_cond(c, 12)) { c->pc = 0x061142u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061140u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061140(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061140 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061142(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061142 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061146 */
        u16 _v = 0x0032u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x06114C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061150u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_061150(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061150 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x061154 */
        if (m68k_cond(c, 7)) { c->pc = 0x061158u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061156u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061156(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061156 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061158(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061158 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06115Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06115C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06115C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x800u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061162 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xC0u, _dst);
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x061168 */
        if (m68k_cond(c, 7)) { c->pc = 0x06116Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06116Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06116A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06116A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06116C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06116C */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061172 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061176u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_061176(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061176 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06117A */
        if (m68k_cond(c, 7)) { c->pc = 0x06117Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06117Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06117C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06117C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06117E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06117E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061182u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061182(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061182 */
        u32 _a = 0xFFFFA088u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x061188 */
        if (m68k_cond(c, 7)) { c->pc = 0x0611AAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06118Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06118A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06118A */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061190u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_061190(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061190 */
        if (m68k_cond(c, 7)) { c->pc = 0x061194u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061192u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061192(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061192 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061194(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061194 */
        u16 _v = 0x01A8u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x061198 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x06119C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0611A0u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0611A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0611A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x04u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0611A6 */
        if (m68k_cond(c, 6)) { c->pc = 0x0611AAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0611A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0611A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0611A8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0611AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0611AA */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9800u, (u8)(_v));
    }
    { /* 0x0611B0 */
        u8 _v = 0x0Fu;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0611B4 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0611BAu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0611BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0611BA */
        u16 _v = 0x0002u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0611C0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0611C4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0611C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0611C6 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x0611CA */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(68));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0611CE */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x0611D4 */
        u32 _v = 0x00EC0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x0611DC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0611E0u);
        c->pc = 0x0606F4u;
    }
    c->cycles -= 102; c->total_cycles += 102ull;
}

void recomp_0611E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0611E0 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x0611E4 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(68)), (u8)(_v));
    }
    { /* 0x0611EA */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x0611F0 */
        u32 _v = 0x01340000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x0611F8 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0611FCu);
        c->pc = 0x0606F4u;
    }
    c->cycles -= 102; c->total_cycles += 102ull;
}

void recomp_0611FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0611FC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0611FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0611FE */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061204u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_061204(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061204 */
        if (m68k_cond(c, 6)) { c->pc = 0x06122Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061206u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061206(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061206 */
        u16 _v = 0x01ABu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x06120A */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x06120E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x061212 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(70)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x061216 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x06121C */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x061222 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061226 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x06122Au;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_06122A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06122A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06122C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06122C */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061232u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_061232(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061232 */
        if (m68k_cond(c, 6)) { c->pc = 0x061258u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061234u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061234(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061234 */
        u16 _v = 0x01ABu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x061238 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x06123C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x061240 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(70)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x061244 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x06124A */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x061250 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061254 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x061258u;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_061258(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061258 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06125A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06125A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(110));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x14u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x061260 */
        if (m68k_cond(c, 6)) { c->pc = 0x061268u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061262u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061262(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061262 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(88));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x180u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061268u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_061268(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061268 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(88));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0x30u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x06126E */
        if (m68k_cond(c, 10)) { c->pc = 0x061274u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061270u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061270(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061270 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(88));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061274u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061274(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061274 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(88)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061278 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 0), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06127C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061280 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x061282 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00061284u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061286 */
        c->pc = m68k_calc_index(c, 0x00061288u, 0x0002u);
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_06128A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06128A */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x06128E */
        u32 _a = m68k_calc_index(c, c->a[2], 0x005Au);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x4269u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061294 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(80)), (u32)(_v));
    }
    { /* 0x06129A */
        u32 _v = 0x01200000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x0612A2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(92)), (u32)(_v));
    }
    { /* 0x0612A8 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(85)), (u8)(_v));
    }
    { /* 0x0612AE */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(96)), (u16)(_v));
    }
    { /* 0x0612B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0612B8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(96));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0xCu, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 178; c->total_cycles += 178ull;
    { /* 0x0612BE */
        if (m68k_cond(c, 11)) { c->pc = 0x0612ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0612C0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061290(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061290 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(90));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061294 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(80)), (u32)(_v));
    }
    { /* 0x06129A */
        u32 _v = 0x01200000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x0612A2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(92)), (u32)(_v));
    }
    { /* 0x0612A8 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(85)), (u8)(_v));
    }
    { /* 0x0612AE */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(96)), (u16)(_v));
    }
    { /* 0x0612B4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0612B8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(96));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, (u16)0xCu, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    c->cycles -= 164; c->total_cycles += 164ull;
    { /* 0x0612BE */
        if (m68k_cond(c, 11)) { c->pc = 0x0612ECu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0612C0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0612C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0612C0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(85));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 8u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0612C4 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(85)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0612C8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(96)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0612CC */
        u32 _tgt = 0x00059A98u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0612D2u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0612D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0612D2 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x0612D8 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(92)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x0612DE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 2), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0612E2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0612E6 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0612EAu);
        c->pc = 0x061332u;
    }
    c->cycles -= 122; c->total_cycles += 122ull;
}

void recomp_0612EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0612EA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0612EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0612EC */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(101)), (u8)(_v));
    }
    { /* 0x0612F2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0612F6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0612FA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0612FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0612FC */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061300u);
        c->pc = 0x060464u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_061300(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061300 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x3E8u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x061306 */
        if (m68k_cond(c, 14)) { c->pc = 0x06130Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061308u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061308(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061308 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06130A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06130A */
        c->a[0] = 0xFFFFF6C0u;
    }
    { /* 0x06130E */
        c->a[2] = 0x000A5F5Au;
    }
    { /* 0x061314 */
        c->d[0] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    c->pc = 0x061316u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_061316(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061316 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x061318 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x061316u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x06131Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x06131Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_06131C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06131C */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x061322 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(101));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061326 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x06132C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061330 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_061332(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061332 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x061336 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(68));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06133A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x061340 */
        u32 _v = 0x00E00000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x061348 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06134Cu);
        c->pc = 0x0606F4u;
    }
    c->cycles -= 102; c->total_cycles += 102ull;
}

void recomp_06134C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06134C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x061350 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(68)), (u8)(_v));
    }
    { /* 0x061356 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x06135C */
        u32 _v = 0x01400000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x061364 */
        c->pc = 0x0606F4u;
    }
    c->cycles -= 94; c->total_cycles += 94ull;
}

void recomp_061368(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061368 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x06136C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061370 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x061372 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00061374u, 0x000Au));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061376 */
        u32 _tgt = m68k_calc_index(c, 0x00061378u, 0x0006u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06137Au);
        c->pc = _tgt;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_06137A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06137A */
        c->pc = 0x060DF2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_06138A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06138A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06138E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061392 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x061398 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x08u));
    }
    { /* 0x06139E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0613A2 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(70)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x0613A6 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x0613AC */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0613B0 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[0] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x0613B6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 188; c->total_cycles += 188ull;
    { /* 0x0613BC */
        if (m68k_cond(c, 7)) { c->pc = 0x0613C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0613BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0613BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0613BE */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(64));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0613C2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0613C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0613C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0613C8 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x0613CE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0613D2u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0613D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0613D2 */
        u32 _v = 0x01200000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0613D8 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0613DC */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x0613DE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0613E2 */
        u32 _v = 0x01200000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0613E8 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x0613EC */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x0613EE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0613F2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 156; c->total_cycles += 156ull;
    { /* 0x0613F6 */
        if (m68k_cond(c, 7)) { c->pc = 0x0613FAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0613F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0613F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0613F8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0613FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0613FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x061400 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061404u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_061404(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061404 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x06140A */
        u32 _v = 0xFFF70000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x061412 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(68));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061416 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06141Au;
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_06141A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06141A */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x06141E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061422 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2800u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 72; c->total_cycles += 72ull;
    { /* 0x06142A */
        if (m68k_cond(c, 10)) { c->pc = 0x06142Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06142Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06142C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06142C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06142E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06142E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061432 */
        u16 _v = 0x000Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061438 */
        u16 _v = 0x005Eu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06143C */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061442u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_061442(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061442 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061446u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061446(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061446 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06144A */
        if (m68k_cond(c, 11)) { c->pc = 0x06144Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06144Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06144C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06144C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06144E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06144E */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061454 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061458u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_061458(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061458 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06145C */
        if (m68k_cond(c, 11)) { c->pc = 0x06146Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06145Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06145E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06145E */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x061462 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d32(c, 1, m68k_sub32(c, _s, m68k_get_d32(c, 1)));
    }
    { /* 0x061466 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 1), 5u);
        m68k_set_d32(c, 1, _r);
    }
    { /* 0x061468 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 1), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06146C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 94; c->total_cycles += 94ull;
}

void recomp_06146E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06146E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x061472 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x061476 */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06147Cu);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_06147C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06147C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x06147E */
        if (m68k_cond(c, 6)) { c->pc = 0x061486u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061480u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061480(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061480 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061484 */
        c->pc = 0x06146Eu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_061486(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061486 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06148A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06148E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 5), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061492 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061498 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x06149E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0614A2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xAu, _dst);
    }
    c->cycles -= 136; c->total_cycles += 136ull;
    { /* 0x0614A8 */
        if (m68k_cond(c, 6)) { c->pc = 0x0614B2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0614AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0614AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0614AA */
        u16 _v = 0x000Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0614B0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0614B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0614B2 */
        u16 _v = 0x0011u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0614B8 */
        u8 _v = 0x11u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9800u, (u8)(_v));
    }
    { /* 0x0614BE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0614C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0614C0 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[6] = (u32)(_v);
    }
    { /* 0x0614C4 */
        u32 _a = 0xFFFF9800u;
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0x14u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x0614CA */
        if (m68k_cond(c, 6)) { c->pc = 0x0614E0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0614CCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0614CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0614CC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xC0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0614D2 */
        if (m68k_cond(c, 6)) { c->pc = 0x0614E0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0614D4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0614D4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0614D4 */
        u16 _v = 0x0005u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0614DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0614DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0614E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0614E0 */
        u32 _a = 0xFFFF9800u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xA00u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0614E6 */
        if (m68k_cond(c, 6)) { c->pc = 0x0614F2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0614E8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0614E8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0614E8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(6));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x18000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0614F0 */
        c->pc = 0x061502u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_0614F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0614F2 */
        u32 _a = 0xFFFF9800u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1300u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0614F8 */
        if (m68k_cond(c, 6)) { c->pc = 0x061502u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0614FAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0614FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0614FA */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(6));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x1000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x061502u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_061502(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061502 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x061506 */
        u16 _v = bus_read16(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x06150A */
        u32 _tgt = 0x00006BE4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061510u);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_061510(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061510 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x061512 */
        if (m68k_cond(c, 6)) { c->pc = 0x06151Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061514u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061514(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061514 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061518 */
        c->pc = 0x061502u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_06151A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06151A */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 5), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06151E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061524 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061528 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x06152A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0006152Cu, 0x000Au));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06152E */
        u32 _tgt = m68k_calc_index(c, 0x00061530u, 0x0006u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061532u);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_061532(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061532 */
        c->pc = 0x0615C2u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_061536(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061536 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x2Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x06153A */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        c->a[0] += 2u;
        u16 _r = (u16)(_dst | 0x4229u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06153E */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x8A9u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061542 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x061546 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x06154C */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x061552 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xBu, _dst);
    }
    c->cycles -= 100; c->total_cycles += 100ull;
    { /* 0x061558 */
        if (m68k_cond(c, 7)) { c->pc = 0x061560u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06155Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06153C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06153C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061540 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x08u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x08u));
    }
    { /* 0x061546 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x10u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x10u));
    }
    { /* 0x06154C */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x061552 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xBu, _dst);
    }
    c->cycles -= 88; c->total_cycles += 88ull;
    { /* 0x061558 */
        if (m68k_cond(c, 7)) { c->pc = 0x061560u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06155Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06155A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06155A */
        u16 _v = 0x0140u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    c->pc = 0x061560u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061560(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061560 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061564 */
        u32 _a = 0xFFFF9800u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x780u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x06156A */
        if (m68k_cond(c, 6)) { c->pc = 0x061574u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06156Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06156C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06156C */
        u16 _v = 0x0800u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFF9800u, (u16)(_v));
    }
    { /* 0x061572 */
        c->pc = 0x06158Au;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_061574(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061574 */
        u32 _a = 0xFFFF9800u;
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1200u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06157A */
        if (m68k_cond(c, 7)) { c->pc = 0x06157Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06157Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06157C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06157C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06157E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06157E */
        u16 _v = 0x1300u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFF9800u, (u16)(_v));
    }
    { /* 0x061584 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(80)), (u8)(_v));
    }
    c->pc = 0x06158Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06158A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06158A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06158E */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        c->a[7] -= 4u;
        bus_write32(g, c->a[7], (u32)(_v));
    }
    { /* 0x061590 */
        u8 _v = 0x48u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x061594 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xBu, _dst);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x06159A */
        if (m68k_cond(c, 7)) { c->pc = 0x0615A0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06159Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06159C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06159C */
        u8 _v = 0xB8u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x0615A0u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0615A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0615A0 */
        u32 _tgt = 0x000611FEu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0615A6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0615A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0615A6 */
        u32 _v = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->a[6] = (u32)(_v);
    }
    { /* 0x0615A8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(80));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 4u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0615AC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x30u, _dst);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x0615B2 */
        if (m68k_cond(c, 5)) { c->pc = 0x0615B6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0615B4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0615B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0615B4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0615B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0615B6 */
        u16 _v = 0x000Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x0615BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0615C0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0615C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0615C2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(80)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0615C6 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0615CA */
        u32 _tgt = 0x00059A98u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0615D0u);
        c->pc = _tgt;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0615D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0615D0 */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0615D2 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x0615D4 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    c->pc = 0x0615D8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0615D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0615D8 */
        u8 _s = m68k_get_d8(c, 7);
        m68k_set_d8(c, 6, m68k_add8(c, _s, m68k_get_d8(c, 6)));
    }
    { /* 0x0615DA */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(120)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x0615DE */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0615E0 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0615E4 */
        u32 _tgt = 0x00059A98u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0615EAu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0615EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0615EA */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x0615F0 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[2] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x0615F6 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 2), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0615FA */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0615FE */
        u32 _a = c->a[2];
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x198u, _dst);
    }
    c->cycles -= 116; c->total_cycles += 116ull;
    { /* 0x061602 */
        if (m68k_cond(c, 7)) { c->pc = 0x061608u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061604u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061604(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061604 */
        u32 _v = c->a[2];
        c->a[6] = (u32)(_v);
    }
    { /* 0x061606 */
        c->pc = 0x0615D8u;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_061608(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061608 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(86)), (u8)(_v));
    }
    { /* 0x06160C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_06160E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06160E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xCu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x061614 */
        if (m68k_cond(c, 6)) { c->pc = 0x061654u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061616u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061616(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061616 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x4u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06161C */
        if (m68k_cond(c, 5)) { c->pc = 0x061654u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06161Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06161E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06161E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x708u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x061624 */
        if (m68k_cond(c, 5)) { c->pc = 0x061654u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061626u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061626(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061626 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(101));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06162A */
        u16 _v = 0x000Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x061630 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061634 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9802u, (u8)(_v));
    }
    { /* 0x06163A */
        c->a[0] = 0xFFFFF6C0u;
    }
    { /* 0x06163E */
        c->a[2] = 0x000A5F7Au;
    }
    { /* 0x061644 */
        c->d[0] = 0x00000007u; m68k_set_nz32(c, 0x00000007u);
    }
    c->pc = 0x061646u;
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_061646(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061646 */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[2] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x061648 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 0) - 1u);
            m68k_set_d16(c, 0, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x061646u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x06164Cu; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x06164Cu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_06164C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06164C */
        u32 _a = 0xFFFFA079u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x01u));
    }
    { /* 0x061652 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_061654(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061654 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061658 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x06165A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0006165Cu, 0x0050u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06165E */
        u32 _tgt = m68k_calc_index(c, 0x00061660u, 0x004Cu);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061662u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_061662(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061662 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x061668 */
        if (m68k_cond(c, 7)) { c->pc = 0x0616AAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06166Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06166A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06166A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x06166E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x061672 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x061676 */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06167Cu);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_06167C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06167C */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x06167E */
        if (m68k_cond(c, 6)) { c->pc = 0x061686u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061680u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061680(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061680 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061684 */
        c->pc = 0x06166Au;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_061686(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061686 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 5), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06168A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06168Eu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06168E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06168E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x061692 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x061696 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x06169A */
        u32 _tgt = 0x00006A9Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0616A0u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0616A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0616A0 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x0616A2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0616AAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0616A4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0616A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0616A4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0616A8 */
        c->pc = 0x06168Eu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_0616AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0616AA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0616AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0616AC */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(128));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x44u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0616B2 */
        u32 _a = c->a[4];
        u32 _dst = bus_read32(g, _a);
        c->a[4] += 4u;
        u32 _r = (u32)(_dst | 0xB20112u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    c->pc = 0x0616B8u;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_0616BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0616BC */
        u32 _a = c->a[4];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~_bit));
    }
    c->pc = 0x0616BEu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_0616D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0616D6 */
        u32 _a = 0xFFFF9802u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0616DA */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x0616E0 */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0616E6u);
        c->pc = _tgt;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0616E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0616E6 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0616E8 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(86)), (u8)(_v));
    }
    { /* 0x0616EC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0616F0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0616F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0616F0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0616F4 */
        if (m68k_cond(c, 7)) { c->pc = 0x0616F8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0616F6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0616F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0616F6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0616F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0616F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0616FC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061700 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x061704 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(70)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x061708 */
        u32 _a = (u32)(c->a[0] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x02u));
    }
    { /* 0x06170E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0xE0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061714 */
        u16 _v = 0x0050u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x06171A */
        u16 _v = 0x0080u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x061720 */
        u32 _v = 0x00010000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x061728 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06172Cu;
    c->cycles -= 192; c->total_cycles += 192ull;
}

void recomp_06172C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06172C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x98u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x061732 */
        if (m68k_cond(c, 14)) { c->pc = 0x06173Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061734u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061734(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061734 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 2u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061738 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06173A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06173A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06173E */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061744 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061748u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_061748(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061748 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06174C */
        if (m68k_cond(c, 7)) { c->pc = 0x061750u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06174Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06174E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06174E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061750(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061750 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061754 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(101)), (u8)(_v));
    }
    { /* 0x06175A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06175Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_06175E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06175E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2800u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061766 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06176A */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 0), 1u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x06176C */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x06176E */
        u8 _v = 0xE0u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x061772 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061776u);
        c->pc = 0x061A5Eu;
    }
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_061776(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061776 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1A0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06177C */
        if (m68k_cond(c, 4)) { c->pc = 0x061780u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06177Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06177E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06177E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061780(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061780 */
        u16 _v = 0x00B4u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061784 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06178Au);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06178A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06178A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06178E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x20u));
    }
    { /* 0x061794 */
        u32 _v = 0xFFF90000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x06179C */
        u32 _v = 0xFFFF8000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0617A4 */
        u32 _v = 0x000A0000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x0617AA */
        u32 _v = 0x0000C000u;
        m68k_set_nz32(c, _v);
        c->d[1] = (u32)(_v);
    }
    { /* 0x0617B0 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x0617B4 */
        u32 _tgt = 0x0000807Eu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0617BAu);
        c->pc = _tgt;
    }
    c->cycles -= 148; c->total_cycles += 148ull;
}

void recomp_0617BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0617BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0617BEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0617BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0617BE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _dst = bus_read8(g, _a);
        u8 _r = m68k_add8(c, (u8)0x10u, _dst);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0617C4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x0617CC */
        if (m68k_cond(c, 10)) { c->pc = 0x0617D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0617CEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0617CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0617CE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0617D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0617D0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0617D6 */
        if (m68k_cond(c, 4)) { c->pc = 0x0617DAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0617D8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0617D8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0617D8 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0617DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0617DA */
        u16 _v = 0x00B4u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0617DE */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0617E4u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0617E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0617E4 */
        u32 _v = 0xFFFB8000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(18)), (u32)(_v));
    }
    { /* 0x0617EC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0617F0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0617F4u;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_0617F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0617F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _dst = bus_read8(g, _a);
        u8 _r = m68k_add8(c, (u8)0x9u, _dst);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0617FA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x6000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x061802 */
        if (m68k_cond(c, 10)) { c->pc = 0x061806u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061804u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061804(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061804 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061806(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061806 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x140u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06180C */
        if (m68k_cond(c, 4)) { c->pc = 0x061810u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06180Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06180E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06180E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061810(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061810 */
        u16 _v = 0x00B4u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061814 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06181Au);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06181A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06181A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x20u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | 0x20u));
    }
    { /* 0x061820 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061824 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x06182A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06182Eu;
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_06182E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06182E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x061832 */
        if (m68k_cond(c, 7)) { c->pc = 0x061836u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061834u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061834(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061834 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061836(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061836 */
        u16 _v = 0x005Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x06183C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061840u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_061840(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061840 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(116));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1Eu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x061846 */
        if (m68k_cond(c, 5)) { c->pc = 0x06185Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061848u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061848(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061848 */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06184Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_06184E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06184E */
        if (m68k_cond(c, 6)) { c->pc = 0x06185Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061850u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061850(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061850 */
        u16 _v = 0x019Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x061854 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061858 */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    c->pc = 0x06185Cu;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_06185C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06185C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06185E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06185E */
        u8 _v = 0x37u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(85)), (u8)(_v));
    }
    { /* 0x061864 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061868u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_061868(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061868 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06186C */
        if (m68k_cond(c, 6)) { c->pc = 0x06187Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06186Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06186E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06186E */
        u16 _v = 0x0057u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061872 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061878u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_061878(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061878 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06187Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06187C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06187C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06187E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06187E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x061882 */
        if (m68k_cond(c, 11)) { c->pc = 0x061886u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061884u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061884(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061884 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061886(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061886 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(85)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x06188A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x06188E */
        if (m68k_cond(c, 6)) { c->pc = 0x0618AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061890u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061890(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061890 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061896u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_061896(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061896 */
        if (m68k_cond(c, 6)) { c->pc = 0x0618AEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061898u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061898(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061898 */
        u16 _v = 0x01ACu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x06189C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0618A2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0618A8 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(86)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    c->pc = 0x0618AEu;
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0618AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(85));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 1u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0618B2 */
        if (m68k_cond(c, 7)) { c->pc = 0x0618B6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0618B4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0618B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618B4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0618B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618B6 */
        u16 _v = 0x0190u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x0618BC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0618C0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0618C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618C0 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0618C4 */
        if (m68k_cond(c, 7)) { c->pc = 0x0618C8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0618C6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0618C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618C6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0618C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618C8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0618CC */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x0618D2 */
        u16 _v = 0x0079u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x0618D6 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0618DCu);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0618DC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618DC */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0618E0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0618E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618E2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x9000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0618EA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(107)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0618EE */
        u8 _v = 0x30u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x0618F2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0618F6u);
        c->pc = 0x061A5Eu;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_0618F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618F6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0618FA */
        if (m68k_cond(c, 7)) { c->pc = 0x0618FEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0618FCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0618FC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618FC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0618FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0618FE */
        u32 _v = 0x00060000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x061906 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06190Au;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_06190A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06190A */
        u8 _v = 0x40u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x06190E */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061912u);
        c->pc = 0x061A72u;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_061912(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061912 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _dst = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, (u8)0x24u, _dst);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061918 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x06191C */
        u32 _dst = c->d[0];
        u32 _r = m68k_sub32(c, (u32)0x8000u, _dst);
        c->d[0] = (u32)(_r);
    }
    { /* 0x061922 */
        u32 _dst = c->d[0];
        m68k_cmp32(c, (u32)0xFFF60000u, _dst);
    }
    c->cycles -= 66; c->total_cycles += 66ull;
    { /* 0x061928 */
        if (m68k_cond(c, 14)) { c->pc = 0x061930u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06192Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06192A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06192A */
        u32 _v = 0xFFF60000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x061930u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_061930(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061930 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x061934 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x90u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x06193A */
        if (m68k_cond(c, 5)) { c->pc = 0x06193Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06193Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06193C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06193C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06193E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06193E */
        u16 _v = 0x0090u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x061944 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061948 */
        u32 _v = 0x00240000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(106)), (u32)(_v));
    }
    { /* 0x061950 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061954u;
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_061954(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061954 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(107)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x061958 */
        u8 _v = 0x40u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x06195C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061960u);
        c->pc = 0x061A5Eu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_061960(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061960 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x8000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x061968 */
        if (m68k_cond(c, 11)) { c->pc = 0x061982u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06196Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06196A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06196A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xCu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x061970 */
        if (m68k_cond(c, 7)) { c->pc = 0x061980u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061972u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061972(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061972 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _dst = bus_read32(g, _a);
        m68k_cmp32(c, (u32)0x100000u, _dst);
    }
    c->cycles -= 26; c->total_cycles += 26ull;
    { /* 0x06197A */
        if (m68k_cond(c, 14)) { c->pc = 0x061980u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06197Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06197C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06197C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 2u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061980u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061980(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061980 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061982(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061982 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061988 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06198Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06198C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06198C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x061990 */
        if (m68k_cond(c, 7)) { c->pc = 0x061994u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061992u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061992(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061992 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061994(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061994 */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(4)), (u16)(_v));
    }
    { /* 0x06199A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06199C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06199C */
        u16 _v = 0x0B00u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0xFFFF9800u, (u16)(_v));
    }
    { /* 0x0619A2 */
        u32 _v = 0xFFFF0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x0619AA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0619AEu;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0619AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0619AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 2u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0619B2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0619B6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x0619BA */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x28u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x0619BE */
        u32 _tgt = 0x000068C8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0619C4u);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0619C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0619C4 */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x7u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0619C8 */
        if (m68k_cond(c, 5)) { c->pc = 0x0619D0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0619CAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0619CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0619CA */
        u16 _dst = m68k_get_d16(c, 6);
        m68k_cmp16(c, (u16)0xBu, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0619CE */
        if (m68k_cond(c, 5)) { c->pc = 0x0619D2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0619D0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0619D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0619D0 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0619D2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0619D2 */
        u32 _v = 0x00020000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(106)), (u32)(_v));
    }
    { /* 0x0619DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0619DE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0619E0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0619E0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0x1400u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0619E8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x4000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0619F0 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(107)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0619F4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, m68k_get_d8(c, 0), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0619F8 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x0619FC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x061A00 */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, (u16)0x28u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x061A04 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_sub16(c, (u16)0x10u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x061A08 */
        u32 _tgt = 0x000068C8u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061A0Eu);
        c->pc = _tgt;
    }
    c->cycles -= 156; c->total_cycles += 156ull;
}

void recomp_061A0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A0E */
        u8 _dst = m68k_get_d8(c, 6);
        m68k_cmp8(c, (u8)0x4u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x061A12 */
        if (m68k_cond(c, 7)) { c->pc = 0x061A16u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061A14u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061A14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A14 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061A16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A16 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061A1Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061A1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A1A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(106));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_sub32(c, (u32)0xA000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061A22 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(107)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x061A26 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, m68k_get_d8(c, 0), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061A2A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _dst = bus_read32(g, _a);
        u32 _r = m68k_add32(c, (u32)0x2000u, _dst);
        bus_write32(g, _a, (u32)(_r));
    }
    c->cycles -= 92; c->total_cycles += 92ull;
    { /* 0x061A32 */
        if (m68k_cond(c, 10)) { c->pc = 0x061A36u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061A34u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061A34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A34 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061A36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A36 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061A3A */
        u16 _v = 0x0038u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061A40 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061A44u;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_061A44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A44 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x061A48 */
        if (m68k_cond(c, 7)) { c->pc = 0x061A4Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061A4Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061A4A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A4A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061A4C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A4C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x80u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x80u));
    }
    { /* 0x061A52 */
        u16 _v = 0x000Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x061A58 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061A5C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 68; c->total_cycles += 68ull;
}

void recomp_061A5E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A5E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(86)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x061A62 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, m68k_get_d8(c, 0), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061A66 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(66)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x061A6A */
        u8 _d = m68k_get_d8(c, 1);
        u8 _r = (u8)(_d ^ m68k_get_d8(c, 0)); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->cycles -= 44; c->total_cycles += 44ull;
    { /* 0x061A6C */
        if (m68k_cond(c, 6)) { c->pc = 0x061A72u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061A70u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_061A70(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A70 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061A72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A72 */
        u32 _tgt = 0x00059730u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061A78u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_061A78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A78 */
        if (m68k_cond(c, 6)) { c->pc = 0x061A9Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061A7Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061A7A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A7A */
        u16 _v = 0x01ABu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x061A7E */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061A82 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061A86 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x061A8C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x061A92 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(10));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x20u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061A98 */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    c->pc = 0x061A9Cu;
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_061A9C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A9C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061A9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061A9E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061AA2 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x061AA4 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00061AA6u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061AA8 */
        c->pc = m68k_calc_index(c, 0x00061AAAu, 0x0002u);
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_061AB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061AB6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061ABA */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061AC0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061AC4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_061AC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061AC6 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x061ACA */
        if (m68k_cond(c, 7)) { c->pc = 0x061ACEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061ACCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061ACC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061ACC */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061ACE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061ACE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061AD2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061AD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061AD2 */
        u8 _v = 0x04u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x061AD6 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x061ADA */
        u8 _s = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(86)));
        m68k_set_d8(c, 0, m68k_sub8(c, _s, m68k_get_d8(c, 0)));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x061ADE */
        if (m68k_cond(c, 10)) { c->pc = 0x061AE2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061AE0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061AE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061AE0 */
        u8 _v = m68k_get_d8(c, 1);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x061AE2u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_061AE2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061AE2 */
        u8 _v = m68k_get_d8(c, 1);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(85)), (u8)(_v));
    }
    { /* 0x061AE6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061AEAu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_061AEA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061AEA */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(85)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x061AEE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _d = bus_read8(g, _a);
        u8 _r = m68k_add8(c, m68k_get_d8(c, 0), _d);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061AF2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(86)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x061AF6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, (u8)0x80u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->cycles -= 48; c->total_cycles += 48ull;
    { /* 0x061AFA */
        if (m68k_cond(c, 10)) { c->pc = 0x061AFEu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061AFCu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061AFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061AFC */
        u8 _v = m68k_get_d8(c, 0);
        u8 _r = m68k_neg8(c, _v);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x061AFEu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_061AFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061AFE */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0x3u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x061B02 */
        if (m68k_cond(c, 3)) { c->pc = 0x061B06u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061B04u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061B04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B04 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061B06(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B06 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061B0C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061B10u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_061B10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B10 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x061B14 */
        if (m68k_cond(c, 7)) { c->pc = 0x061B18u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061B16u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061B16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B16 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061B18(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B18 */
        u16 _v = 0x000Fu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x061B1E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061B22 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_061B24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B24 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(4)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061B28 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x061B2A */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00061B2Cu, 0x000Au));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x061B2E */
        u32 _tgt = m68k_calc_index(c, 0x00061B30u, 0x0006u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061B32u);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_061B32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B32 */
        c->pc = 0x0611C6u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_061B40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B40 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(76)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x061B44 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(70)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x061B48 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x061B4E */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(68)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x061B52 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(70)));
        c->a[2] = (u32)(_v);
    }
    { /* 0x061B56 */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x02u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v & ~0x02u));
    }
    { /* 0x061B5C */
        u8 _v = 0x0Fu;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x061B60 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061B66u);
        c->pc = _tgt;
    }
    c->cycles -= 136; c->total_cycles += 136ull;
}

void recomp_061B66(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B66 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(84));
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst & 0x3Fu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061B6C */
        u16 _v = 0x0120u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x061B72 */
        u8 _v = 0xC0u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(86)), (u8)(_v));
    }
    { /* 0x061B78 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061B7E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061B82u;
    c->cycles -= 84; c->total_cycles += 84ull;
}

void recomp_061B82(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B82 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x061B86 */
        if (m68k_cond(c, 7)) { c->pc = 0x061B8Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061B88u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061B88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B88 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061B8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B8A */
        u32 _v = 0xFFFF0000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x061B92 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061B96u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_061B96(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B96 */
        u8 _v = 0x40u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x061B9A */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061B9Eu);
        c->pc = 0x0611FEu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_061B9E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061B9E */
        u8 _v = 0x40u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x061BA2 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x061BA6u);
        c->pc = 0x06122Cu;
    }
    c->cycles -= 26; c->total_cycles += 26ull;
}

void recomp_061BA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061BA6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x120u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x061BAC */
        if (m68k_cond(c, 15)) { c->pc = 0x061BB0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061BAEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061BAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061BAE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061BB0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061BB0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x061BB4 */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x061BBA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061BBEu;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_061BBE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061BBE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x061BC2 */
        if (m68k_cond(c, 7)) { c->pc = 0x061BC6u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061BC4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061BC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061BC4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061BC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061BC6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x061BCAu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061BCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061BCA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_sub8(c, 8u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x061BCE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(86));
        u8 _dst = bus_read8(g, _a);
        m68k_cmp8(c, (u8)0xC0u, _dst);
    }
    c->cycles -= 32; c->total_cycles += 32ull;
    { /* 0x061BD4 */
        if (m68k_cond(c, 7)) { c->pc = 0x061BD8u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x061BD6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_061BD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061BD6 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_061BD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x061BD8 */
        u16 _v = 0x0003u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x061BDE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x061BE2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_062088(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x062088 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06208C */
        u8 _v = bus_read8(g, 0xFFFFA0DAu);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x062090 */
        if (m68k_cond(c, 11)) { c->pc = 0x062094u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x062092u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_062092(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x062092 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_062094(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x062094 */
        u32 _v = 0x0008A5C2u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x06209C */
        u32 _a = 0xFFFFA0D9u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x0620A0 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0620A4 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0621E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0621E6 */
        c->a[5] = 0xFFFF9844u;
    }
    { /* 0x0621EA */
        u32 _tgt = 0x000597D6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0621F0u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0621F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0621F0 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        c->d[3] = (u32)(_v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0621F2 */
        if (m68k_cond(c, 7)) { c->pc = 0x062210u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0621F4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0621F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0621F4 */
        u32 _v = c->d[3];
        c->a[2] = (u32)(_v);
    }
    { /* 0x0621F6 */
        u16 _v = 0x01ABu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x0621FA */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0621FE */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[2] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x062202 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x062206 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[2] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x06220A */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(28));
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06220E */
        c->pc = 0x0621F0u;
    }
    c->cycles -= 94; c->total_cycles += 94ull;
}

void recomp_062210(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x062210 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0637F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0637F2 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x0637F6 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[2], 0x0006u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    c->pc = 0x0637FAu;
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_063ACE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x063ACE */
        if (m68k_cond(c, 11)) { c->pc = 0x063B24u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x063AD0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_063AD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x063AD0 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x063AD6u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_063AD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x063AD6 */
        if (m68k_cond(c, 6)) { c->pc = 0x063AFAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x063AD8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_063AD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x063AD8 */
        u16 _v = 0x01B9u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x063ADC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x063AE2 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x063AE6 */
        u16 _v = 0x0B00u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x063AEA */
        u32 _tgt = 0x00059A98u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x063AF0u);
        c->pc = _tgt;
    }
    c->cycles -= 76; c->total_cycles += 76ull;
}

void recomp_063AF0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x063AF0 */
        u32 _r = (c->d[2] >> 16) | (c->d[2] << 16);
        c->d[2] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x063AF2 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_add16(c, (u16)0x10u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x063AF6 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    c->pc = 0x063AFAu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_063AFA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x063AFA */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x063AFE */
        u16 _v = 0x0140u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x063B02 */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x063B06 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, (u16)0xCu, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x063B0A */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x063B0C */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x18u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x063B10 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x063B12 */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = m68k_sub16(c, (u16)0x10u, _dst);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x063B16 */
        u16 _s = m68k_get_d16(c, 2);
        m68k_set_d16(c, 7, m68k_sub16(c, _s, m68k_get_d16(c, 7)));
    }
    { /* 0x063B18 */
        u16 _v = 0x0020u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x063B1C */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x063B22u);
        c->pc = _tgt;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_063B22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x063B22 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_063B24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x063B24 */
        c->pc = 0x00059AB6u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0658E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0658E4 */
        u32 _a = m68k_calc_index(c, c->a[1], 0x8042u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x4EB9000Au); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0658EC */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    { /* 0x0658F2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 66; c->total_cycles += 66ull;
    { /* 0x0658F6 */
        if (m68k_cond(c, 11)) { c->pc = 0x065914u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0658F8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0658F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0658F8 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xFu, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0658FE */
        if (m68k_cond(c, 13)) { c->pc = 0x065914u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x065900u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_065900(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x065900 */
        u16 _v = 0xFFFFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x065906 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06590A */
        u16 _v = 0x004Fu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06590E */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x065914u);
        c->pc = _tgt;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_065914(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x065914 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(116));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x065918 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(118));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_sub16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06591C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x065920 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x065924 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(18)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x065928 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06592C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x065930 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x065932 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00065934u, 0x0056u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x065936 */
        u32 _tgt = m68k_calc_index(c, 0x00065938u, 0x0052u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06593Au);
        c->pc = _tgt;
    }
    c->cycles -= 164; c->total_cycles += 164ull;
}

void recomp_06593A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06593A */
        u32 _tgt = 0x00059ADCu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x065940u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_065940(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x065940 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x065944 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x065948 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, (u16)0x20u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x06594C */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x065950 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x065954 */
        u32 _tgt = 0x000598D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06595Au);
        c->pc = _tgt;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_06595A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06595A */
        u8 _v = m68k_get_d8(c, 4);
        u8 _r = m68k_add8(c, 8u, _v);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x06595C */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 4), 2u);
        m68k_set_d16(c, 4, _r);
    }
    { /* 0x06595E */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = (u16)(_dst & 0x3Cu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x065962 */
        c->a[0] = 0x00065A0Au;
    }
    { /* 0x065968 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[0], 0x4000u));
        c->a[0] = (u32)(_v);
    }
    { /* 0x06596C */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(0)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    { /* 0x065972 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(119));
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
    { /* 0x065978 */
        if (m68k_cond(c, 7)) { c->pc = 0x065980u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06597Au; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06597A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06597A */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(4)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(22)), (u32)(_v));
    }
    c->pc = 0x065980u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_065980(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x065980 */
        u16 _v = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(8)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x065986 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_06598A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06598A */
        u16 _dst = m68k_get_d16(c, 2);
        u16 _r = (u16)(_dst | 0xDEu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 2, (u16)(_r));
    }
    { /* 0x06598E */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 2, (u8)(_v));
    }
    { /* 0x065992 */
        c->d[0] = 0x00000064u; m68k_set_nz32(c, 0x00000064u);
    }
    { /* 0x065994 */
        u32 _tgt = 0x00059BE6u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06599Au);
        c->pc = _tgt;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_06599A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06599A */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0659A0u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0659A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0659A0 */
        if (m68k_cond(c, 6)) { c->pc = 0x0659C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0659A2u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0659A2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0659A2 */
        u16 _v = 0x01D4u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0659A6 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(44)));
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(44)), (u8)(_v));
    }
    { /* 0x0659AC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x0659B2 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x0659B8 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(120)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 88; c->total_cycles += 88ull;
    { /* 0x0659BC */
        if (m68k_cond(c, 7)) { c->pc = 0x0659C2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0659BEu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0659BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0659BE */
        u32 _v = c->d[0];
        c->a[0] = (u32)(_v);
    }
    { /* 0x0659C0 */
        u32 _a = c->a[0];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x0659C2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0659C2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0659C2 */
        u32 _tgt = 0x000596D0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0659C8u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0659C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0659C8 */
        u32 _a = c->a[1];
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x0659CA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_065A0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x065A0A */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A0E */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->pc = 0x065A12u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_065A10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x065A10 */
        c->a[2] += 5u;
    }
    c->pc = 0x065A12u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_065A12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x065A12 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A16 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A1A */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A1E */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A22 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A26 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A2A */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A2E */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A32 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x5Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A36 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A3A */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A3E */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A42 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x065A46 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x4Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    c->pc = 0x065A4Au;
    c->cycles -= 112; c->total_cycles += 112ull;
}

void recomp_067A0A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x067A0A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(64)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x067A0E */
        if (m68k_cond(c, 6)) { c->pc = 0x067A12u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x067A10u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_067A10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x067A10 */
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x067A12u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_067A12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x067A12 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_069A0E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x069A0E */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0xFBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x069A12 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x069A16 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x069A1A */
        u32 _a = m68k_calc_index(c, c->a[6], 0x00A6u);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x88u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x069A20 */
        u16 _v = 0x0064u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x069A26 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x069A2A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 98; c->total_cycles += 98ull;
    { /* 0x069A2E */
        if (m68k_cond(c, 7)) { c->pc = 0x069A32u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x069A30u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_069A30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x069A30 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_069A32(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x069A32 */
        u8 _v = 0x14u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x069A36 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x069A3Cu);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_069A3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x069A3C */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFF8860u, (u32)(_v));
    }
    { /* 0x069A42 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, 0xFFFF8864u, (u32)(_v));
    }
    { /* 0x069A48 */
        u16 _v = 0x0092u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x069A4C */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x069A52u);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_069A52(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x069A52 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    { /* 0x069A58 */
        u16 _v = 0x0130u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(74)), (u16)(_v));
    }
    { /* 0x069A5E */
        u16 _v = 0x001Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x069A64 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x069A68 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 88; c->total_cycles += 88ull;
    { /* 0x069A6C */
        if (m68k_cond(c, 6)) { c->pc = 0x069A88u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x069A6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_069A6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x069A6E */
        u32 _v = 0x0006A00Au;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x069A76 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(42));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x069A7A */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(22));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x069A7E */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x069A84 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x069A88u;
    c->cycles -= 108; c->total_cycles += 108ull;
}

void recomp_069A88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x069A88 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06A00A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06A00A */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x06A00E */
        u32 _s = bus_read32(g, m68k_calc_index(c, c->a[4], 0x0004u));
        m68k_set_d32(c, 4, m68k_add32(c, _s, m68k_get_d32(c, 4)));
    }
    c->pc = 0x06A012u;
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_06B454(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06B454 */
        u8 _dst = m68k_get_d8(c, 6);
        u8 _r = (u8)(_dst | 0x6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 6, (u8)(_r));
    }
    { /* 0x06B458 */
        u32 _v = bus_read32(g, (u32)(c->a[5] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    c->pc = 0x06B45Eu;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_06B45E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06B45E */
        u8 _v = bus_read8(g, 0xFFFF9821u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06B462 */
        if (m68k_cond(c, 7)) { c->pc = 0x06B46Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06B464u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06B464(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06B464 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06B468u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06B468(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06B468 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06B46Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06B46C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06B46C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06D26A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D26A */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[7] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x06D26C */
        u32 _bit = 1u << (c->d[2] & 31u);
        if (c->d[3] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x06D26E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst ^ 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x06D272u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_06D272(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D272 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[7] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x06D274 */
        u32 _bit = 1u << (c->d[2] & 31u);
        if (c->d[3] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x06D276u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_06D27A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    c->pc = 0x06D27Au;
    int _fc = m68k_step_interp(g);
    c->cycles -= _fc; c->total_cycles += (u64)_fc;
    return;
}

void recomp_06D27E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D27E */
        u32 _bit = 1u << (c->d[2] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x06D280u;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_06D280(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D280 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[6] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x06D282 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[7] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x06D284 */
        if (c->d[0] & 0x00000200u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x06D288 */
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[3] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    { /* 0x06D28A */
        u32 _a = m68k_calc_index(c, c->a[0], 0x337Cu);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x6F0Cu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D290 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x06D294 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D298 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 96; c->total_cycles += 96ull;
}

void recomp_06D286(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D286 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x7D0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06D28C */
        if (m68k_cond(c, 15)) { c->pc = 0x06D29Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06D28Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06D28E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D28E */
        u16 _v = 0x0004u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(2)), (u16)(_v));
    }
    { /* 0x06D294 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D298 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_06D29A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D29A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(102)));
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x06D29E */
        if (m68k_cond(c, 7)) { c->pc = 0x06D2B4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06D2A0u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06D2A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D2A0 */
        u32 _v = c->d[0];
        c->a[2] = (u32)(_v);
    }
    { /* 0x06D2A2 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(102));
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_add32(c, 1u, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06D2A6 */
        u8 _v = bus_read8(g, c->a[2]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->cycles -= 36; c->total_cycles += 36ull;
    { /* 0x06D2A8 */
        if (m68k_cond(c, 7)) { c->pc = 0x06D2B4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06D2AAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06D2AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D2AA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(3)), (u8)(_v));
    }
    { /* 0x06D2AE */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D2B2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_06D2B4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D2B4 */
        c->a[2] = 0x0006D24Au;
    }
    { /* 0x06D2BA */
        u32 _tgt = 0x000006ACu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06D2C0u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_06D2C0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D2C0 */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x06D2C2 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x7u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x06D2C6 */
        u16 _r = (u16)m68k_shift_op(c, 1, 1, 16, m68k_get_d16(c, 0), 2u);
        m68k_set_d16(c, 0, _r);
    }
    { /* 0x06D2C8 */
        u32 _v = bus_read32(g, m68k_calc_index(c, c->a[2], 0x0000u));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(102)), (u32)(_v));
    }
    { /* 0x06D2CE */
        c->pc = 0x06D286u;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_06D8F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D8F6 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x662Eu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x06D8FA */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06D900u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06D900(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D900 */
        u16 _v = 0x01FFu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x06D904 */
        u32 _v = bus_read32(g, 0xFFFF8826u);
        c->a[2] = (u32)(_v);
    }
    { /* 0x06D908 */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(6)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(6)), (u32)(_v));
    }
    { /* 0x06D90E */
        u32 _v = bus_read32(g, (u32)(c->a[2] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x06D914 */
        u16 _v = 0x008Au;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06D918 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06D91Eu);
        c->pc = _tgt;
    }
    c->cycles -= 116; c->total_cycles += 116ull;
}

void recomp_06D91E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D91E */
        u16 _v = 0x0023u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x06D924 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D928 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_06D920(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D920 */
        c->a[3] -= 1u;
        u32 _a = c->a[3];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06D924 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D928 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_06D94A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D94A */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst | 0x5269u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x06D94E */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x69u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x06D952 */
        u32 _a = m68k_calc_index(c, c->a[4], 0x337Cu);
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x6622u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D958 */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x74u); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D95C */
        u16 _v = 0x8484u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x06D962 */
        u16 _v = 0x00C0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(76)), (u16)(_v));
    }
    { /* 0x06D968 */
        u16 _v = 0x00A0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(80)), (u16)(_v));
    }
    { /* 0x06D96E */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9820u, (u8)(_v));
    }
    { /* 0x06D974 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D978 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 150; c->total_cycles += 150ull;
}

void recomp_06D96C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D96C */
        u32 _a = c->a[0];
        u16 _dst = bus_read16(g, _a);
        u16 _r = (u16)(_dst | 0x11FCu); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D970 */
        u32 _dst = c->d[0];
        u32 _r = (u32)(_dst | 0x98205269u); m68k_set_nz32(c, _r);
        c->d[0] = (u32)(_r);
    }
    { /* 0x06D976 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x75u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x06D97A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 52; c->total_cycles += 52ull;
    { /* 0x06D97E */
        if (m68k_cond(c, 6)) { c->pc = 0x06D986u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06D980u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06D980(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D980 */
        c->pc = 0x0006D286u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06D986(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D986 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06D98E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D98E */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x0006D990u, 0x0006u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06D992 */
        c->pc = m68k_calc_index(c, 0x0006D994u, 0x0002u);
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_06D9A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D9A0 */
        u16 _v = 0x8B8Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x06D9A6 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06D9AA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(18));
        u32 _v = bus_read32(g, _a);
        u32 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06D9AE */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x06D9B4 */
        u8 _v = 0x82u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9820u, (u8)(_v));
    }
    { /* 0x06D9BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D9BE */
        u32 _v = 0x00A00000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x06D9C4 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x06D9C8 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x06D9CA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06D9CE */
        u32 _v = 0x00F80000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x06D9D4 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x06D9D8 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x06D9DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06D9DE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 268; c->total_cycles += 268ull;
    { /* 0x06D9E2 */
        if (m68k_cond(c, 6)) { c->pc = 0x06DA14u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06D9E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06D9B0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D9B0 */
        c->sr |= 0x14u;
    }
    { /* 0x06D9B4 */
        u8 _v = 0x82u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9820u, (u8)(_v));
    }
    { /* 0x06D9BA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x06D9BE */
        u32 _v = 0x00A00000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x06D9C4 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x06D9C8 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x06D9CA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06D9CE */
        u32 _v = 0x00F80000u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x06D9D4 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_d32(c, 0, m68k_sub32(c, _s, m68k_get_d32(c, 0)));
    }
    { /* 0x06D9D8 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x06D9DA */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x06D9DE */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 208; c->total_cycles += 208ull;
    { /* 0x06D9E2 */
        if (m68k_cond(c, 6)) { c->pc = 0x06DA14u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06D9E4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06D9E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D9E4 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06D9EAu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_06D9EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06D9EA */
        u16 _v = 0x0300u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x06D9EE */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(86)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(66)), (u32)(_v));
    }
    { /* 0x06D9F4 */
        u32 _v = 0xFFFF8000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(74)), (u32)(_v));
    }
    { /* 0x06D9FC */
        u32 _a = 0xFFFF9802u;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x06DA00 */
        u16 _v = 0x0046u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x06DA06 */
        u16 _v = 0x0098u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06DA0A */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06DA10u);
        c->pc = _tgt;
    }
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_06DA10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA10 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06DA14u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06DA14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA14 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06DA16(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA16 */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06DA1Au);
        c->pc = 0x06DA62u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_06DA1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA1A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06DA1E */
        if (m68k_cond(c, 6)) { c->pc = 0x06DA2Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06DA20u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06DA20(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA20 */
        u8 _v = 0x8Cu;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x06DA26 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06DA2Au;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_06DA2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA2A */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06DA2C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA2C */
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x06DA30u);
        c->pc = 0x06DA62u;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_06DA30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA30 */
        u8 _v = bus_read8(g, 0xFFFF9802u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06DA34 */
        if (m68k_cond(c, 7)) { c->pc = 0x06DA46u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06DA36u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06DA36(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA36 */
        u8 _v = 0x81u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9820u, (u8)(_v));
    }
    { /* 0x06DA3C */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x06DA42 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x06DA46u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_06DA46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA46 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06DA48(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA48 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x06DA4C */
        if (m68k_cond(c, 7)) { c->pc = 0x06DA50u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06DA4Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06DA4E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA4E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_06DA50(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA50 */
        u8 _v = 0x80u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF9820u, (u8)(_v));
    }
    { /* 0x06DA56 */
        u16 _v = 0x8484u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x06DA5C */
        c->pc = 0x0006D286u;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_06DA62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA62 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06DA66 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0x1Fu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x06DA6A */
        if (m68k_cond(c, 6)) { c->pc = 0x06DA76u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x06DA6Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_06DA6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA6C */
        u16 _v = 0x0098u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x06DA70 */
        c->pc = 0x000A8042u;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_06DA76(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x06DA76 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_070000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070000 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x98u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x070004 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 2), 1u);
        m68k_set_d32(c, 2, _r);
    }
    { /* 0x070006 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(111)));
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 30; c->total_cycles += 30ull;
    { /* 0x07000A */
        if (m68k_cond(c, 10)) { c->pc = 0x07000Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x07000Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_07000C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07000C */
        u32 _v = c->d[2];
        u32 _r = m68k_neg32(c, _v);
        c->d[2] = (u32)(_r);
    }
    c->pc = 0x07000Eu;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_07000E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07000E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 2), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x070012 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 0), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x070016 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_070D12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D12 */
        u16 _v = 0x0010u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 2, (u16)(_v));
    }
    { /* 0x070D16 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(6)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x070D1A */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x070D1E */
        u16 _v = 0x0001u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 3, (u16)(_v));
    }
    { /* 0x070D22 */
        u16 _dst = m68k_get_d16(c, 5);
        u16 _r = m68k_sub16(c, (u16)0x28u, _dst);
        m68k_set_d16(c, 5, (u16)(_r));
    }
    { /* 0x070D26 */
        u16 _v = m68k_get_d16(c, 5);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x070D28 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x50u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x070D2C */
        u16 _dst = m68k_get_d16(c, 7);
        u16 _r = m68k_sub16(c, (u16)0x28u, _dst);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    { /* 0x070D30 */
        u16 _v = m68k_get_d16(c, 7);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 6, (u16)(_v));
    }
    { /* 0x070D32 */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, (u16)0x50u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x070D36 */
        u32 _tgt = 0x00007EC0u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x070D3Cu);
        c->pc = _tgt;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_070D3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D3C */
        u16 _v = m68k_get_d16(c, 3);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x070D3E */
        if (m68k_cond(c, 7)) { c->pc = 0x070D7Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x070D40u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_070D40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D40 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(112));
        u16 _d = bus_read16(g, _a);
        u16 _r = m68k_add16(c, m68k_get_d16(c, 3), _d);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x070D44 */
        u8 _v = 0x14u;
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(110)), (u8)(_v));
    }
    { /* 0x070D4A */
        u8 _v = m68k_get_d8(c, 2);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[1] + (u32)(s32)(44)), (u8)(_v));
    }
    { /* 0x070D4E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(76));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x80u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x070D54 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(76));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x600u, _dst);
    }
    c->cycles -= 80; c->total_cycles += 80ull;
    { /* 0x070D5A */
        if (m68k_cond(c, 13)) { c->pc = 0x070D62u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x070D5Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_070D5C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D5C */
        u16 _v = 0x0600u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(76)), (u16)(_v));
    }
    c->pc = 0x070D62u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_070D62(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D62 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x070D66 */
        u16 _s = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(62)));
        m68k_set_d16(c, 0, m68k_sub16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x070D6A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 4u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    c->cycles -= 28; c->total_cycles += 28ull;
    { /* 0x070D6C */
        if (m68k_cond(c, 5)) { c->pc = 0x070D7Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x070D6Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_070D6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D6E */
        u16 _v = 0x00B1u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x070D72 */
        u32 _tgt = 0x000A8042u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x070D78u);
        c->pc = _tgt;
    }
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_070D78(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D78 */
        u16 _v = bus_read16(g, 0xFFFFA000u);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(62)), (u16)(_v));
    }
    c->pc = 0x070D7Eu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_070D7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D7E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x070D82 */
        u16 _s = m68k_get_d16(c, 0);
        m68k_set_d16(c, 0, m68k_add16(c, _s, m68k_get_d16(c, 0)));
    }
    { /* 0x070D84 */
        u16 _v = bus_read16(g, m68k_calc_index(c, 0x00070D86u, 0x0048u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x070D88 */
        u32 _tgt = m68k_calc_index(c, 0x00070D8Au, 0x0044u);
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x070D8Cu);
        c->pc = _tgt;
    }
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_070D8C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D8C */
        u32 _tgt = 0x0000574Cu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x070D92u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_070D92(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D92 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(2)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x070D96 */
        if (m68k_cond(c, 11)) { c->pc = 0x070DCAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x070D98u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_070D98(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070D98 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(66));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x100u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x070D9E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(64));
        u16 _dst = bus_read16(g, _a);
        u16 _r = m68k_add16(c, (u16)0x1C0u, _dst);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x070DA4 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(111));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 2u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x070DA8 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(111)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x070DAC */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(76)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x070DB0 */
        u32 _tgt = 0x00059A98u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x070DB6u);
        c->pc = _tgt;
    }
    c->cycles -= 104; c->total_cycles += 104ull;
}

void recomp_070DB6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070DB6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x070DB8 */
        if (m68k_cond(c, 10)) { c->pc = 0x070DBCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x070DBAu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_070DBA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070DBA */
        u32 _v = c->d[0];
        u32 _r = m68k_neg32(c, _v);
        c->d[0] = (u32)(_r);
    }
    c->pc = 0x070DBCu;
    c->cycles -= 6; c->total_cycles += 6ull;
}

void recomp_070DBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070DBC */
        u32 _r = (u32)m68k_shift_op(c, 1, 1, 32, m68k_get_d32(c, 0), 4u);
        m68k_set_d32(c, 0, _r);
    }
    { /* 0x070DBE */
        u32 _r = (c->d[0] >> 16) | (c->d[0] << 16);
        c->d[0] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x070DC0 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = m68k_add16(c, (u16)0x180u, _dst);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x070DC4 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(68)), (u16)(_v));
    }
    { /* 0x070DC8 */
        u16 _r = (u16)m68k_shift_op(c, 1, 0, 16, m68k_get_d16(c, 0), 2u);
        m68k_set_d16(c, 0, _r);
    }
    c->pc = 0x070DCAu;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_070DCA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070DCA */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_070DCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070DCE */
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v | _bit));
    }
    c->pc = 0x070DD0u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_070FA4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070FA4 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0xFFFF983Eu, (u8)(_v));
    }
    { /* 0x070FAA */
        u32 _v = 0x00070F92u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(38)), (u32)(_v));
    }
    { /* 0x070FB2 */
        u8 _v = 0x1Du;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 7, (u8)(_v));
    }
    { /* 0x070FB6 */
        u32 _tgt = 0x00059658u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x070FBCu);
        c->pc = _tgt;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_070FBC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070FBC */
        u16 _v = 0x0120u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(6)), (u16)(_v));
    }
    { /* 0x070FC2 */
        u16 _v = 0x00E0u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x070FC8 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(10)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(70)), (u32)(_v));
    }
    { /* 0x070FCE */
        c->a[5] = 0xFFFF9844u;
    }
    { /* 0x070FD2 */
        u16 _v = 0x0024u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 5, (u16)(_v));
    }
    { /* 0x070FD6 */
        u32 _tgt = 0x00059820u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x070FDCu);
        c->pc = _tgt;
    }
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_070FDC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070FDC */
        c->d[4] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x070FDEu;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_070FDE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070FDE */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x070FE0 */
        u16 _v = m68k_get_d16(c, 4);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    { /* 0x070FE2 */
        c->d[5] = 0x00000005u; m68k_set_nz32(c, 0x00000005u);
    }
    c->pc = 0x070FE4u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_070FE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070FE4 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x070FE6 */
        if (m68k_cond(c, 7)) { c->pc = 0x07100Au; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x070FE8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_070FE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x070FE8 */
        u32 _v = c->d[0];
        c->a[6] = (u32)(_v);
    }
    { /* 0x070FEA */
        u16 _v = 0x0338u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x070FEE */
        u32 _v = c->a[1];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[6] + (u32)(s32)(120)), (u32)(_v));
    }
    { /* 0x070FF2 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(64)), (u8)(_v));
    }
    { /* 0x070FF6 */
        u8 _v = m68k_get_d8(c, 7);
        m68k_set_nz8(c, _v);
        bus_write8(g, (u32)(c->a[6] + (u32)(s32)(66)), (u8)(_v));
    }
    { /* 0x070FFA */
        u16 _dst = m68k_get_d16(c, 6);
        u16 _r = m68k_add16(c, (u16)0x15u, _dst);
        m68k_set_d16(c, 6, (u16)(_r));
    }
    { /* 0x070FFE */
        u16 _v = m68k_get_d16(c, 7);
        u16 _r = m68k_add16(c, 8u, _v);
        m68k_set_d16(c, 7, (u16)(_r));
    }
    c->cycles -= 68; c->total_cycles += 68ull;
    { /* 0x071000 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 5) - 1u);
            m68k_set_d16(c, 5, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x070FE4u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x071004u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x071004u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_071004(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071004 */
        u16 _dst = m68k_get_d16(c, 4);
        u16 _r = m68k_add16(c, (u16)0x15u, _dst);
        m68k_set_d16(c, 4, (u16)(_r));
    }
    { /* 0x071008 */
        c->pc = 0x070FDEu;
    }
    c->cycles -= 18; c->total_cycles += 18ull;
}

void recomp_07100A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07100A */
        u16 _v = 0x005Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x071010 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x071014 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_071016(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071016 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x07101A */
        if (m68k_cond(c, 6)) { c->pc = 0x07102Cu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x07101Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_07101C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07101C */
        u32 _tgt = 0x000582CAu;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x071022u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_071022(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071022 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x071026 */
        u16 _v = 0x003Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    c->pc = 0x07102Cu;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_07102C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07102C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_07102E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07102E */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x071032 */
        if (m68k_cond(c, 6)) { c->pc = 0x071044u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x071036u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_071036(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071036 */
        u32 _a = 0xFFFF983Eu;
        u8 _v = bus_read8(g, _a);
        u8 _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07103A */
        u16 _v = 0x0078u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[1] + (u32)(s32)(116)), (u16)(_v));
    }
    { /* 0x071040 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x071044u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_071044(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071044 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_071046(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071046 */
        u16 _v = bus_read16(g, (u32)(c->a[1] + (u32)(s32)(116)));
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x07104A */
        if (m68k_cond(c, 6)) { c->pc = 0x071058u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x07104Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_07104C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07104C */
        u32 _v = 0x00010000u;
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(14)), (u32)(_v));
    }
    { /* 0x071054 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(2));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    c->pc = 0x071058u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_071058(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071058 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_07105A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07105A */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(70)));
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(10)), (u32)(_v));
    }
    { /* 0x071060 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(74));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 2u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x071064 */
        u8 _v = bus_read8(g, (u32)(c->a[1] + (u32)(s32)(74)));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x071068 */
        u16 _v = 0x0200u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x07106C */
        u32 _tgt = 0x00059A98u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x071072u);
        c->pc = _tgt;
    }
    c->cycles -= 88; c->total_cycles += 88ull;
}

void recomp_071072(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071072 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(10));
        u32 _d = bus_read32(g, _a);
        u32 _r = m68k_add32(c, m68k_get_d32(c, 2), _d);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x071076 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(14)));
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 40; c->total_cycles += 40ull;
    { /* 0x07107A */
        if (m68k_cond(c, 11)) { c->pc = 0x071086u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x07107Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_07107C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07107C */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0x1A0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x071082 */
        if (m68k_cond(c, 13)) { c->pc = 0x071092u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x071084u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_071084(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071084 */
        c->pc = 0x07108Eu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_071086(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071086 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(6));
        u16 _dst = bus_read16(g, _a);
        m68k_cmp16(c, (u16)0xA0u, _dst);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x07108C */
        if (m68k_cond(c, 14)) { c->pc = 0x071092u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x07108Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_07108E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07108E */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(14));
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_neg32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    c->pc = 0x071092u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_071092(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x071092 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_078000(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x078000 */
        c->d[6] = 0x00000006u; m68k_set_nz32(c, 0x00000006u);
    }
    { /* 0x078002 */
        u32 _tgt = 0x0005825Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x078008u);
        c->pc = _tgt;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_078008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x078008 */
        u32 _tgt = 0x0005974Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x07800Eu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_07800E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07800E */
        u16 _v = 0x043Au;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x078012 */
        u32 _v = c->a[6];
        m68k_set_nz32(c, _v);
        bus_write32(g, (u32)(c->a[1] + (u32)(s32)(124)), (u32)(_v));
    }
    { /* 0x078016 */
        u16 _v = 0x0050u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(10)), (u16)(_v));
    }
    { /* 0x07801C */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[6] + (u32)(s32)(64)), (u16)(_v));
    }
    { /* 0x078022 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(4));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 1u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x078026 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 92; c->total_cycles += 92ull;
}

void recomp_07BACE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BACE */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07BAD0 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[1], 0x320Bu));
        m68k_set_nz8(c, _v);
        c->a[1] -= 1u;
        bus_write8(g, c->a[1], (u8)(_v));
    }
    { /* 0x07BAD4 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[3], 0x1B20u));
        m68k_set_nz8(c, _v);
        c->a[2] -= 1u;
        bus_write8(g, c->a[2], (u8)(_v));
    }
    { /* 0x07BAD8 */
        c->a[6] -= 4u;
        u32 _v = bus_read32(g, c->a[6]);
        m68k_set_nz32(c, _v);
        c->d[7] = (u32)(_v);
    }
    { /* 0x07BADA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[6] = (u32)(_v);
    }
    c->pc = 0x07BADCu;
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_07BADC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BADC */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07BADE */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x07BAE2u;
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_07BB22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BB22 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, (u8)0x16u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BB26 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x20u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BB2A */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07BB2C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x16u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BB30 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BB34 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x0000u);
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst | 0x10016u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07BB3C */
        c->a[0] -= 1u;
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x07BB3Eu;
    c->cycles -= 82; c->total_cycles += 82ull;
}

void recomp_07BB40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BB40 */
        u32 _bit = 1u << (c->d[2] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07BB42 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x13u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07BB46 */
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x07BB48u;
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_07BB54(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BB54 */
        u32 _bit = 1u << (c->d[2] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07BB56 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        u8 _r = (u8)(_dst | 0x17u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07BB5A */
        u32 _a = c->a[0];
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x07BB5Cu;
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_07BBE0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BBE0 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BBE2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BBE6 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BBE8 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BBEA */
        u8 _v = m68k_get_d8(c, 7);
        u8 _r = m68k_negx8(c, _v);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07BBEC */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BBEE */
        c->pc = 0x07BBF8u;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_07BBF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BBF8 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, (u8)0x5u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BBFC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BC00 */
        u8 _v = bus_read8(g, c->a[1]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x07BC02 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_add8(c, (u8)0x1u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BC06 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BC0A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x07BC0Eu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_07BC38(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BC38 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BC3A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BC3E */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BC40 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07BC42u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_07BC88(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BC88 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BC8A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BC8E */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07BC90 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07BC92u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_07BCD8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BCD8 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BCDA */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BCDE */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07BCE0 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07BCE2u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_07BD30(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BD30 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BD32 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BD36 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07BD38 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07BD3Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_07BD80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BD80 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BD82 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BD86 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07BD88 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07BD8Au;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_07BDD0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BDD0 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BDD2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BDD6 */
        u32 _v = c->d[1];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BDD8 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BDDA */
        c->a[3] -= 2u;
        u32 _a = c->a[3];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07BDDC */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BDDE */
        c->pc = 0x07BE44u;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_07BE44(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BE44 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BE48 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    { /* 0x07BE4C */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x3u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x07BE50 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x07BE54 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->pc = 0x07BE58u;
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_07BE6C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BE6C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BE6E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BE72 */
        u16 _v = bus_read16(g, c->a[1]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07BE74 */
        if (c->d[0] & 0x00040000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07BE78 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BE7A */
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07BE7C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BE7E */
        c->pc = 0x07BE94u;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_07BE94(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BE94 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07BE96 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BE9A */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BE9E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, (u8)0x0u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BEA2 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst | 0x6Cu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07BEA6 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst | 0xDAu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07BEAA */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07BEAE */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x8Au); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07BEB2 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst & 0xAAu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07BEB6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BEBA */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->pc = 0x07BEBEu;
    c->cycles -= 110; c->total_cycles += 110ull;
}

void recomp_07BEC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BEC4 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BEC6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BECA */
        u32 _v = bus_read32(g, c->a[6]);
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BECC */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BECE */
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07BED0 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BED2 */
        c->pc = 0x07BEE8u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_07BEE8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BEE8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x07BEEC */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BEF0 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BEF4 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07BEF8 */
        u32 _a = (u32)(c->a[4] + (u32)(s32)(30));
        u8 _v = bus_read8(g, _a);
        u8 _bit = (u8)(1u << (c->d[4] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        bus_write8(g, _a, (u8)(_v ^ _bit));
    }
    c->pc = 0x07BEFCu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_07BF14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BF14 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BF16 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BF1A */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x07BF1C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BF1E */
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07BF20 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BF22 */
        c->pc = 0x07BF3Fu;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_07BF7E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BF7E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BF80 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BF84 */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07BF86 */
        if (c->d[0] & 0x00040000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07BF8A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BF8C */
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07BF8E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BF90 */
        c->pc = 0x07BFA6u;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_07BFA6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BFA6 */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07BFA8 */
        u32 _bit = 1u << (c->d[4] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
        c->d[0] &= ~_bit;
    }
    c->pc = 0x07BFAAu;
    c->cycles -= 14; c->total_cycles += 14ull;
}

void recomp_07BFD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BFD6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BFD8 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07BFDC */
        u16 _v = bus_read16(g, c->a[0]);
        c->a[0] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07BFDE */
        if (c->d[0] & 0x04000000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07BFE2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BFE4 */
        u32 _a = c->a[1];
        u8 _v = bus_read8(g, _a);
        c->a[1] += 1u;
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07BFE6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07BFE8 */
        c->pc = 0x07BFFEu;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_07BFFE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07BFFE */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07C000 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07C004 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x07C008u;
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_07C032(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C032 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C034 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C038 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x07C03A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C03C */
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C03E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C040 */
        c->pc = 0x07C05Du;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_07C0BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C0BA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C0BC */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C0C0 */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] += 4u;
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C0C2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C0C4 */
        u32 _a = c->a[6];
        u8 _v = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C0C6 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07C0C8 */
        c->pc = 0x07C0E9u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_07C112(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C112 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C114 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C118 */
        c->a[2] -= 2u;
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07C11A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C11C */
        c->a[3] -= 1u;
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C11E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07C120 */
        c->pc = 0x07C141u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_07C16A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C16A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C16C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C170 */
        c->a[2] -= 2u;
        u16 _v = bus_read16(g, c->a[2]);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07C172 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C174 */
        c->a[3] -= 1u;
        u32 _a = c->a[3];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C176 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07C178 */
        c->pc = 0x07C199u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_07C1BE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C1BE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C1C0 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C1C4 */
        u32 _v = bus_read32(g, (u32)(c->a[0] + (u32)(s32)(2048)));
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x07C1C8 */
        c->a[7] -= 2u;
        u32 _a = c->a[7];
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_add8(c, 4u, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C1CA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07C1CC */
        c->pc = 0x07C1EDu;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_07C216(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C216 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C218 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C21C */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(2048)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07C220 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x07C222 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C224 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(8192));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C228 */
        c->pc = 0x07C256u;
    }
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_07C256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C256 */
        u32 _r = (u32)m68k_shift_op(c, 0, 0, 32, m68k_get_d32(c, 6), (c->d[3] & 63u));
        m68k_set_d32(c, 6, _r);
    }
    { /* 0x07C258 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x6Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07C25C */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst & 0xCu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C260 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07C264 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->pc = 0x07C268u;
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_07C296(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C296 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C298 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C29C */
        u32 _v = bus_read32(g, 0x0007CA9Eu);
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x07C2A0 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(2048)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07C2A4 */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x07C2A6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C2A8 */
        u32 _a = (u32)(c->a[6] + (u32)(s32)(8192));
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C2AC */
        c->pc = 0x07C2DDu;
    }
    c->cycles -= 78; c->total_cycles += 78ull;
}

void recomp_07C2F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C2F2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C2F4 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C2F8 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[5], 0x2000u));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07C2FC */
        u32 _a = m68k_calc_index(c, c->a[6], 0x2000u);
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C300 */
        c->pc = 0x07C339u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_07C34E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C34E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C350 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C354 */
        u32 _v = bus_read32(g, 0x0007CB56u);
        m68k_set_nz32(c, _v);
        c->d[4] = (u32)(_v);
    }
    { /* 0x07C358 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(2048)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07C35C */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x07C35E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C360 */
        u32 _a = m68k_calc_index(c, c->a[3], 0x2000u);
        u8 _v = bus_read8(g, _a);
        u8 _r = m68k_negx8(c, _v);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C364 */
        c->pc = 0x07C39Au;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_07C378(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C378 */
        u32 _bit = 1u << (c->d[1] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07C37A */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07C37C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C37E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07C382 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07C386 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x1Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07C38A */
        u8 _sv = m68k_cond(c, 13) ? 0xFFu : 0x00u;
        bus_write8(g, c->a[0], (u8)(_sv));
    }
    { /* 0x07C38C */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst | 0x7Au); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C390 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x9Eu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07C394 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xAEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07C398 */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = (u8)(_dst & 0xDCu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    c->pc = 0x07C39Cu;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_07C39A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C39A */
        if (m68k_cond(c, 3)) { c->pc = 0x07C378u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x07C39Cu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_07C39C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C39C */
        u32 _a = c->a[6];
        u8 _dst = bus_read8(g, _a);
        c->a[6] += 1u;
        u8 _r = m68k_sub8(c, (u8)0x50u, _dst);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C3A0 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07C3A4 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x54u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->pc = 0x07C3A8u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_07C3BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C3BA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C3BC */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C3C0 */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(2048)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    c->pc = 0x07C3C4u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_07C41A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C41A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C41C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C420 */
        u16 _v = (u16)(c->a[2] & 0xFFFFu);
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x07C422 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x07C424u;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_07C492(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C492 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C494 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C498 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(2048)));
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07C49C */
        u16 _v = bus_read16(g, c->a[2]);
        c->a[2] += 2u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 4, (u16)(_v));
    }
    { /* 0x07C49E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x07C4A0u;
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_07C4F6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C4F6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C4F8 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C4FC */
        u32 _v = bus_read32(g, c->a[2]);
        c->a[0] = (u32)(_v);
    }
    { /* 0x07C4FE */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x07C500u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_07C552(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C552 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C554 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C558 */
        u32 _v = bus_read32(g, c->a[3]);
        c->a[0] = (u32)(_v);
    }
    { /* 0x07C55A */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x07C55Cu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_07C5AE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C5AE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C5B0 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C5B4 */
        u32 _v = bus_read32(g, c->a[6]);
        c->a[0] = (u32)(_v);
    }
    { /* 0x07C5B6 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x07C5B8 */
        u32 _a = c->a[7];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C5BA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x07C5BC */
        u32 _a = c->a[4];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 8u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C5BE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C5C0 */
        c->pc = 0x07C61Au;
    }
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_07C61A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C61A */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xE9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->pc = 0x07C61Eu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_07C636(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C636 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C638 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C63C */
        u32 _v = bus_read32(g, c->a[3]);
        c->a[3] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x07C63E */
        if (c->d[0] & 0x00002000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07C642 */
        if (c->d[0] & 0x10000000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07C646 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C648 */
        u32 _a = c->a[5];
        u16 _v = bus_read16(g, _a);
        c->a[5] += 2u;
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C64A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C64C */
        c->pc = 0x07C6ACu;
    }
    c->cycles -= 74; c->total_cycles += 74ull;
}

void recomp_07C696(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C696 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C698 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C69C */
        u32 _v = bus_read32(g, c->a[3]);
        c->a[3] += 4u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x07C69E */
        if (c->d[0] & 0x00002000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07C6A2 */
        if (c->d[0] & 0x00000001u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07C6A6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C6A8 */
        u32 _a = c->a[5];
        u16 _v = bus_read16(g, _a);
        c->a[5] += 2u;
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C6AA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07C6ACu;
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_07C6AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C6AC */
        c->pc = 0x07C70Cu;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_07C6FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C6FA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C6FC */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C700 */
        u32 _v = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(4096)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x07C704 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07C706 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C708 */
        c->a[6] -= 2u;
        u32 _a = c->a[6];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C70A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07C70Cu;
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_07C70C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C70C */
        c->pc = 0x07C756u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_07C752(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C752 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C754 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C758 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07C75A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C75C */
        c->a[6] -= 2u;
        u32 _a = c->a[6];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C75E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C760 */
        c->pc = 0x07C7AAu;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_07C756(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C756 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x07C758 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 0, (u16)(_v));
    }
    { /* 0x07C75A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C75C */
        c->a[6] -= 2u;
        u32 _a = c->a[6];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C75E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C760 */
        c->pc = 0x07C7AAu;
    }
    c->cycles -= 40; c->total_cycles += 40ull;
}

void recomp_07C7A6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C7A6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C7A8 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C7AC */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8192)));
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x07C7B0 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(8192));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C7B4 */
        c->pc = 0x07C822u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
}

void recomp_07C7AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C7AA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x07C7AC */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8192)));
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x07C7B0 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(8192));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C7B4 */
        c->pc = 0x07C822u;
    }
    c->cycles -= 42; c->total_cycles += 42ull;
}

void recomp_07C7FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C7FE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C800 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C804 */
        u32 _v = bus_read32(g, (u32)(c->a[6] + (u32)(s32)(4096)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x07C808 */
        u16 _v = bus_read16(g, (u32)(c->a[2] + (u32)(s32)(8192)));
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x07C80C */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(8192));
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C810 */
        c->pc = 0x07C87Eu;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_07C85A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C85A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C85C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C860 */
        u32 _v = bus_read32(g, (u32)(c->a[7] + (u32)(s32)(8192)));
        c->a[0] = (u32)(_v);
    }
    { /* 0x07C864 */
        u32 _a = m68k_calc_index(c, c->a[0], 0x2000u);
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C868 */
        c->pc = 0x07C8DBu;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_07C87E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C87E */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07C880 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst & 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07C884 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x07C888u;
    c->cycles -= 22; c->total_cycles += 22ull;
}

void recomp_07C8EA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C8EA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C8EC */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C8F0 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[6], 0x0800u));
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x07C8F4 */
        u32 _a = m68k_calc_index(c, c->a[7], 0x2000u);
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_negx16(c, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07C8F8 */
        c->pc = 0x07C978u;
    }
    c->cycles -= 54; c->total_cycles += 54ull;
}

void recomp_07C93E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C93E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C940 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C944 */
        u32 _v = 0x20004078u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x07C94A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C94C */
        c->pc = 0x07C9CCu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_07C978(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C978 */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C97C */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x24u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07C980 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xEAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07C984 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07C988 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->pc = 0x07C98Cu;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_07C992(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C992 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C994 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07C998 */
        u32 _v = 0x20004079u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x07C99E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C9A0 */
        c->pc = 0x07CA1Cu;
    }
    c->cycles -= 38; c->total_cycles += 38ull;
}

void recomp_07C9CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C9CC */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07C9D0 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x34u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07C9D4 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xEAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07C9D8 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07C9DC */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->pc = 0x07C9E0u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_07C9E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07C9E6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07C9E8 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x07C9ECu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_07CA1C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CA1C */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07CA20 */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07CA24 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xE8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07CA28 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xEAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07CA2C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07CA30 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07CA34 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07CA38 */
        u32 _a = m68k_calc_index(c, c->a[4], 0x2000u);
        u16 _d = bus_read16(g, _a);
        u16 _r = (u16)(_d | m68k_get_d16(c, 1)); m68k_set_nz16(c, _r);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07CA3C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CA40 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x07CA42 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CA44 */
        u32 _v = c->d[2];
        u32 _r = m68k_negx32(c, _v);
        c->d[2] = (u32)(_r);
    }
    { /* 0x07CA46 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07CA48 */
        u32 _s = c->d[1];
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x07CA4A */
        if (c->d[0] & 0x08000000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CA4E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x07CA50u;
    c->cycles -= 146; c->total_cycles += 146ull;
}

void recomp_07CA3A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CA3A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CA3C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CA40 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x07CA42 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CA44 */
        u32 _v = c->d[2];
        u32 _r = m68k_negx32(c, _v);
        c->d[2] = (u32)(_r);
    }
    { /* 0x07CA46 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07CA48 */
        u32 _s = c->d[1];
        u32 _r = (u32)(m68k_get_d32(c, 0) | _s); m68k_set_d32(c, 0, _r); m68k_set_nz32(c, _r);
    }
    { /* 0x07CA4A */
        if (c->d[0] & 0x08000000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CA4E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x07CA50u;
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_07CA8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CA8E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CA90 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CA94 */
        u32 _v = c->d[3];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x07CA96 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CA98 */
        u32 _v = c->d[4];
        u32 _r = m68k_negx32(c, _v);
        c->d[4] = (u32)(_r);
    }
    { /* 0x07CA9A */
        if (c->d[0] & 0x00000020u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CA9E */
        if (c->d[0] & 0x08000000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CAA2 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x07CAA4u;
    c->cycles -= 58; c->total_cycles += 58ull;
}

void recomp_07CB12(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CB12 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CB14 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CB18 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07CB1A */
        if (c->d[0] & 0x00000080u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CB1E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    c->pc = 0x07CB20u;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_07CB72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CB72 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CB74 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CB78 */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07CB7A */
        if (c->d[0] & 0x00001000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CB7E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07CB80u;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_07CBCC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CBCC */
        u16 _dvr = bus_read16(g, (u32)(c->a[0] + (u32)(s32)(8192)));
        c->pc = 0x07CBD0u;
        if (m68k_divu(g, c, 0, _dvr)) { c->cycles -= 38; c->total_cycles += 38; return; }
    }
    { /* 0x07CBD0 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CBD4 */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07CBD6 */
        if (c->d[0] & 0x00001000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CBDA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07CBDCu;
    c->cycles -= 178; c->total_cycles += 178ull;
}

void recomp_07CBCE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CBCE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CBD0 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CBD4 */
        u16 _v = (u16)(c->a[3] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07CBD6 */
        if (c->d[0] & 0x00001000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CBDA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07CBDCu;
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_07CC2A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CC2A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CC2C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CC30 */
        u16 _v = bus_read16(g, c->a[6]);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07CC32 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07CC34 */
        u32 _a = c->a[7];
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_negx32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07CC36 */
        if (c->d[0] & 0x02000000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CC3A */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x07CC3C */
        c->pc = 0x07CBCCu;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_07CC80(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CC80 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xC2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->pc = 0x07CC84u;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_07CC8A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CC8A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CC8C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CC90 */
        u32 _v = bus_read32(g, c->a[4]);
        c->a[4] += 4u;
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x07CC92 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07CC94 */
        u32 _a = c->a[7];
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_negx32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07CC96 */
        if (c->d[0] & 0x40000000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CC9A */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07CC9C */
        c->pc = 0x07CC3Bu;
    }
    c->cycles -= 80; c->total_cycles += 80ull;
}

void recomp_07CCE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CCE6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CCE8 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CCEC */
        u32 _a = c->a[1];
        u32 _v = bus_read32(g, _a);
        c->a[1] += 4u;
        u32 _r = m68k_add32(c, 4u, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07CCEE */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x07CCF0 */
        c->pc = 0x07CC80u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_07CD72(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CD72 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CD74 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CD78 */
        c->a[0] -= 4u;
        u32 _v = bus_read32(g, c->a[0]);
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
    }
    { /* 0x07CD7A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CD7C */
        u32 _a = c->a[7];
        u32 _v = bus_read32(g, _a);
        c->a[7] += 4u;
        u32 _r = m68k_negx32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07CD7E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CD80 */
        c->pc = 0x07CD23u;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_07CDE6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CDE6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CDE8 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CDEC */
        u32 _a = (u32)(c->a[2] + (u32)(s32)(8192));
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_negx32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07CDF0 */
        c->pc = 0x07CD99u;
    }
    c->cycles -= 46; c->total_cycles += 46ull;
}

void recomp_07CE00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CE00 */
        u8 _s = m68k_get_d8(c, 5);
        m68k_cmp8(c, _s, m68k_get_d8(c, 2));
    }
    { /* 0x07CE02 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07CE06 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[6], 0x0601u));
        m68k_set_nz16(c, _v);
        c->a[2] -= 2u;
        bus_write16(g, c->a[2], (u16)(_v));
    }
    { /* 0x07CE0A */
        u32 _bit = 1u << (c->d[0] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CE0C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07CE10 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x07CE14u;
    c->cycles -= 52; c->total_cycles += 52ull;
}

void recomp_07CE3E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CE3E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CE40 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CE44 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[0], 0x2000u));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07CE48 */
        u32 _a = m68k_calc_index(c, c->a[1], 0x1000u);
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_negx32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07CE4C */
        c->pc = 0x07CE00u;
    }
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_07CE56(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CE56 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07CE58 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(4096)));
        u32 _r = (u32)(m68k_get_d32(c, 4) | _s); m68k_set_d32(c, 4, _r); m68k_set_nz32(c, _r);
    }
    c->pc = 0x07CE5Cu;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_07CE9A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CE9A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CE9C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CEA0 */
        c->a[3] -= 2u;
        u16 _v = bus_read16(g, c->a[3]);
        c->a[0] = (u32)(s32)(s16)(u16)(_v);
    }
    { /* 0x07CEA2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CEA4 */
        u32 _a = (u32)(c->a[3] + (u32)(s32)(2048));
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_negx32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07CEA8 */
        c->pc = 0x07CE56u;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_07CEF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CEF6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CEF8 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CEFC */
        u16 _v = bus_read16(g, (u32)(c->a[5] + (u32)(s32)(4096)));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07CF00 */
        c->d[0] = 0xFFFFFFAEu; m68k_set_nz32(c, 0xFFFFFFAEu);
    }
    { /* 0x07CF02 */
        if (c->d[0] & 0x00008000u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07CF06 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 4, (u8)(_v));
    }
    { /* 0x07CF08 */
        u32 _s = bus_read32(g, (u32)(c->a[1] + (u32)(s32)(4096)));
        u32 _r = (u32)(m68k_get_d32(c, 4) | _s); m68k_set_d32(c, 4, _r); m68k_set_nz32(c, _r);
    }
    c->pc = 0x07CF0Cu;
    c->cycles -= 66; c->total_cycles += 66ull;
}

void recomp_07CF6E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CF6E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CF70 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CF74 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[7], 0x2000u));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07CF78 */
        u32 _a = 0x00002000u;
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_negx32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07CF7C */
        c->pc = 0x07CF37u;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_07CFC6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07CFC6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07CFC8 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07CFCC */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[7], 0x2000u));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07CFD0 */
        u32 _a = 0x00002000u;
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_negx32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07CFD4 */
        c->pc = 0x07CF8Fu;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_07D01E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D01E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D020 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D024 */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[7], 0x2000u));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07D028 */
        u32 _a = 0x00002000u;
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_negx32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07D02C */
        c->pc = 0x07CFE7u;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_07D076(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D076 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D078 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D07C */
        u16 _v = bus_read16(g, m68k_calc_index(c, c->a[7], 0x2000u));
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
    }
    { /* 0x07D080 */
        u32 _a = 0x00002000u;
        u32 _v = bus_read32(g, _a);
        u32 _r = m68k_negx32(c, _v);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x07D084 */
        c->pc = 0x07D03Fu;
    }
    c->cycles -= 64; c->total_cycles += 64ull;
}

void recomp_07D156(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D156 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D158 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x07D15Cu;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_07D1AA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D1AA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D1AC */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D1B0 */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    { /* 0x07D1B2 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07D1B4u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_07D202(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D202 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D204 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x07D208u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_07D256(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D256 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D258 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D25C */
        u32 _v = c->a[2];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    { /* 0x07D25E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    c->pc = 0x07D260u;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_07D2FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D2FE */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D300 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D304 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x07D306 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D308 */
        m68k_set_d16(c, 3, (u16)(c->sr));
    }
    { /* 0x07D30A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D30C */
        c->pc = 0x07D2CAu;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_07D31A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D31A */
        u32 _a = c->a[7];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 4u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07D31C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = m68k_add8(c, (u8)0x0u, _dst);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x07D320 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, (u8)0x0u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07D324 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, (u8)0x0u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07D328 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = m68k_sub8(c, (u8)0x0u, _dst);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07D32C */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst | 0x28u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07D330 */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst | 0xD0u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07D334 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xF2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07D338 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xEAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07D33C */
        u32 _a = c->a[7];
        u8 _v = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->pc = 0x07D33Eu;
    c->cycles -= 100; c->total_cycles += 100ull;
}

void recomp_07D34E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D34E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D350 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D354 */
        u16 _v = m68k_get_d16(c, 2);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x07D356 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D358 */
        m68k_set_d16(c, 3, (u16)(c->sr));
    }
    { /* 0x07D35A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D35C */
        c->pc = 0x07D31Au;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_07D36A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D36A */
        u32 _a = c->a[7];
        u16 _v = bus_read16(g, _a);
        u16 _r = m68k_add16(c, 4u, _v);
        bus_write16(g, _a, (u16)(_r));
    }
    { /* 0x07D36C */
        u32 _bit = 1u << (c->d[2] & 31u);
        if (c->d[1] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07D36E */
        u32 _bit = 1u << (c->d[4] & 31u);
        if (c->d[0] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07D370 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07D374 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07D378 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07D37C */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst | 0x16u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07D380 */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07D384 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07D388 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07D38C */
        u32 _a = c->a[7];
        u8 _dst = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _r = (u8)(_dst & 0x6Eu); m68k_set_nz8(c, _r);
        bus_write8(g, _a, (u8)(_r));
    }
    { /* 0x07D390 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07D394 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xDCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    c->pc = 0x07D398u;
    c->cycles -= 128; c->total_cycles += 128ull;
}

void recomp_07D39E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D39E */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D3A0 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D3A4 */
        u32 _v = c->d[5];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    { /* 0x07D3A6 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D3A8 */
        m68k_set_d16(c, 3, (u16)(c->sr));
    }
    { /* 0x07D3AA */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D3AC */
        c->pc = 0x07D36Au;
    }
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_07D434(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D434 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D436 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x07D43Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_07D490(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D490 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D492 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x07D496u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_07D53C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D53C */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D53E */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D542 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x07D544 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x07D546u;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_07D590(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D590 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D592 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D596 */
        u16 _v = (u16)(c->a[4] & 0xFFFFu);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x07D598 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x07D59Au;
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_07D5E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D5E4 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D5E6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D5EA */
        u32 _v = c->a[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[0], (u32)(_v));
        c->a[0] += 4u;
    }
    { /* 0x07D5EC */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    c->pc = 0x07D5EEu;
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_07D664(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D664 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D666 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x07D66Au;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_07D6A0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D6A0 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D6A2 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    c->pc = 0x07D6A6u;
    c->cycles -= 12; c->total_cycles += 12ull;
}

void recomp_07D6D6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D6D6 */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xE4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07D6DA */
        u8 _dst = m68k_get_d8(c, 7);
        u8 _r = (u8)(_dst | 0xECu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 7, (u8)(_r));
    }
    { /* 0x07D6DE */
        u32 _a = c->a[7];
        u8 _v = bus_read8(g, _a);
        c->a[7] += 2u;
        u8 _bit = (u8)(1u << (c->d[0] & 7u));
        if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    { /* 0x07D6E0 */
        u8 _s = bus_read8(g, m68k_calc_index(c, c->a[6], 0x021Fu));
        m68k_set_d8(c, 6, m68k_sub8(c, _s, m68k_get_d8(c, 6)));
    }
    { /* 0x07D6E4 */
        u8 _s = bus_read8(g, m68k_calc_index(c, c->a[6], 0x0000u));
        m68k_set_d8(c, 6, m68k_sub8(c, _s, m68k_get_d8(c, 6)));
    }
    { /* 0x07D6E8 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x07D6EC */
        u16 _s = bus_read16(g, c->a[4]);
        c->a[4] += 2u;
        m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[5]);
    }
    c->pc = 0x07D6EEu;
    c->cycles -= 70; c->total_cycles += 70ull;
}

void recomp_07D70A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D70A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D70C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D710 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x07D712 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D714 */
        m68k_set_d16(c, 7, (u16)(c->sr));
    }
    { /* 0x07D716 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D718 */
        c->pc = 0x07D6D6u;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_07D726(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D726 */
        c->pc = 0x07D789u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_07D75A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x07D75A */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D75C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x07D760 */
        u16 _v = m68k_get_d16(c, 6);
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[0], (u16)(_v));
        c->a[0] += 2u;
    }
    { /* 0x07D762 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D764 */
        m68k_set_d16(c, 7, (u16)(c->sr));
    }
    { /* 0x07D766 */
        u32 _v = c->d[0];
        m68k_set_nz32(c, _v);
        c->d[0] = (u32)(_v);
    }
    { /* 0x07D768 */
        c->pc = 0x07D726u;
    }
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_080FAE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x080FAE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x080FB2 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x080FB6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_080FC0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x080FC0 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x080FC4 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x080FC8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_080FD2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x080FD2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x080FD6 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x080FDAu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_080FE4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x080FE4 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x080FE8 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x080FECu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_080FF6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x080FF6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x080FFA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x080FFEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081008(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081008 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x08100C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x081010u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_08101A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x08101A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x08101E */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x081022u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_08102C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x08102C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081030 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xBDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x081034u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081140(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081140 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x081144 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x081148u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_08115A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x08115A */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x08115E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x081162u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081174(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081174 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x081178 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xD8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x08117Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_08118E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x08118E */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x081192 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xDAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x081196u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0811A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0811A8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0811AC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0811B0 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0811B4 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xB8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x0811B8u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_081896(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081896 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x08189A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x08189Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0818A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0818A8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0818AC */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0818B0u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0818BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0818BA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0818BE */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0818C2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0818CC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0818CC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0818D0 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0818D4u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0818DE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0818DE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0818E2 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0818E6u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0818F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0818F0 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0818F4 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0818F8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081902(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081902 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081906 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x08190Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081914(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081914 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081918 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x08191Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081926(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081926 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x08192A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x08192Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081938(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081938 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x08193C */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081940u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_08194A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x08194A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x08194E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081952u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_08195C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x08195C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081960 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081964u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_08196E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x08196E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081972 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081976u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081980(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081980 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081984 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081988u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081992(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081992 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081996 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x08199Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0819A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0819A4 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0819A8 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0819ACu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0819B6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0819B6 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0819BA */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0819BEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0819C8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0819C8 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0819CC */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0819D0u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0819DA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0819DA */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0819DE */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0819E2u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0819EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0819EC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x0819F0 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0819F4u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0819FE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0819FE */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081A02 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081A06u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081A10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081A10 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081A14 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081A18u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081A22(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081A22 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081A26 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081A2Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081A34(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081A34 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081A38 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081A3Cu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081A46(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081A46 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF5u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081A4A */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xACu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081A4Eu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081A58(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081A58 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFCu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081A5C */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081A60u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081A6A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081A6A */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFBu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081A6E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081A72u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081A7C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081A7C */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xFAu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081A80 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081A84u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081A8E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081A8E */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081A92 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x7Cu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081A96u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081AA0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081AA0 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF9u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081AA4 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081AA8u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081AB2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081AB2 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081AB6 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x74u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081ABAu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081AC4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081AC4 */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xF7u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    { /* 0x081AC8 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x78u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081ACCu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081AD6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081AD6 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x1u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x081ADA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xAFu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x081ADEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081AF8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081AF8 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x081AFC */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081B00u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081B1A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081B1A */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x081B1E */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081B22u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_081B3C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x081B3C */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x081B40 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xB0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x081B44u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_082150(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x082150 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x082154 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0x80u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x082158u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_082182(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x082182 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x082186 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x90u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x08218Au;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0821A4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0821A4 */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0x8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x0821A8 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0xA2u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    c->pc = 0x0821ACu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0821C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0821C6 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0821CA */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xB6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0821CEu;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0821F8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0821F8 */
        u8 _dst = m68k_get_d8(c, 5);
        u8 _r = (u8)(_dst | 0x10u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 5, (u8)(_r));
    }
    { /* 0x0821FC */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xC6u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x082200u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_088EB8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x088EB8 */
        u8 _dst = m68k_get_d8(c, 2);
        u8 _r = (u8)(_dst | 0xF0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 2, (u8)(_r));
    }
    { /* 0x088EBC */
        u8 _dst = m68k_get_d8(c, 1);
        u8 _r = (u8)(_dst | 0xC0u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 1, (u8)(_r));
    }
    c->pc = 0x088EC0u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_08ABFC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x08ABFC */
        u8 _dst = m68k_get_d8(c, 3);
        u8 _r = (u8)(_dst | 0xF8u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 3, (u8)(_r));
    }
    { /* 0x08AC00 */
        u8 _dst = m68k_get_d8(c, 4);
        u8 _r = (u8)(_dst | 0xDu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 4, (u8)(_r));
    }
    c->pc = 0x08AC04u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0A0244(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A0244 */
        u32 _a = (u32)(c->a[1] + (u32)(s32)(12));
        u32 _dst = bus_read32(g, _a);
        u32 _r = (u32)(_dst ^ 0x2F0F8u); m68k_set_nz32(c, _r);
        bus_write32(g, _a, (u32)(_r));
    }
    { /* 0x0A024C */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0xEEu); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    { /* 0x0A0250 */
        u8 _dst = m68k_get_d8(c, 0);
        u8 _r = (u8)(_dst | 0x4u); m68k_set_nz8(c, _r);
        m68k_set_d8(c, 0, (u8)(_r));
    }
    c->pc = 0x0A0254u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0A803E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A803E */
        u16 _s = m68k_get_d16(c, 0);
        u16 _r = (u16)(m68k_get_d16(c, 0) | _s); m68k_set_d16(c, 0, _r); m68k_set_nz16(c, _r);
    }
    { /* 0x0A8040 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0A8042(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8042 */
        u8 _v = 0x01u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0x00FF9C01u, (u8)(_v));
    }
    { /* 0x0A804A */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 24; c->total_cycles += 24ull;
    { /* 0x0A804C */
        if (m68k_cond(c, 7)) { c->pc = 0x0A808Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A804Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0A804E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A804E */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xF1u, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0A8052 */
        if (m68k_cond(c, 4)) { c->pc = 0x0A805Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A8056u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A8056(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8056 */
        u8 _dst = m68k_get_d8(c, 0);
        m68k_cmp8(c, (u8)0xDAu, _dst);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0A805A */
        if (m68k_cond(c, 4)) { c->pc = 0x0A808Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A805Eu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A805E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A805E */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0x00FF9C00u, (u8)(_v));
    }
    { /* 0x0A8064 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[0]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x0A8068 */
        u32 _v = 0x00FF9C10u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x0A806E */
        u16 _v = bus_read16(g, 0x00FF9D10u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0A8074 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, m68k_calc_index(c, c->a[0], 0x1000u), (u8)(_v));
    }
    { /* 0x0A8078 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0A807A */
        u16 _dst = m68k_get_d16(c, 1);
        m68k_cmp16(c, (u16)0x100u, _dst);
    }
    c->cycles -= 108; c->total_cycles += 108ull;
    { /* 0x0A807E */
        if (m68k_cond(c, 6)) { c->pc = 0x0A8084u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A8082u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A8082(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8082 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x0A8084u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0A8084(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8084 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00FF9D10u, (u16)(_v));
    }
    { /* 0x0A808A */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    c->pc = 0x0A808Eu;
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0A808E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A808E */
        u8 _v = 0x00u;
        m68k_set_nz8(c, _v);
        bus_write8(g, 0x00FF9C01u, (u8)(_v));
    }
    { /* 0x0A8096 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0A8098(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8098 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[0]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x0A809C */
        u16 _v = bus_read16(g, 0x00FF9D12u);
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    { /* 0x0A80A2 */
        u16 _s = bus_read16(g, 0x00FF9D10u);
        m68k_cmp16(c, _s, m68k_get_d16(c, 1));
    }
    c->cycles -= 70; c->total_cycles += 70ull;
    { /* 0x0A80A8 */
        if (m68k_cond(c, 7)) { c->pc = 0x0A80FAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A80ACu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A80AC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A80AC */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x0A80AE */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x0A80B2u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0A80B2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A80B2 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    c->pc = 0x0A80BAu;
    c->cycles -= 20; c->total_cycles += 20ull;
}

void recomp_0A80BA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A80BA */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0A80C2 */
        if (m68k_cond(c, 6)) { c->pc = 0x0A80BAu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A80C4u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0A80C4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A80C4 */
        u8 _v = bus_read8(g, 0x00A01E00u);
        m68k_set_nz8(c, _v);
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0A80CA */
        if (m68k_cond(c, 6)) { c->pc = 0x0A80F0u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A80CEu; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A80CE(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A80CE */
        u32 _v = 0x00FF9C10u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x0A80D4 */
        u8 _v = bus_read8(g, m68k_calc_index(c, c->a[0], 0x1000u));
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x0A80D8 */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_add16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x0A80DA */
        u16 _dst = m68k_get_d16(c, 1);
        m68k_cmp16(c, (u16)0x100u, _dst);
    }
    c->cycles -= 38; c->total_cycles += 38ull;
    { /* 0x0A80DE */
        if (m68k_cond(c, 6)) { c->pc = 0x0A80E4u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A80E2u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A80E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A80E2 */
        c->d[1] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    c->pc = 0x0A80E4u;
    c->cycles -= 4; c->total_cycles += 4ull;
}

void recomp_0A80E4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A80E4 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00FF9D12u, (u16)(_v));
    }
    { /* 0x0A80EA */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, 0x00A01E00u, (u8)(_v));
    }
    c->pc = 0x0A80F0u;
    c->cycles -= 32; c->total_cycles += 32ull;
}

void recomp_0A80F0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A80F0 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x0A80F8 */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x0A80FAu;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0A80FA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A80FA */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x0A80FE */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0A8100(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8100 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x0A8102 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x0A8106u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0A8106(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8106 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        c->a[7] = _addr;
    }
    { /* 0x0A810A */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11200u, (u16)(_v));
    }
    { /* 0x0A8112 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x0A811A */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11200u, (u16)(_v));
    }
    { /* 0x0A8122 */
        c->d[6] = 0x00000014u; m68k_set_nz32(c, 0x00000014u);
    }
    c->pc = 0x0A8124u;
    c->cycles -= 86; c->total_cycles += 86ull;
}

void recomp_0A8124(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8124 */
        u32 _v = c->d[6];
        u32 _r = m68k_sub32(c, 1u, _v);
        c->d[6] = (u32)(_r);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0A8126 */
        if (m68k_cond(c, 10)) { c->pc = 0x0A8124u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A8128u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0A8128(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8128 */
        u32 _a = 0x00A11100u;
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 20; c->total_cycles += 20ull;
    { /* 0x0A8130 */
        if (m68k_cond(c, 6)) { c->pc = 0x0A8128u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A8132u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0A8132(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8132 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x0A813A */
        u32 _addr = c->a[7];
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x0A813E */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x0A8140u;
    }
    c->cycles -= 60; c->total_cycles += 60ull;
}

void recomp_0A8140(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8140 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0A8142(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8142 */
        c->a[7] -= 2u;
        bus_write16(g, c->a[7], (u16)(c->sr));
    }
    { /* 0x0A8144 */
        m68k_set_sr(c, (u16)(c->sr | 0x0700u));
        c->pc = 0x0A8148u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_0A8148(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8148 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[6]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[5]);
        _addr -= 4u;
        bus_write32(g, _addr, c->a[4]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[7]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[6]);
        c->a[7] = _addr;
    }
    { /* 0x0A814C */
        u32 _v = 0x00A11100u;
        c->a[4] = (u32)(_v);
    }
    { /* 0x0A8152 */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, 0x00A11100u, (u16)(_v));
    }
    { /* 0x0A815A */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(256)), (u16)(_v));
    }
    c->pc = 0x0A8160u;
    c->cycles -= 102; c->total_cycles += 102ull;
}

void recomp_0A8160(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8160 */
        u32 _a = c->a[4];
        u8 _v = bus_read8(g, _a);
        if (_v & 0x01u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0A8164 */
        if (m68k_cond(c, 6)) { c->pc = 0x0A8160u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A8166u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0A8166(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8166 */
        u32 _v = 0x000A8030u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x0A816C */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] = (u32)(_v);
    }
    { /* 0x0A816E */
        u32 _v = 0x00A00000u;
        c->a[6] = (u32)(_v);
    }
    { /* 0x0A8174 */
        u16 _v = 0x1FFFu;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x0A8178u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0A8178(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8178 */
        u8 _v = bus_read8(g, c->a[5]);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x0A817A */
        u8 _s = bus_read8(g, c->a[5]);
        m68k_cmp8(c, _s, m68k_get_d8(c, 6));
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0A817C */
        if (m68k_cond(c, 6)) { c->pc = 0x0A8178u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A817Eu; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0A817E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A817E */
        c->a[5] += 1u;
    }
    { /* 0x0A8180 */
        u8 _v = m68k_get_d8(c, 6);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
    { /* 0x0A8182 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0A8178u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0A8186u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0A8186u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A8186(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8186 */
        u32 _v = 0x000A8034u;
        c->a[5] = (u32)(_v);
    }
    { /* 0x0A818C */
        u32 _v = bus_read32(g, c->a[5]);
        c->a[5] = (u32)(_v);
    }
    { /* 0x0A818E */
        u32 _v = 0x00A01E30u;
        c->a[6] = (u32)(_v);
    }
    { /* 0x0A8194 */
        u16 _v = 0x0009u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x0A8198u;
    c->cycles -= 44; c->total_cycles += 44ull;
}

void recomp_0A8198(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8198 */
        c->d[6] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0A819A */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x0A819C */
        u16 _r = (u16)m68k_shift_op(c, 0, 1, 16, m68k_get_d16(c, 6), 8u);
        m68k_set_d16(c, 6, _r);
    }
    { /* 0x0A819E */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x0A81A0 */
        u32 _r = (c->d[6] >> 16) | (c->d[6] << 16);
        c->d[6] = _r; m68k_set_nz32(c, _r);
    }
    { /* 0x0A81A2 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 6, (u8)(_v));
    }
    { /* 0x0A81A4 */
        u32 _v = c->d[6];
        m68k_set_nz32(c, _v);
    }
    c->cycles -= 58; c->total_cycles += 58ull;
    { /* 0x0A81A6 */
        if (m68k_cond(c, 7)) { c->pc = 0x0A81BCu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A81A8u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0A81A8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81A8 */
        u32 _s = 0x00000003u;
        c->a[5] -= _s;
    }
    { /* 0x0A81AE */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x0A81B0 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    { /* 0x0A81B2 */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    c->cycles -= 50; c->total_cycles += 50ull;
    { /* 0x0A81B4 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0A8198u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0A81B8u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0A81B8u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A81B8(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81B8 */
        c->pc = 0x0A81C6u;
    }
    c->cycles -= 10; c->total_cycles += 10ull;
}

void recomp_0A81BC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81BC */
        u32 _s = 0x00000003u;
        c->a[6] += _s;
    }
    c->cycles -= 14; c->total_cycles += 14ull;
    { /* 0x0A81C2 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0A8198u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0A81C6u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0A81C6u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A81C6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81C6 */
        u16 _v = 0x0029u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 7, (u16)(_v));
    }
    c->pc = 0x0A81CAu;
    c->cycles -= 8; c->total_cycles += 8ull;
}

void recomp_0A81CA(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81CA */
        u8 _v = bus_read8(g, c->a[5]);
        c->a[5] += 1u;
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[6], (u8)(_v));
        c->a[6] += 1u;
    }
    c->cycles -= 12; c->total_cycles += 12ull;
    { /* 0x0A81CC */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 7) - 1u);
            m68k_set_d16(c, 7, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0A81CAu; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0A81D0u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0A81D0u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A81D0(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81D0 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(256)), (u16)(_v));
    }
    { /* 0x0A81D6 */
        u16 _v = 0x0000u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[4], (u16)(_v));
    }
    { /* 0x0A81DA */
        u16 _v = 0x0100u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[4] + (u32)(s32)(256)), (u16)(_v));
    }
    { /* 0x0A81E0 */
        c->d[6] = 0x00000014u; m68k_set_nz32(c, 0x00000014u);
    }
    c->pc = 0x0A81E2u;
    c->cycles -= 48; c->total_cycles += 48ull;
}

void recomp_0A81E2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81E2 */
        u32 _v = c->d[6];
        u32 _r = m68k_sub32(c, 1u, _v);
        c->d[6] = (u32)(_r);
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0A81E4 */
        if (m68k_cond(c, 10)) { c->pc = 0x0A81E2u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x0A81E6u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_0A81E6(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81E6 */
        u32 _addr = c->a[7];
        c->d[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[7] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[4] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[5] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[6] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x0A81EA */
        u16 _v = bus_read16(g, c->a[7]);
        c->a[7] += 2u;
        m68k_set_sr(c, _v);
        c->pc = 0x0A81ECu;
    }
    c->cycles -= 72; c->total_cycles += 72ull;
}

void recomp_0A81EC(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81EC */
        u32 _tgt = 0x000A81F4u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0A81F2u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0A81F2(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81F2 */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0A81F4(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A81F4 */
        u32 _addr = c->a[7];
        _addr -= 4u;
        bus_write32(g, _addr, c->a[0]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[1]);
        _addr -= 4u;
        bus_write32(g, _addr, c->d[0]);
        c->a[7] = _addr;
    }
    { /* 0x0A81F8 */
        c->d[0] = 0x00000000u; m68k_set_nz32(c, 0x00000000u);
    }
    { /* 0x0A81FA */
        u32 _v = 0x00FF9C00u;
        c->a[0] = (u32)(_v);
    }
    { /* 0x0A8200 */
        u16 _v = 0x0113u;
        m68k_set_nz16(c, _v);
        m68k_set_d16(c, 1, (u16)(_v));
    }
    c->pc = 0x0A8204u;
    c->cycles -= 62; c->total_cycles += 62ull;
}

void recomp_0A8204(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A8204 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        bus_write8(g, c->a[0], (u8)(_v));
        c->a[0] += 1u;
    }
    c->cycles -= 8; c->total_cycles += 8ull;
    { /* 0x0A8206 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 1) - 1u);
            m68k_set_d16(c, 1, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x0A8204u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x0A820Au; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x0A820Au; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_0A820A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0A820A */
        u32 _addr = c->a[7];
        c->d[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->d[1] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[0] = bus_read32(g, _addr);
        _addr += 4u;
        c->a[7] = _addr;
    }
    { /* 0x0A820E */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 56; c->total_cycles += 56ull;
}

void recomp_0AA300(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0AA300 */
        u32 _tgt = 0x0000D344u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0AA306u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0AA306(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0AA306 */
        u32 _tgt = 0x0000551Au;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0AA30Cu);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0AA30C(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0AA30C */
        u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
        c->pc = _npc;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_0AA310(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0AA310 */
        u32 _tgt = 0x00059790u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0AA316u);
        c->pc = _tgt;
    }
    c->cycles -= 24; c->total_cycles += 24ull;
}

void recomp_0AA316(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0AA316 */
        u16 _v = 0x0328u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0AA31A */
        u32 _tgt = 0x00059790u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0AA320u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0AA320(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0AA320 */
        u16 _v = 0x032Bu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0AA324 */
        u32 _tgt = 0x00059790u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0AA32Au);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0AA32A(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0AA32A */
        u16 _v = 0x032Cu;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0AA32E */
        u32 _tgt = 0x00059790u;
        c->a[7] -= 4u; bus_write32(g, c->a[7], 0x0AA334u);
        c->pc = _tgt;
    }
    c->cycles -= 36; c->total_cycles += 36ull;
}

void recomp_0AA334(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x0AA334 */
        u16 _v = 0x03F8u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[6], (u16)(_v));
    }
    { /* 0x0AA338 */
        c->pc = 0x0000C126u;
    }
    c->cycles -= 28; c->total_cycles += 28ull;
}

void recomp_1FBF00(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x1FBF00 */
        u16 _v = m68k_get_d16(c, 0);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x1FBF02 */
        if (m68k_cond(c, 15)) { c->pc = 0x1FBF10u; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x1FBF04u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_1FBF04(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x1FBF04 */
        u16 _v = 0x800Du;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x1FBF0A */
        u16 _v = m68k_get_d16(c, 0);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x1FBF0C */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x1FBF0E */
        c->pc = 0x1FBF24u;
    }
    c->cycles -= 34; c->total_cycles += 34ull;
}

void recomp_1FBF10(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x1FBF10 */
        u16 _v = m68k_get_d16(c, 1);
        m68k_set_nz16(c, _v);
    }
    c->cycles -= 4; c->total_cycles += 4ull;
    { /* 0x1FBF12 */
        if (m68k_cond(c, 15)) { c->pc = 0x1FBF1Eu; c->cycles -= 10; c->total_cycles += 10; return; }
        c->pc = 0x1FBF14u; c->cycles -= 8; c->total_cycles += 8; return;
    }
}

void recomp_1FBF14(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x1FBF14 */
        u16 _v = 0x800Eu;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    { /* 0x1FBF1A */
        u16 _v = m68k_get_d16(c, 1);
        u16 _r = m68k_sub16(c, 1u, _v);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x1FBF1C */
        c->pc = 0x1FBF24u;
    }
    c->cycles -= 30; c->total_cycles += 30ull;
}

void recomp_1FBF1E(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x1FBF1E */
        u16 _v = 0x8006u;
        m68k_set_nz16(c, _v);
        bus_write16(g, (u32)(c->a[5] + (u32)(s32)(-4)), (u16)(_v));
    }
    c->pc = 0x1FBF24u;
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_1FBF24(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x1FBF24 */
        if (!m68k_cond(c, 1)) {
            u16 _cnt = (u16)(m68k_get_d16(c, 2) - 1u);
            m68k_set_d16(c, 2, _cnt);
            if (_cnt != 0xFFFFu) { c->pc = 0x1FBF00u; c->cycles -= 10; c->total_cycles += 10; return; }
            c->pc = 0x1FBF28u; c->cycles -= 14; c->total_cycles += 14; return;
        }
        c->pc = 0x1FBF28u; c->cycles -= 12; c->total_cycles += 12; return;
    }
}

void recomp_1FBF28(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x1FBF28 */
        c->pc = 0x0001F0D8u;
    }
    c->cycles -= 16; c->total_cycles += 16ull;
}

void recomp_1FBF40(Genesis *g) {
    M68K *c = &g->cpu;
    c->recomp_blocks_hit++;
    { /* 0x1FBF40 */
        u8 _v = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 0, (u8)(_v));
    }
    { /* 0x1FBF42 */
        u8 _v = m68k_get_d8(c, 0);
        m68k_set_nz8(c, _v);
        m68k_set_d8(c, 1, (u8)(_v));
    }
    { /* 0x1FBF44 */
        u16 _dst = m68k_get_d16(c, 0);
        u16 _r = (u16)(_dst & 0xFu); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 0, (u16)(_r));
    }
    { /* 0x1FBF48 */
        u16 _dst = m68k_get_d16(c, 1);
        u16 _r = (u16)(_dst & 0xF0u); m68k_set_nz16(c, _r);
        m68k_set_d16(c, 1, (u16)(_r));
    }
    { /* 0x1FBF4C */
        u16 _r = (u16)m68k_shift_op(c, 0, 0, 16, m68k_get_d16(c, 1), 4u);
        m68k_set_d16(c, 1, _r);
    }
    { /* 0x1FBF4E */
        c->d[2] = 0x00000003u; m68k_set_nz32(c, 0x00000003u);
    }
    { /* 0x1FBF50 */
        u16 _v = 0x8F02u;
        m68k_set_nz16(c, _v);
        bus_write16(g, c->a[5], (u16)(_v));
    }
    { /* 0x1FBF54 */
        u32 _v = c->d[7];
        m68k_set_nz32(c, _v);
        bus_write32(g, c->a[5], (u32)(_v));
    }
    { /* 0x1FBF56 */
        c->pc = 0x0001F0CCu;
    }
    c->cycles -= 86; c->total_cycles += 86ull;
}

