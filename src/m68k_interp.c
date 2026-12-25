#include "genesis.h"
#include "m68k_ops.h"
#include "rom_loader.h"

void m68k_set_sr(M68K *c, u16 new_sr) {
    u16 masked = (u16)(new_sr & SR_VALID_MASK);
    int old_s = (c->sr & SR_S) != 0;
    int new_s = (masked & SR_S) != 0;
    if (old_s != new_s) {
        if (new_s) {
            c->usp = c->a[7];
            c->a[7] = c->ssp;
        } else {
            c->ssp = c->a[7];
            c->a[7] = c->usp;
        }
    }
    c->sr = masked;
}

void m68k_reset(Genesis *g) {
    M68K *c = &g->cpu;
    memset(c, 0, sizeof(*c));
    c->sr = 0x2700u; /* Supervisor mode, IRQ mask = 7 */
    c->ssp = m68k_fetch32(g, 0x000000u);
    c->a[7] = c->ssp;
    c->pc = m68k_fetch32(g, 0x000004u);
    c->use_recomp = (u8)(g_rom_recomp_match ? 1 : 0);
}

void m68k_exception(Genesis *g, int vector, int irq_level) {
    M68K *c = &g->cpu;
    u16 old_sr = c->sr;
    u16 new_sr = (u16)((old_sr & ~SR_T) | SR_S);
    if (irq_level >= 0) {
        new_sr = (u16)((new_sr & ~SR_I_MASK) | ((u16)(irq_level & 7) << 8));
    }
    m68k_set_sr(c, new_sr);
    c->a[7] -= 4u;
    bus_write32(g, c->a[7], c->pc);
    c->a[7] -= 2u;
    bus_write16(g, c->a[7], old_sr);
    c->pc = m68k_fetch32(g, (u32)(vector * 4));
    c->stopped = 0;
}

void m68k_check_irq(Genesis *g) {
    M68K *c = &g->cpu;
    int level = c->pending_irq;
    if (level == 0) return;
    int mask = (c->sr >> 8) & 7;
    if (level == 7 || level > mask) {
        genesis_irq_ack(g, level);
        m68k_exception(g, 24 + level, level);
        c->cycles -= 44;
        c->total_cycles += 44;
    }
}

/* ===== Exact 68000 fallback instruction decoder/executor ===== */
typedef struct {
    int mode;
    int reg;
    u32 addr;
    u32 imm;
    int cyc;
} InterpEA;

static InterpEA interp_calc_ea(Genesis *g, int mode, int reg, int sz, int write_only) {
    M68K *c = &g->cpu;
    InterpEA ea;
    ea.mode = mode;
    ea.reg = reg;
    ea.addr = 0;
    ea.imm = 0;
    ea.cyc = 0;
    (void)write_only;
    u32 step = m68k_ea_step(reg, sz == 0 ? 2 : sz);

    switch (mode) {
        case 0:
        case 1:
            ea.cyc = 0;
            break;
        case 2:
            ea.addr = c->a[reg];
            ea.cyc = (sz == 4) ? 8 : 4;
            break;
        case 3:
            ea.addr = c->a[reg];
            c->a[reg] += step;
            ea.cyc = (sz == 4) ? 8 : 4;
            break;
        case 4:
            c->a[reg] -= step;
            ea.addr = c->a[reg];
            ea.cyc = (sz == 4) ? 10 : 6;
            break;
        case 5: {
            s16 d = (s16)m68k_fetch16(g, c->pc);
            c->pc += 2u;
            ea.addr = c->a[reg] + (u32)(s32)d;
            ea.cyc = (sz == 4) ? 12 : 8;
            break;
        }
        case 6: {
            u16 ext = m68k_fetch16(g, c->pc);
            c->pc += 2u;
            ea.addr = m68k_calc_index(c, c->a[reg], ext);
            ea.cyc = (sz == 4) ? 14 : 10;
            break;
        }
        case 7:
            switch (reg) {
                case 0: {
                    s16 a = (s16)m68k_fetch16(g, c->pc);
                    c->pc += 2u;
                    ea.addr = (u32)(s32)a;
                    ea.cyc = (sz == 4) ? 12 : 8;
                    break;
                }
                case 1:
                    ea.addr = m68k_fetch32(g, c->pc);
                    c->pc += 4u;
                    ea.cyc = (sz == 4) ? 16 : 12;
                    break;
                case 2: {
                    u32 base = c->pc;
                    s16 d = (s16)m68k_fetch16(g, c->pc);
                    c->pc += 2u;
                    ea.addr = base + (u32)(s32)d;
                    ea.cyc = (sz == 4) ? 12 : 8;
                    break;
                }
                case 3: {
                    u32 base = c->pc;
                    u16 ext = m68k_fetch16(g, c->pc);
                    c->pc += 2u;
                    ea.addr = m68k_calc_index(c, base, ext);
                    ea.cyc = (sz == 4) ? 14 : 10;
                    break;
                }
                case 4:
                    if (sz == 4) {
                        ea.imm = m68k_fetch32(g, c->pc);
                        c->pc += 4u;
                        ea.cyc = 8;
                    } else {
                        ea.imm = m68k_fetch16(g, c->pc);
                        if (sz == 1) ea.imm &= 0xFFu;
                        c->pc += 2u;
                        ea.cyc = 4;
                    }
                    break;
            }
            break;
    }
    return ea;
}

static u32 interp_read_ea(Genesis *g, const InterpEA *ea, int sz) {
    M68K *c = &g->cpu;
    if (ea->mode == 0) {
        if (sz == 1) return m68k_get_d8(c, ea->reg);
        if (sz == 2) return m68k_get_d16(c, ea->reg);
        return c->d[ea->reg];
    }
    if (ea->mode == 1) {
        if (sz == 2) return c->a[ea->reg] & 0xFFFFu;
        return c->a[ea->reg];
    }
    if (ea->mode == 7 && ea->reg == 4) {
        return ea->imm;
    }
    if (sz == 1) return bus_read8(g, ea->addr);
    if (sz == 2) return bus_read16(g, ea->addr);
    return bus_read32(g, ea->addr);
}

static void interp_write_ea(Genesis *g, const InterpEA *ea, int sz, u32 val) {
    M68K *c = &g->cpu;
    if (ea->mode == 0) {
        if (sz == 1) m68k_set_d8(c, ea->reg, (u8)val);
        else if (sz == 2) m68k_set_d16(c, ea->reg, (u16)val);
        else c->d[ea->reg] = val;
        return;
    }
    if (ea->mode == 1) {
        if (sz == 2) c->a[ea->reg] = (u32)(s32)(s16)(u16)val;
        else c->a[ea->reg] = val;
        return;
    }
    if (sz == 1) bus_write8(g, ea->addr, (u8)val);
    else if (sz == 2) bus_write16(g, ea->addr, (u16)val);
    else bus_write32(g, ea->addr, val);
}

int m68k_step_interp(Genesis *g) {
    M68K *c = &g->cpu;
    c->interp_steps++;

    u16 op = m68k_fetch16(g, c->pc);
    c->pc += 2u;
    int hi = (op >> 12) & 0xF;

    switch (hi) {
        case 0x0: {
            if (op & 0x0100u) {
                int mode = (op >> 3) & 7;
                int reg = op & 7;
                int dn = (op >> 9) & 7;
                if (mode == 1) { /* MOVEP */
                    s16 disp = (s16)m68k_fetch16(g, c->pc);
                    c->pc += 2u;
                    u32 addr = c->a[reg] + (u32)(s32)disp;
                    int opm = (op >> 6) & 7;
                    if (opm == 4) { /* mem -> reg .W */
                        u16 v = (u16)(((u16)bus_read8(g, addr) << 8) | bus_read8(g, addr + 2u));
                        m68k_set_d16(c, dn, v);
                        return 16;
                    } else if (opm == 5) { /* mem -> reg .L */
                        u32 v = ((u32)bus_read8(g, addr) << 24) | ((u32)bus_read8(g, addr + 2u) << 16) |
                                ((u32)bus_read8(g, addr + 4u) << 8) | (u32)bus_read8(g, addr + 6u);
                        c->d[dn] = v;
                        return 24;
                    } else if (opm == 6) { /* reg -> mem .W */
                        u16 v = m68k_get_d16(c, dn);
                        bus_write8(g, addr, (u8)(v >> 8));
                        bus_write8(g, addr + 2u, (u8)v);
                        return 16;
                    } else if (opm == 7) { /* reg -> mem .L */
                        u32 v = c->d[dn];
                        bus_write8(g, addr, (u8)(v >> 24));
                        bus_write8(g, addr + 2u, (u8)(v >> 16));
                        bus_write8(g, addr + 4u, (u8)(v >> 8));
                        bus_write8(g, addr + 6u, (u8)v);
                        return 24;
                    }
                }
                int bop = (op >> 6) & 3;
                if (mode == 0) {
                    u32 mask = 1u << (c->d[dn] & 31u);
                    if (c->d[reg] & mask) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
                    if (bop == 1) c->d[reg] ^= mask;
                    else if (bop == 2) c->d[reg] &= ~mask;
                    else if (bop == 3) c->d[reg] |= mask;
                    return bop == 0 ? 6 : 8;
                } else {
                    InterpEA ea = interp_calc_ea(g, mode, reg, 1, 0);
                    u8 v = (u8)interp_read_ea(g, &ea, 1);
                    u8 mask = (u8)(1u << (c->d[dn] & 7u));
                    if (v & mask) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
                    if (bop == 1) interp_write_ea(g, &ea, 1, (u8)(v ^ mask));
                    else if (bop == 2) interp_write_ea(g, &ea, 1, (u8)(v & ~mask));
                    else if (bop == 3) interp_write_ea(g, &ea, 1, (u8)(v | mask));
                    return (bop == 0 ? 4 : 8) + ea.cyc;
                }
            }
            if ((op & 0x0F00u) == 0x0800u) {
                u16 bitnum = m68k_fetch16(g, c->pc);
                c->pc += 2u;
                int bop = (op >> 6) & 3;
                int mode = (op >> 3) & 7;
                int reg = op & 7;
                if (mode == 0) {
                    u32 mask = 1u << (bitnum & 31u);
                    if (c->d[reg] & mask) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
                    if (bop == 1) c->d[reg] ^= mask;
                    else if (bop == 2) c->d[reg] &= ~mask;
                    else if (bop == 3) c->d[reg] |= mask;
                    return bop == 0 ? 10 : 12;
                } else {
                    InterpEA ea = interp_calc_ea(g, mode, reg, 1, 0);
                    u8 v = (u8)interp_read_ea(g, &ea, 1);
                    u8 mask = (u8)(1u << (bitnum & 7u));
                    if (v & mask) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;
                    if (bop == 1) interp_write_ea(g, &ea, 1, (u8)(v ^ mask));
                    else if (bop == 2) interp_write_ea(g, &ea, 1, (u8)(v & ~mask));
                    else if (bop == 3) interp_write_ea(g, &ea, 1, (u8)(v | mask));
                    return (bop == 0 ? 8 : 12) + ea.cyc;
                }
            }
            int kind = (op >> 8) & 0xF;
            int sz = 1 << ((op >> 6) & 3);
            int mode = (op >> 3) & 7;
            int reg = op & 7;
            if ((kind == 0 || kind == 2 || kind == 0xA) && mode == 7 && reg == 4) {
                u16 imm = m68k_fetch16(g, c->pc);
                c->pc += 2u;
                if (sz == 1) {
                    u16 im = (u16)(imm & 0x1Fu);
                    if (kind == 0) c->sr |= im;
                    else if (kind == 2) c->sr = (u16)((c->sr & 0xFFE0u) | (c->sr & im));
                    else c->sr ^= im;
                } else {
                    if (kind == 0) m68k_set_sr(c, (u16)(c->sr | imm));
                    else if (kind == 2) m68k_set_sr(c, (u16)(c->sr & imm));
                    else m68k_set_sr(c, (u16)(c->sr ^ imm));
                }
                return 20;
            }
            u32 imm = (sz == 4) ? m68k_fetch32(g, c->pc) : m68k_fetch16(g, c->pc);
            c->pc += (sz == 4) ? 4u : 2u;
            if (sz == 1) imm &= 0xFFu;
            InterpEA ea = interp_calc_ea(g, mode, reg, sz, 0);
            u32 dst = interp_read_ea(g, &ea, sz);
            u32 r = dst;
            if (kind == 0x0) { r = dst | imm; if (sz==1) m68k_set_nz8(c,(u8)r); else if (sz==2) m68k_set_nz16(c,(u16)r); else m68k_set_nz32(c,r); interp_write_ea(g, &ea, sz, r); }
            else if (kind == 0x2) { r = dst & imm; if (sz==1) m68k_set_nz8(c,(u8)r); else if (sz==2) m68k_set_nz16(c,(u16)r); else m68k_set_nz32(c,r); interp_write_ea(g, &ea, sz, r); }
            else if (kind == 0xA) { r = dst ^ imm; if (sz==1) m68k_set_nz8(c,(u8)r); else if (sz==2) m68k_set_nz16(c,(u16)r); else m68k_set_nz32(c,r); interp_write_ea(g, &ea, sz, r); }
            else if (kind == 0x4) { r = (sz==1)?m68k_sub8(c,(u8)imm,(u8)dst):(sz==2)?m68k_sub16(c,(u16)imm,(u16)dst):m68k_sub32(c,imm,dst); interp_write_ea(g, &ea, sz, r); }
            else if (kind == 0x6) { r = (sz==1)?m68k_add8(c,(u8)imm,(u8)dst):(sz==2)?m68k_add16(c,(u16)imm,(u16)dst):m68k_add32(c,imm,dst); interp_write_ea(g, &ea, sz, r); }
            else if (kind == 0xC) { if (sz==1) m68k_cmp8(c,(u8)imm,(u8)dst); else if (sz==2) m68k_cmp16(c,(u16)imm,(u16)dst); else m68k_cmp32(c,imm,dst); }
            return (ea.mode == 0 ? (sz == 4 ? 16 : 8) : (sz == 4 ? 20 : 12) + ea.cyc);
        }

        case 0x1: case 0x2: case 0x3: {
            int sz = (hi == 1) ? 1 : (hi == 2 ? 4 : 2);
            InterpEA src = interp_calc_ea(g, (op >> 3) & 7, op & 7, sz, 0);
            u32 v = interp_read_ea(g, &src, sz);
            int dmode = (op >> 6) & 7;
            int dreg = (op >> 9) & 7;
            InterpEA dst = interp_calc_ea(g, dmode, dreg, sz, 1);
            if (dmode != 1) {
                if (sz == 1) m68k_set_nz8(c, (u8)v);
                else if (sz == 2) m68k_set_nz16(c, (u16)v);
                else m68k_set_nz32(c, v);
            }
            interp_write_ea(g, &dst, sz, v);
            int dc = dst.cyc - (dmode == 4 ? 2 : 0);
            return 4 + src.cyc + dc;
        }

        case 0x4: {
            if ((op & 0x01C0u) == 0x01C0u) { /* LEA */
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, 0, 0);
                c->a[(op >> 9) & 7] = ea.addr;
                return ea.cyc;
            }
            if ((op & 0x01C0u) == 0x0180u) { /* CHK.W */
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, 2, 0);
                s16 bound = (s16)interp_read_ea(g, &ea, 2);
                s16 val = (s16)m68k_get_d16(c, (op >> 9) & 7);
                if (val < 0) { c->sr |= SR_N; m68k_exception(g, 6, -1); return 40 + ea.cyc; }
                if (val > bound) { c->sr &= (u16)~SR_N; m68k_exception(g, 6, -1); return 40 + ea.cyc; }
                return 10 + ea.cyc;
            }
            if ((op & 0xFFC0u) == 0x40C0u) { /* MOVE from SR */
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, 2, 1);
                interp_write_ea(g, &ea, 2, c->sr);
                return ea.mode == 0 ? 6 : 8 + ea.cyc;
            }
            if ((op & 0xFFC0u) == 0x44C0u) { /* MOVE to CCR */
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, 2, 0);
                u16 v = (u16)interp_read_ea(g, &ea, 2);
                c->sr = (u16)((c->sr & 0xFFE0u) | (v & 0x1Fu));
                return 12 + ea.cyc;
            }
            if ((op & 0xFFC0u) == 0x46C0u) { /* MOVE to SR */
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, 2, 0);
                u16 v = (u16)interp_read_ea(g, &ea, 2);
                m68k_set_sr(c, v);
                return 12 + ea.cyc;
            }
            if ((op & 0xF900u) == 0x4000u && ((op >> 6) & 3) != 3) {
                int sub = (op >> 9) & 3;
                int sz = 1 << ((op >> 6) & 3);
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, sz, 0);
                u32 v = interp_read_ea(g, &ea, sz);
                u32 r = 0;
                if (sub == 0) r = (sz==1)?m68k_negx8(c,(u8)v):(sz==2)?m68k_negx16(c,(u16)v):m68k_negx32(c,v);
                else if (sub == 1) { r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z); }
                else if (sub == 2) r = (sz==1)?m68k_neg8(c,(u8)v):(sz==2)?m68k_neg16(c,(u16)v):m68k_neg32(c,v);
                else { r = ~v; if (sz==1) m68k_set_nz8(c,(u8)r); else if (sz==2) m68k_set_nz16(c,(u16)r); else m68k_set_nz32(c,r); }
                interp_write_ea(g, &ea, sz, r);
                return (ea.mode == 0 ? (sz == 4 ? 6 : 4) : (sz == 4 ? 12 : 8) + ea.cyc);
            }
            if ((op & 0xFFC0u) == 0x4800u) { /* NBCD */
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, 1, 0);
                u8 v = (u8)interp_read_ea(g, &ea, 1);
                interp_write_ea(g, &ea, 1, m68k_nbcd(c, v));
                return ea.mode == 0 ? 6 : 8 + ea.cyc;
            }
            if ((op & 0xFFF8u) == 0x4840u) { /* SWAP */
                int r = op & 7;
                u32 v = (c->d[r] >> 16) | (c->d[r] << 16);
                c->d[r] = v;
                m68k_set_nz32(c, v);
                return 4;
            }
            if ((op & 0xFFC0u) == 0x4840u) { /* PEA */
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, 0, 0);
                c->a[7] -= 4u;
                bus_write32(g, c->a[7], ea.addr);
                return 8 + ea.cyc;
            }
            if ((op & 0xFFF8u) == 0x4880u) { /* EXT.W */
                int r = op & 7;
                u16 v = (u16)(s16)(s8)(c->d[r] & 0xFFu);
                m68k_set_d16(c, r, v);
                m68k_set_nz16(c, v);
                return 4;
            }
            if ((op & 0xFFF8u) == 0x48C0u) { /* EXT.L */
                int r = op & 7;
                u32 v = (u32)(s32)(s16)(c->d[r] & 0xFFFFu);
                c->d[r] = v;
                m68k_set_nz32(c, v);
                return 4;
            }
            if ((op & 0xFB80u) == 0x4880u) { /* MOVEM */
                int dr = (op >> 10) & 1;
                int sz = ((op >> 6) & 1) ? 4 : 2;
                int mode = (op >> 3) & 7;
                int reg = op & 7;
                u16 mask = m68k_fetch16(g, c->pc);
                c->pc += 2u;
                int cnt = 0;
                int cyc_ea = 0;
                if (dr == 0) {
                    if (mode == 4) {
                        cyc_ea = 6;
                        u32 addr = c->a[reg];
                        for (int b = 0; b < 16; b++) {
                            if (mask & (1u << b)) {
                                int idx = 15 - b;
                                u32 val = (idx >= 8) ? c->a[idx - 8] : c->d[idx];
                                addr -= (u32)sz;
                                if (sz == 2) bus_write16(g, addr, (u16)val);
                                else bus_write32(g, addr, val);
                                cnt++;
                            }
                        }
                        c->a[reg] = addr;
                    } else {
                        InterpEA ea = interp_calc_ea(g, mode, reg, 0, 0);
                        cyc_ea = ea.cyc;
                        u32 addr = ea.addr;
                        for (int b = 0; b < 16; b++) {
                            if (mask & (1u << b)) {
                                u32 val = (b >= 8) ? c->a[b - 8] : c->d[b];
                                if (sz == 2) bus_write16(g, addr, (u16)val);
                                else bus_write32(g, addr, val);
                                addr += (u32)sz;
                                cnt++;
                            }
                        }
                    }
                } else {
                    u32 addr;
                    if (mode == 3) {
                        cyc_ea = 4;
                        addr = c->a[reg];
                    } else {
                        InterpEA ea = interp_calc_ea(g, mode, reg, 0, 0);
                        cyc_ea = ea.cyc;
                        addr = ea.addr;
                    }
                    for (int b = 0; b < 16; b++) {
                        if (mask & (1u << b)) {
                            u32 val = (sz == 2) ? (u32)(s32)(s16)bus_read16(g, addr) : bus_read32(g, addr);
                            if (b >= 8) c->a[b - 8] = val;
                            else c->d[b] = val;
                            addr += (u32)sz;
                            cnt++;
                        }
                    }
                    if (mode == 3) c->a[reg] = addr;
                }
                return (dr == 0 ? 8 : 12) + cyc_ea + cnt * (sz == 2 ? 4 : 8);
            }
            if ((op & 0xFF00u) == 0x4A00u) {
                int sc = (op >> 6) & 3;
                if (sc == 3) {
                    if (op == 0x4AFCu) {
                        c->pc -= 2u;
                        m68k_exception(g, 4, -1);
                        return 34;
                    }
                    InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, 1, 0);
                    u8 v = (u8)interp_read_ea(g, &ea, 1);
                    m68k_set_nz8(c, v);
                    if (ea.mode == 0) interp_write_ea(g, &ea, 1, (u8)(v | 0x80u));
                    return ea.mode == 0 ? 4 : 14 + ea.cyc;
                }
                int sz = 1 << sc;
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, sz, 0);
                u32 v = interp_read_ea(g, &ea, sz);
                if (sz == 1) m68k_set_nz8(c, (u8)v);
                else if (sz == 2) m68k_set_nz16(c, (u16)v);
                else m68k_set_nz32(c, v);
                return 4 + ea.cyc;
            }
            if ((op & 0xFFF0u) == 0x4E40u) { /* TRAP */
                m68k_exception(g, 32 + (op & 15), -1);
                return 34;
            }
            if ((op & 0xFFF8u) == 0x4E50u) { /* LINK */
                int r = op & 7;
                s16 d = (s16)m68k_fetch16(g, c->pc);
                c->pc += 2u;
                c->a[7] -= 4u;
                bus_write32(g, c->a[7], c->a[r]);
                c->a[r] = c->a[7];
                c->a[7] += (u32)(s32)d;
                return 16;
            }
            if ((op & 0xFFF8u) == 0x4E58u) { /* UNLK */
                int r = op & 7;
                c->a[7] = c->a[r];
                c->a[r] = bus_read32(g, c->a[7]);
                c->a[7] += 4u;
                return 12;
            }
            if ((op & 0xFFF0u) == 0x4E60u) { /* MOVE USP */
                int r = op & 7;
                if (op & 8) c->a[r] = c->usp;
                else c->usp = c->a[r];
                return 4;
            }
            if (op == 0x4E70u) return 132; /* RESET */
            if (op == 0x4E71u) return 4;   /* NOP */
            if (op == 0x4E72u) { /* STOP */
                u16 imm = m68k_fetch16(g, c->pc);
                c->pc += 2u;
                m68k_set_sr(c, imm);
                c->stopped = 1;
                return 4;
            }
            if (op == 0x4E73u) { /* RTE */
                u16 nsr = bus_read16(g, c->a[7]); c->a[7] += 2u;
                u32 npc = bus_read32(g, c->a[7]); c->a[7] += 4u;
                m68k_set_sr(c, nsr);
                c->pc = npc;
                return 20;
            }
            if (op == 0x4E75u) { /* RTS */
                c->pc = bus_read32(g, c->a[7]); c->a[7] += 4u;
                return 16;
            }
            if (op == 0x4E76u) { /* TRAPV */
                if (c->sr & SR_V) { m68k_exception(g, 7, -1); return 34; }
                return 4;
            }
            if (op == 0x4E77u) { /* RTR */
                u16 ccr = bus_read16(g, c->a[7]); c->a[7] += 2u;
                c->sr = (u16)((c->sr & 0xFFE0u) | (ccr & 0x1Fu));
                c->pc = bus_read32(g, c->a[7]); c->a[7] += 4u;
                return 20;
            }
            if ((op & 0xFF80u) == 0x4E80u) { /* JSR / JMP */
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, 0, 0);
                if (op & 0x0040u) {
                    c->pc = ea.addr;
                    return 4 + ea.cyc;
                } else {
                    c->a[7] -= 4u;
                    bus_write32(g, c->a[7], c->pc);
                    c->pc = ea.addr;
                    return 12 + ea.cyc;
                }
            }
            break;
        }

        case 0x5: {
            int sc = (op >> 6) & 3;
            int mode = (op >> 3) & 7;
            int reg = op & 7;
            if (sc == 3) {
                int cc = (op >> 8) & 15;
                if (mode == 1) { /* DBcc */
                    u32 base = c->pc;
                    s16 d = (s16)m68k_fetch16(g, c->pc);
                    c->pc += 2u;
                    if (!m68k_cond(c, cc)) {
                        u16 cnt = (u16)(m68k_get_d16(c, reg) - 1u);
                        m68k_set_d16(c, reg, cnt);
                        if (cnt != 0xFFFFu) {
                            c->pc = base + (u32)(s32)d;
                            return 10;
                        }
                        return 14;
                    }
                    return 12;
                } else { /* Scc */
                    InterpEA ea = interp_calc_ea(g, mode, reg, 1, 1);
                    interp_write_ea(g, &ea, 1, m68k_cond(c, cc) ? 0xFFu : 0x00u);
                    return ea.mode == 0 ? 6 : 8 + ea.cyc;
                }
            } else { /* ADDQ / SUBQ */
                int is_sub = (op & 0x0100u) != 0;
                int sz = 1 << sc;
                u32 imm = (op >> 9) & 7;
                if (imm == 0) imm = 8;
                if (mode == 1) {
                    if (is_sub) c->a[reg] -= imm; else c->a[reg] += imm;
                    return 8;
                }
                InterpEA ea = interp_calc_ea(g, mode, reg, sz, 0);
                u32 v = interp_read_ea(g, &ea, sz);
                u32 r;
                if (is_sub) r = (sz==1)?m68k_sub8(c,(u8)imm,(u8)v):(sz==2)?m68k_sub16(c,(u16)imm,(u16)v):m68k_sub32(c,imm,v);
                else        r = (sz==1)?m68k_add8(c,(u8)imm,(u8)v):(sz==2)?m68k_add16(c,(u16)imm,(u16)v):m68k_add32(c,imm,v);
                interp_write_ea(g, &ea, sz, r);
                return (ea.mode == 0 ? (sz == 4 ? 8 : 4) : (sz == 4 ? 12 : 8) + ea.cyc);
            }
        }

        case 0x6: {
            int cc = (op >> 8) & 15;
            s8 d8 = (s8)(op & 0xFFu);
            u32 base = c->pc;
            s32 disp = d8;
            int nt = 8;
            if (d8 == 0) {
                disp = (s16)m68k_fetch16(g, c->pc);
                c->pc += 2u;
                nt = 12;
            }
            if (cc == 0) { c->pc = base + (u32)disp; return 10; }
            if (cc == 1) { c->a[7] -= 4u; bus_write32(g, c->a[7], c->pc); c->pc = base + (u32)disp; return 18; }
            if (m68k_cond(c, cc)) { c->pc = base + (u32)disp; return 10; }
            return nt;
        }

        case 0x7: {
            u32 v = (u32)(s32)(s8)(op & 0xFFu);
            c->d[(op >> 9) & 7] = v;
            m68k_set_nz32(c, v);
            return 4;
        }

        case 0x8: {
            int dn = (op >> 9) & 7, opm = (op >> 6) & 7, mode = (op >> 3) & 7, reg = op & 7;
            if (opm == 3 || opm == 7) {
                InterpEA ea = interp_calc_ea(g, mode, reg, 2, 0);
                u16 s = (u16)interp_read_ea(g, &ea, 2);
                int exc = (opm == 3) ? m68k_divu(g, c, dn, s) : m68k_divs(g, c, dn, s);
                return (exc ? 38 : (opm == 3 ? 140 : 158)) + ea.cyc;
            }
            if (opm == 4 && mode <= 1) {
                if (mode == 0) {
                    m68k_set_d8(c, dn, m68k_sbcd(c, m68k_get_d8(c, reg), m68k_get_d8(c, dn)));
                    return 6;
                }
                c->a[reg] -= m68k_ea_step(reg, 1); u8 s = bus_read8(g, c->a[reg]);
                c->a[dn]  -= m68k_ea_step(dn, 1);  u8 d = bus_read8(g, c->a[dn]);
                bus_write8(g, c->a[dn], m68k_sbcd(c, s, d));
                return 18;
            }
            int sz = 1 << (opm & 3);
            InterpEA ea = interp_calc_ea(g, mode, reg, sz, 0);
            if (opm < 3) {
                u32 s = interp_read_ea(g, &ea, sz);
                u32 r = ((sz==1)?m68k_get_d8(c,dn):(sz==2)?m68k_get_d16(c,dn):c->d[dn]) | s;
                if (sz==1) { m68k_set_d8(c,dn,(u8)r); m68k_set_nz8(c,(u8)r); }
                else if (sz==2) { m68k_set_d16(c,dn,(u16)r); m68k_set_nz16(c,(u16)r); }
                else { c->d[dn]=r; m68k_set_nz32(c,r); }
                return (sz == 4 ? 8 : 4) + ea.cyc;
            } else {
                u32 d = interp_read_ea(g, &ea, sz);
                u32 r = d | ((sz==1)?m68k_get_d8(c,dn):(sz==2)?m68k_get_d16(c,dn):c->d[dn]);
                if (sz==1) m68k_set_nz8(c,(u8)r); else if (sz==2) m68k_set_nz16(c,(u16)r); else m68k_set_nz32(c,r);
                interp_write_ea(g, &ea, sz, r);
                return (sz == 4 ? 12 : 8) + ea.cyc;
            }
        }

        case 0x9: case 0xD: {
            int is_add = (hi == 0xD);
            int dn = (op >> 9) & 7, opm = (op >> 6) & 7, mode = (op >> 3) & 7, reg = op & 7;
            if (opm == 3 || opm == 7) {
                int sz = (opm == 3) ? 2 : 4;
                InterpEA ea = interp_calc_ea(g, mode, reg, sz, 0);
                u32 s = interp_read_ea(g, &ea, sz);
                if (sz == 2) s = (u32)(s32)(s16)(u16)s;
                if (is_add) c->a[dn] += s; else c->a[dn] -= s;
                return (sz == 2 ? 8 : 6) + ea.cyc;
            }
            if (opm >= 4 && mode <= 1) {
                int sz = 1 << (opm - 4);
                if (mode == 0) {
                    u32 s = (sz==1)?m68k_get_d8(c,reg):(sz==2)?m68k_get_d16(c,reg):c->d[reg];
                    u32 d = (sz==1)?m68k_get_d8(c,dn):(sz==2)?m68k_get_d16(c,dn):c->d[dn];
                    u32 r = is_add ? ((sz==1)?m68k_addx8(c,(u8)s,(u8)d):(sz==2)?m68k_addx16(c,(u16)s,(u16)d):m68k_addx32(c,s,d))
                                   : ((sz==1)?m68k_subx8(c,(u8)s,(u8)d):(sz==2)?m68k_subx16(c,(u16)s,(u16)d):m68k_subx32(c,s,d));
                    if (sz==1) m68k_set_d8(c,dn,(u8)r); else if (sz==2) m68k_set_d16(c,dn,(u16)r); else c->d[dn]=r;
                    return sz == 4 ? 8 : 4;
                } else {
                    c->a[reg] -= m68k_ea_step(reg, sz);
                    c->a[dn]  -= m68k_ea_step(dn, sz);
                    u32 s = (sz==1)?bus_read8(g,c->a[reg]):(sz==2)?bus_read16(g,c->a[reg]):bus_read32(g,c->a[reg]);
                    u32 d = (sz==1)?bus_read8(g,c->a[dn]):(sz==2)?bus_read16(g,c->a[dn]):bus_read32(g,c->a[dn]);
                    u32 r = is_add ? ((sz==1)?m68k_addx8(c,(u8)s,(u8)d):(sz==2)?m68k_addx16(c,(u16)s,(u16)d):m68k_addx32(c,s,d))
                                   : ((sz==1)?m68k_subx8(c,(u8)s,(u8)d):(sz==2)?m68k_subx16(c,(u16)s,(u16)d):m68k_subx32(c,s,d));
                    if (sz==1) bus_write8(g,c->a[dn],(u8)r); else if (sz==2) bus_write16(g,c->a[dn],(u16)r); else bus_write32(g,c->a[dn],r);
                    return sz == 4 ? 30 : 18;
                }
            }
            int sz = 1 << (opm & 3);
            InterpEA ea = interp_calc_ea(g, mode, reg, sz, 0);
            if (opm < 3) {
                u32 s = interp_read_ea(g, &ea, sz);
                u32 d = (sz==1)?m68k_get_d8(c,dn):(sz==2)?m68k_get_d16(c,dn):c->d[dn];
                u32 r = is_add ? ((sz==1)?m68k_add8(c,(u8)s,(u8)d):(sz==2)?m68k_add16(c,(u16)s,(u16)d):m68k_add32(c,s,d))
                               : ((sz==1)?m68k_sub8(c,(u8)s,(u8)d):(sz==2)?m68k_sub16(c,(u16)s,(u16)d):m68k_sub32(c,s,d));
                if (sz==1) m68k_set_d8(c,dn,(u8)r); else if (sz==2) m68k_set_d16(c,dn,(u16)r); else c->d[dn]=r;
                return (sz == 4 ? 8 : 4) + ea.cyc;
            } else {
                u32 d = interp_read_ea(g, &ea, sz);
                u32 s = (sz==1)?m68k_get_d8(c,dn):(sz==2)?m68k_get_d16(c,dn):c->d[dn];
                u32 r = is_add ? ((sz==1)?m68k_add8(c,(u8)s,(u8)d):(sz==2)?m68k_add16(c,(u16)s,(u16)d):m68k_add32(c,s,d))
                               : ((sz==1)?m68k_sub8(c,(u8)s,(u8)d):(sz==2)?m68k_sub16(c,(u16)s,(u16)d):m68k_sub32(c,s,d));
                interp_write_ea(g, &ea, sz, r);
                return (sz == 4 ? 12 : 8) + ea.cyc;
            }
        }

        case 0xB: {
            int dn = (op >> 9) & 7, opm = (op >> 6) & 7, mode = (op >> 3) & 7, reg = op & 7;
            if (opm == 3 || opm == 7) {
                int sz = (opm == 3) ? 2 : 4;
                InterpEA ea = interp_calc_ea(g, mode, reg, sz, 0);
                u32 s = interp_read_ea(g, &ea, sz);
                if (sz == 2) s = (u32)(s32)(s16)(u16)s;
                m68k_cmp32(c, s, c->a[dn]);
                return 6 + ea.cyc;
            }
            if (opm < 3) {
                int sz = 1 << opm;
                InterpEA ea = interp_calc_ea(g, mode, reg, sz, 0);
                u32 s = interp_read_ea(g, &ea, sz);
                if (sz == 1) m68k_cmp8(c, (u8)s, m68k_get_d8(c, dn));
                else if (sz == 2) m68k_cmp16(c, (u16)s, m68k_get_d16(c, dn));
                else m68k_cmp32(c, s, c->d[dn]);
                return (sz == 4 ? 6 : 4) + ea.cyc;
            }
            int sz = 1 << (opm - 4);
            if (mode == 1) { /* CMPM */
                u32 s = (sz==1)?bus_read8(g,c->a[reg]):(sz==2)?bus_read16(g,c->a[reg]):bus_read32(g,c->a[reg]);
                c->a[reg] += m68k_ea_step(reg, sz);
                u32 d = (sz==1)?bus_read8(g,c->a[dn]):(sz==2)?bus_read16(g,c->a[dn]):bus_read32(g,c->a[dn]);
                c->a[dn] += m68k_ea_step(dn, sz);
                if (sz==1) m68k_cmp8(c,(u8)s,(u8)d); else if (sz==2) m68k_cmp16(c,(u16)s,(u16)d); else m68k_cmp32(c,s,d);
                return sz == 4 ? 20 : 12;
            }
            InterpEA ea = interp_calc_ea(g, mode, reg, sz, 0);
            u32 d = interp_read_ea(g, &ea, sz);
            u32 r = d ^ ((sz==1)?m68k_get_d8(c,dn):(sz==2)?m68k_get_d16(c,dn):c->d[dn]);
            if (sz==1) m68k_set_nz8(c,(u8)r); else if (sz==2) m68k_set_nz16(c,(u16)r); else m68k_set_nz32(c,r);
            interp_write_ea(g, &ea, sz, r);
            return (ea.mode == 0 ? (sz == 4 ? 8 : 4) : (sz == 4 ? 12 : 8) + ea.cyc);
        }

        case 0xC: {
            int dn = (op >> 9) & 7, opm = (op >> 6) & 7, mode = (op >> 3) & 7, reg = op & 7;
            if (opm == 3 || opm == 7) {
                InterpEA ea = interp_calc_ea(g, mode, reg, 2, 0);
                u16 s = (u16)interp_read_ea(g, &ea, 2);
                c->d[dn] = (opm == 3) ? m68k_mulu(c, s, m68k_get_d16(c, dn))
                                      : m68k_muls(c, s, m68k_get_d16(c, dn));
                return 54 + ea.cyc;
            }
            if (opm == 4 && mode <= 1) {
                if (mode == 0) { m68k_set_d8(c, dn, m68k_abcd(c, m68k_get_d8(c, reg), m68k_get_d8(c, dn))); return 6; }
                c->a[reg] -= m68k_ea_step(reg, 1); u8 s = bus_read8(g, c->a[reg]);
                c->a[dn]  -= m68k_ea_step(dn, 1);  u8 d = bus_read8(g, c->a[dn]);
                bus_write8(g, c->a[dn], m68k_abcd(c, s, d));
                return 18;
            }
            if (opm == 5 && mode == 0) { u32 t = c->d[dn]; c->d[dn] = c->d[reg]; c->d[reg] = t; return 6; }
            if (opm == 5 && mode == 1) { u32 t = c->a[dn]; c->a[dn] = c->a[reg]; c->a[reg] = t; return 6; }
            if (opm == 6 && mode == 1) { u32 t = c->d[dn]; c->d[dn] = c->a[reg]; c->a[reg] = t; return 6; }
            int sz = 1 << (opm & 3);
            InterpEA ea = interp_calc_ea(g, mode, reg, sz, 0);
            if (opm < 3) {
                u32 s = interp_read_ea(g, &ea, sz);
                u32 r = ((sz==1)?m68k_get_d8(c,dn):(sz==2)?m68k_get_d16(c,dn):c->d[dn]) & s;
                if (sz==1) { m68k_set_d8(c,dn,(u8)r); m68k_set_nz8(c,(u8)r); }
                else if (sz==2) { m68k_set_d16(c,dn,(u16)r); m68k_set_nz16(c,(u16)r); }
                else { c->d[dn]=r; m68k_set_nz32(c,r); }
                return (sz == 4 ? 8 : 4) + ea.cyc;
            } else {
                u32 d = interp_read_ea(g, &ea, sz);
                u32 r = d & ((sz==1)?m68k_get_d8(c,dn):(sz==2)?m68k_get_d16(c,dn):c->d[dn]);
                if (sz==1) m68k_set_nz8(c,(u8)r); else if (sz==2) m68k_set_nz16(c,(u16)r); else m68k_set_nz32(c,r);
                interp_write_ea(g, &ea, sz, r);
                return (sz == 4 ? 12 : 8) + ea.cyc;
            }
        }

        case 0xE: {
            int sc = (op >> 6) & 3;
            int dr = (op >> 8) & 1;
            if (sc == 3) {
                int stype = (op >> 9) & 3;
                InterpEA ea = interp_calc_ea(g, (op >> 3) & 7, op & 7, 2, 0);
                u16 v = (u16)interp_read_ea(g, &ea, 2);
                u16 r = (u16)m68k_shift_op(c, stype, dr, 16, v, 1u);
                interp_write_ea(g, &ea, 2, r);
                return 8 + ea.cyc;
            } else {
                int sz = 1 << sc;
                int bits = sz * 8;
                int ir = (op >> 5) & 1;
                int stype = (op >> 3) & 3;
                int reg = op & 7;
                u32 cnt = (op >> 9) & 7;
                if (ir) cnt = c->d[cnt] & 63u;
                else if (cnt == 0) cnt = 8;
                u32 v = (sz==1)?m68k_get_d8(c,reg):(sz==2)?m68k_get_d16(c,reg):c->d[reg];
                u32 r = m68k_shift_op(c, stype, dr, bits, v, cnt);
                if (sz==1) m68k_set_d8(c,reg,(u8)r); else if (sz==2) m68k_set_d16(c,reg,(u16)r); else c->d[reg]=r;
                return (sz == 4 ? 8 : 6) + (int)(2 * (cnt & 31u));
            }
        }

        case 0xA:
            c->pc -= 2u;
            m68k_exception(g, 10, -1);
            return 34;

        case 0xF:
            c->pc -= 2u;
            m68k_exception(g, 11, -1);
            return 34;
    }

    /* Illegal opcode */
    c->pc -= 2u;
    m68k_exception(g, 4, -1);
    return 34;
}

void m68k_run(Genesis *g, int target_cycles) {
    M68K *c = &g->cpu;
    c->cycles += target_cycles;
    while (c->cycles > 0 && !c->halted) {
        if (c->pending_irq) {
            m68k_check_irq(g);
        }
        if (c->stopped) {
            c->total_cycles += (u64)c->cycles;
            c->cycles = 0;
            break;
        }
        u32 pc = c->pc & 0xFFFFFFu;
        if (g->gameplay_hooks_active && genesis_try_rom_hook(g, pc)) {
            continue;
        }
        if (c->use_recomp && g_rom_recomp_match && pc < RECOMP_LUT_MAX_SIZE && (pc & 1u) == 0 &&
            !(g->gameplay_hooks_active && g_recomp_hook_guard[pc >> 7])) {
            m68k_recomp_fn fn = g_recomp_lut[pc >> 1];
            if (fn) {
                fn(g);
                continue;
            }
        }
        int cyc = m68k_step_interp(g);
        c->cycles -= cyc;
        c->total_cycles += (u64)cyc;
    }
}
