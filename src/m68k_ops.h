#ifndef MYGAME_M68K_OPS_H
#define MYGAME_M68K_OPS_H

#include "m68k.h"

/* Accessor helpers for D registers preserving upper bits */
static inline u8  m68k_get_d8(const M68K *c, int r)  { return (u8)(c->d[r] & 0xFFu); }
static inline u16 m68k_get_d16(const M68K *c, int r) { return (u16)(c->d[r] & 0xFFFFu); }
static inline u32 m68k_get_d32(const M68K *c, int r) { return c->d[r]; }

static inline void m68k_set_d8(M68K *c, int r, u8 v)   { c->d[r] = (c->d[r] & 0xFFFFFF00u) | (u32)v; }
static inline void m68k_set_d16(M68K *c, int r, u16 v) { c->d[r] = (c->d[r] & 0xFFFF0000u) | (u32)v; }
static inline void m68k_set_d32(M68K *c, int r, u32 v) { c->d[r] = v; }

/* Stack pointer increment/decrement step for byte size on A7 is 2 */
static inline u32 m68k_ea_step(int reg, int sz) {
    return (sz == 1 && reg == 7) ? 2u : (u32)sz;
}

/* Flag helpers */
static inline void m68k_set_nz8(M68K *c, u8 r) {
    u16 sr = (u16)(c->sr & ~(SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x80u) sr |= SR_N;
    c->sr = sr;
}
static inline void m68k_set_nz16(M68K *c, u16 r) {
    u16 sr = (u16)(c->sr & ~(SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x8000u) sr |= SR_N;
    c->sr = sr;
}
static inline void m68k_set_nz32(M68K *c, u32 r) {
    u16 sr = (u16)(c->sr & ~(SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x80000000u) sr |= SR_N;
    c->sr = sr;
}

/* Condition code test (0..15) */
static inline int m68k_cond(const M68K *c, int cc) {
    u16 sr = c->sr;
    int C = (sr & SR_C) != 0;
    int V = (sr & SR_V) != 0;
    int Z = (sr & SR_Z) != 0;
    int N = (sr & SR_N) != 0;
    switch (cc & 15) {
        case 0:  return 1;                /* T  */
        case 1:  return 0;                /* F  */
        case 2:  return !C && !Z;         /* HI */
        case 3:  return C || Z;           /* LS */
        case 4:  return !C;               /* CC */
        case 5:  return C;                /* CS */
        case 6:  return !Z;               /* NE */
        case 7:  return Z;                /* EQ */
        case 8:  return !V;               /* VC */
        case 9:  return V;                /* VS */
        case 10: return !N;               /* PL */
        case 11: return N;                /* MI */
        case 12: return N == V;           /* GE */
        case 13: return N != V;           /* LT */
        case 14: return !Z && (N == V);   /* GT */
        case 15: return Z || (N != V);    /* LE */
    }
    return 0;
}

/* ADD */
static inline u8 m68k_add8(M68K *c, u8 src, u8 dst) {
    u32 res = (u32)dst + (u32)src;
    u8 r = (u8)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x80u) sr |= SR_N;
    if (res > 0xFFu) sr |= (SR_C | SR_X);
    if (((~(dst ^ src)) & (dst ^ r)) & 0x80u) sr |= SR_V;
    c->sr = sr;
    return r;
}
static inline u16 m68k_add16(M68K *c, u16 src, u16 dst) {
    u32 res = (u32)dst + (u32)src;
    u16 r = (u16)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x8000u) sr |= SR_N;
    if (res > 0xFFFFu) sr |= (SR_C | SR_X);
    if (((~(dst ^ src)) & (dst ^ r)) & 0x8000u) sr |= SR_V;
    c->sr = sr;
    return r;
}
static inline u32 m68k_add32(M68K *c, u32 src, u32 dst) {
    u64 res = (u64)dst + (u64)src;
    u32 r = (u32)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x80000000u) sr |= SR_N;
    if (res > 0xFFFFFFFFull) sr |= (SR_C | SR_X);
    if (((~(dst ^ src)) & (dst ^ r)) & 0x80000000u) sr |= SR_V;
    c->sr = sr;
    return r;
}

/* ADDX (Z only cleared when non-zero) */
static inline u8 m68k_addx8(M68K *c, u8 src, u8 dst) {
    u32 x = (c->sr & SR_X) ? 1u : 0u;
    u32 res = (u32)dst + (u32)src + x;
    u8 r = (u8)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_V | SR_C));
    if (r != 0) sr &= (u16)~SR_Z;
    if (r & 0x80u) sr |= SR_N;
    if (res > 0xFFu) sr |= (SR_C | SR_X);
    if (((~(dst ^ src)) & (dst ^ r)) & 0x80u) sr |= SR_V;
    c->sr = sr;
    return r;
}
static inline u16 m68k_addx16(M68K *c, u16 src, u16 dst) {
    u32 x = (c->sr & SR_X) ? 1u : 0u;
    u32 res = (u32)dst + (u32)src + x;
    u16 r = (u16)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_V | SR_C));
    if (r != 0) sr &= (u16)~SR_Z;
    if (r & 0x8000u) sr |= SR_N;
    if (res > 0xFFFFu) sr |= (SR_C | SR_X);
    if (((~(dst ^ src)) & (dst ^ r)) & 0x8000u) sr |= SR_V;
    c->sr = sr;
    return r;
}
static inline u32 m68k_addx32(M68K *c, u32 src, u32 dst) {
    u64 x = (c->sr & SR_X) ? 1ull : 0ull;
    u64 res = (u64)dst + (u64)src + x;
    u32 r = (u32)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_V | SR_C));
    if (r != 0) sr &= (u16)~SR_Z;
    if (r & 0x80000000u) sr |= SR_N;
    if (res > 0xFFFFFFFFull) sr |= (SR_C | SR_X);
    if (((~(dst ^ src)) & (dst ^ r)) & 0x80000000u) sr |= SR_V;
    c->sr = sr;
    return r;
}

/* SUB (dst - src) */
static inline u8 m68k_sub8(M68K *c, u8 src, u8 dst) {
    u32 res = (u32)dst - (u32)src;
    u8 r = (u8)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x80u) sr |= SR_N;
    if (res > 0xFFu) sr |= (SR_C | SR_X);
    if (((dst ^ src) & (dst ^ r)) & 0x80u) sr |= SR_V;
    c->sr = sr;
    return r;
}
static inline u16 m68k_sub16(M68K *c, u16 src, u16 dst) {
    u32 res = (u32)dst - (u32)src;
    u16 r = (u16)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x8000u) sr |= SR_N;
    if (res > 0xFFFFu) sr |= (SR_C | SR_X);
    if (((dst ^ src) & (dst ^ r)) & 0x8000u) sr |= SR_V;
    c->sr = sr;
    return r;
}
static inline u32 m68k_sub32(M68K *c, u32 src, u32 dst) {
    u64 res = (u64)dst - (u64)src;
    u32 r = (u32)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x80000000u) sr |= SR_N;
    if (res > 0xFFFFFFFFull) sr |= (SR_C | SR_X);
    if (((dst ^ src) & (dst ^ r)) & 0x80000000u) sr |= SR_V;
    c->sr = sr;
    return r;
}

/* SUBX (dst - src - X) */
static inline u8 m68k_subx8(M68K *c, u8 src, u8 dst) {
    u32 x = (c->sr & SR_X) ? 1u : 0u;
    u32 res = (u32)dst - (u32)src - x;
    u8 r = (u8)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_V | SR_C));
    if (r != 0) sr &= (u16)~SR_Z;
    if (r & 0x80u) sr |= SR_N;
    if (res > 0xFFu) sr |= (SR_C | SR_X);
    if (((dst ^ src) & (dst ^ r)) & 0x80u) sr |= SR_V;
    c->sr = sr;
    return r;
}
static inline u16 m68k_subx16(M68K *c, u16 src, u16 dst) {
    u32 x = (c->sr & SR_X) ? 1u : 0u;
    u32 res = (u32)dst - (u32)src - x;
    u16 r = (u16)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_V | SR_C));
    if (r != 0) sr &= (u16)~SR_Z;
    if (r & 0x8000u) sr |= SR_N;
    if (res > 0xFFFFu) sr |= (SR_C | SR_X);
    if (((dst ^ src) & (dst ^ r)) & 0x8000u) sr |= SR_V;
    c->sr = sr;
    return r;
}
static inline u32 m68k_subx32(M68K *c, u32 src, u32 dst) {
    u64 x = (c->sr & SR_X) ? 1ull : 0ull;
    u64 res = (u64)dst - (u64)src - x;
    u32 r = (u32)res;
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_V | SR_C));
    if (r != 0) sr &= (u16)~SR_Z;
    if (r & 0x80000000u) sr |= SR_N;
    if (res > 0xFFFFFFFFull) sr |= (SR_C | SR_X);
    if (((dst ^ src) & (dst ^ r)) & 0x80000000u) sr |= SR_V;
    c->sr = sr;
    return r;
}

/* CMP (dst - src, does NOT touch X) */
static inline void m68k_cmp8(M68K *c, u8 src, u8 dst) {
    u32 res = (u32)dst - (u32)src;
    u8 r = (u8)res;
    u16 sr = (u16)(c->sr & ~(SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x80u) sr |= SR_N;
    if (res > 0xFFu) sr |= SR_C;
    if (((dst ^ src) & (dst ^ r)) & 0x80u) sr |= SR_V;
    c->sr = sr;
}
static inline void m68k_cmp16(M68K *c, u16 src, u16 dst) {
    u32 res = (u32)dst - (u32)src;
    u16 r = (u16)res;
    u16 sr = (u16)(c->sr & ~(SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x8000u) sr |= SR_N;
    if (res > 0xFFFFu) sr |= SR_C;
    if (((dst ^ src) & (dst ^ r)) & 0x8000u) sr |= SR_V;
    c->sr = sr;
}
static inline void m68k_cmp32(M68K *c, u32 src, u32 dst) {
    u64 res = (u64)dst - (u64)src;
    u32 r = (u32)res;
    u16 sr = (u16)(c->sr & ~(SR_N | SR_Z | SR_V | SR_C));
    if (r == 0) sr |= SR_Z;
    if (r & 0x80000000u) sr |= SR_N;
    if (res > 0xFFFFFFFFull) sr |= SR_C;
    if (((dst ^ src) & (dst ^ r)) & 0x80000000u) sr |= SR_V;
    c->sr = sr;
}

/* NEG / NEGX */
static inline u8  m68k_neg8(M68K *c, u8 v)   { return m68k_sub8(c, v, 0); }
static inline u16 m68k_neg16(M68K *c, u16 v) { return m68k_sub16(c, v, 0); }
static inline u32 m68k_neg32(M68K *c, u32 v) { return m68k_sub32(c, v, 0); }
static inline u8  m68k_negx8(M68K *c, u8 v)   { return m68k_subx8(c, v, 0); }
static inline u16 m68k_negx16(M68K *c, u16 v) { return m68k_subx16(c, v, 0); }
static inline u32 m68k_negx32(M68K *c, u32 v) { return m68k_subx32(c, v, 0); }

/* BCD operations: ABCD, SBCD, NBCD */
static inline u8 m68k_abcd(M68K *c, u8 src, u8 dst) {
    u32 x = (c->sr & SR_X) ? 1u : 0u;
    u32 lo = (dst & 0x0Fu) + (src & 0x0Fu) + x;
    u32 hi = (dst & 0xF0u) + (src & 0xF0u);
    u32 res = hi + lo;
    u32 corf = 0;
    if (lo > 9u) corf += 0x06u;
    if (res + corf > 0x99u) corf += 0x60u;
    u32 final_res = res + corf;
    u8 r = (u8)(final_res & 0xFFu);
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_V | SR_C));
    if (r != 0) sr &= (u16)~SR_Z;
    if (r & 0x80u) sr |= SR_N;
    if (final_res > 0xFFu) sr |= (SR_C | SR_X);
    if (((~res) & final_res) & 0x80u) sr |= SR_V;
    c->sr = sr;
    return r;
}

static inline u8 m68k_sbcd(M68K *c, u8 src, u8 dst) {
    u32 x = (c->sr & SR_X) ? 1u : 0u;
    s32 lo = (s32)(dst & 0x0Fu) - (s32)(src & 0x0Fu) - (s32)x;
    s32 hi = (s32)(dst & 0xF0u) - (s32)(src & 0xF0u);
    s32 res = hi + lo;
    s32 carry = 0;
    if (lo < 0) {
        res -= 6;
        if (res < 0) carry = 1;
    }
    if (res < 0 || hi < 0) {
        if (res < 0) {
            res -= 0x60;
            carry = 1;
        }
    }
    u8 r = (u8)(res & 0xFF);
    u16 sr = (u16)(c->sr & ~(SR_X | SR_N | SR_V | SR_C));
    if (r != 0) sr &= (u16)~SR_Z;
    if (r & 0x80u) sr |= SR_N;
    if (carry) sr |= (SR_C | SR_X);
    c->sr = sr;
    return r;
}

static inline u8 m68k_nbcd(M68K *c, u8 dst) {
    return m68k_sbcd(c, dst, 0);
}

/* Shifts & Rotates (exact 68000 flag behavior) */
static inline u32 m68k_shift_op(M68K *c, int type, int dir_left, int bits, u32 val, u32 cnt) {
    /* type: 0=AS, 1=LS, 2=ROX, 3=RO; bits: 8, 16, 32 */
    u32 mask = (bits == 32) ? 0xFFFFFFFFu : ((1u << bits) - 1u);
    u32 msb  = 1u << (bits - 1);
    u32 v = val & mask;
    u32 count = cnt & 63u;
    u16 sr = (u16)(c->sr & ~(SR_N | SR_Z | SR_V | SR_C));
    int x = (c->sr & SR_X) ? 1 : 0;

    if (count == 0) {
        if (type == 2 && x) sr |= SR_C; /* ROX with count 0: C = X */
        if (v == 0) sr |= SR_Z;
        if (v & msb) sr |= SR_N;
        c->sr = sr;
        return v;
    }

    int last_out = 0;
    int overflow = 0;

    if (type == 0) { /* Arithmetic Shift */
        sr &= (u16)~SR_X;
        if (dir_left) {
            for (u32 i = 0; i < count; i++) {
                int old_msb = (v & msb) != 0;
                last_out = old_msb;
                v = (v << 1) & mask;
                int new_msb = (v & msb) != 0;
                if (old_msb != new_msb) overflow = 1;
            }
        } else {
            u32 sign = v & msb;
            for (u32 i = 0; i < count; i++) {
                last_out = (int)(v & 1u);
                v = (v >> 1) | sign;
            }
        }
        if (last_out) sr |= (SR_C | SR_X);
        if (overflow) sr |= SR_V;
    } else if (type == 1) { /* Logical Shift */
        sr &= (u16)~SR_X;
        if (dir_left) {
            if (count <= (u32)bits) {
                last_out = (int)((v >> (bits - count)) & 1u);
                v = (count == (u32)bits) ? 0u : ((v << count) & mask);
            } else {
                last_out = 0;
                v = 0;
            }
        } else {
            if (count <= (u32)bits) {
                last_out = (int)((v >> (count - 1)) & 1u);
                v = (count == (u32)bits) ? 0u : (v >> count);
            } else {
                last_out = 0;
                v = 0;
            }
        }
        if (last_out) sr |= (SR_C | SR_X);
    } else if (type == 2) { /* ROX */
        sr &= (u16)~SR_X;
        for (u32 i = 0; i < count; i++) {
            if (dir_left) {
                last_out = (v & msb) != 0;
                v = ((v << 1) | (u32)x) & mask;
                x = last_out;
            } else {
                last_out = (int)(v & 1u);
                v = (v >> 1) | (x ? msb : 0u);
                x = last_out;
            }
        }
        if (x) sr |= (SR_C | SR_X);
    } else { /* RO */
        u32 cmod = count % (u32)bits;
        if (dir_left) {
            if (cmod) v = ((v << cmod) | (v >> (bits - cmod))) & mask;
            last_out = (int)(v & 1u);
        } else {
            if (cmod) v = ((v >> cmod) | (v << (bits - cmod))) & mask;
            last_out = (v & msb) != 0;
        }
        if (last_out) sr |= SR_C;
    }

    if (v == 0) sr |= SR_Z;
    if (v & msb) sr |= SR_N;
    c->sr = sr;
    return v;
}

/* MULU / MULS */
static inline u32 m68k_mulu(M68K *c, u16 src, u16 dst) {
    u32 r = (u32)src * (u32)dst;
    m68k_set_nz32(c, r);
    return r;
}
static inline u32 m68k_muls(M68K *c, u16 src, u16 dst) {
    u32 r = (u32)((s32)(s16)src * (s32)(s16)dst);
    m68k_set_nz32(c, r);
    return r;
}

/* DIVU / DIVS (returns 1 if divide-by-zero exception occurred) */
static inline int m68k_divu(Genesis *g, M68K *c, int dn, u16 src) {
    if (src == 0) {
        m68k_exception(g, 5, -1);
        return 1;
    }
    u32 dvd = c->d[dn];
    u32 q = dvd / (u32)src;
    u32 rem = dvd % (u32)src;
    u16 sr = (u16)(c->sr & ~(SR_N | SR_Z | SR_V | SR_C));
    if (q > 0xFFFFu) {
        sr |= SR_V | SR_N;
        c->sr = sr;
    } else {
        c->d[dn] = (rem << 16) | (q & 0xFFFFu);
        if ((u16)q == 0) sr |= SR_Z;
        if (q & 0x8000u) sr |= SR_N;
        c->sr = sr;
    }
    return 0;
}

static inline int m68k_divs(Genesis *g, M68K *c, int dn, u16 src) {
    s32 dvr = (s32)(s16)src;
    if (dvr == 0) {
        m68k_exception(g, 5, -1);
        return 1;
    }
    s32 dvd = (s32)c->d[dn];
    u16 sr = (u16)(c->sr & ~(SR_N | SR_Z | SR_V | SR_C));
    /* Guard against INT32_MIN / -1 UB in C */
    if (dvd == (-2147483647 - 1) && dvr == -1) {
        sr |= SR_V | SR_N;
        c->sr = sr;
        return 0;
    }
    s32 q = dvd / dvr;
    s32 rem = dvd % dvr;
    if (q < -32768 || q > 32767) {
        sr |= SR_V | SR_N;
        c->sr = sr;
    } else {
        c->d[dn] = (((u32)(u16)(s16)rem) << 16) | ((u32)(u16)(s16)q);
        if ((u16)q == 0) sr |= SR_Z;
        if (q < 0) sr |= SR_N;
        c->sr = sr;
    }
    return 0;
}

/* Extension word index calculation for (d8, An, Xn) and (d8, PC, Xn) */
static inline u32 m68k_calc_index(const M68K *c, u32 base, u16 ext) {
    int reg = (ext >> 12) & 7;
    u32 idx = (ext & 0x8000u) ? c->a[reg] : c->d[reg];
    if (!(ext & 0x0800u)) {
        idx = (u32)(s32)(s16)(idx & 0xFFFFu);
    }
    s32 disp = (s32)(s8)(ext & 0xFFu);
    return base + idx + (u32)disp;
}

#endif /* MYGAME_M68K_OPS_H */
