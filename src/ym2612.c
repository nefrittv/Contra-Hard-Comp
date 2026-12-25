#include "ym2612.h"
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

#define YM_CLOCK        7670454.0
#define YM_SAMPLE_RATE  44100.0
#define YM_INTERNAL_SR  (YM_CLOCK / 144.0) /* 53267.041667 Hz exact OPN2 clock */

/* Hardware-exact Yamaha OPN2 quarter-wave Log-Sin & Exp tables */
static u16 s_logsin[256];
static u16 s_exp_tab[256];
static int s_tables_ready = 0;

/* Hardware Detune table (YM2612 silicon verified) */
static const u8 s_dt_tab[4][32] = {
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,1,1,1,1,1,1,1,1,2,2,2,2,2,3,3,3,4,4,4,5,5,6,6,7,8,8,8,8},
    {1,1,1,1,2,2,2,2,2,3,3,3,4,4,4,5,5,6,6,7,8,8,9,10,11,12,13,14,16,16,16,16},
    {2,2,2,2,2,3,3,3,4,4,4,5,5,6,6,7,8,8,9,10,11,12,13,14,16,17,19,20,22,22,22,22},
};

/* Hardware Sustain Level table (10-bit attenuation units) */
static const u16 s_sl_tab[16] = {
      0,  32,  64,  96, 128, 160, 192, 224,
    256, 288, 320, 352, 384, 416, 448, 992
};

/* Hardware Envelope Generator shift table for rates 0..63 */
static const u8 s_eg_shift[64] = {
    11,11,11,11, /*  0- 3 */
    10,10,10,10, /*  4- 7 */
     9, 9, 9, 9, /*  8-11 */
     8, 8, 8, 8, /* 12-15 */
     7, 7, 7, 7, /* 16-19 */
     6, 6, 6, 6, /* 20-23 */
     5, 5, 5, 5, /* 24-27 */
     4, 4, 4, 4, /* 28-31 */
     3, 3, 3, 3, /* 32-35 */
     2, 2, 2, 2, /* 36-39 */
     1, 1, 1, 1, /* 40-43 */
     0, 0, 0, 0, /* 44-47 */
     0, 0, 0, 0, /* 48-51 */
     0, 0, 0, 0, /* 52-55 */
     0, 0, 0, 0, /* 56-59 */
     0, 0, 0, 0  /* 60-63 */
};

/* Hardware EG 8-cycle increment patterns for rates 0..63 */
static const u8 s_eg_inc[64][8] = {
    {0,0,0,0,0,0,0,0}, {0,0,0,0,0,0,0,0}, {0,1,0,1,0,1,0,1}, {0,1,0,1,0,1,0,1}, /*  0- 3 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /*  4- 7 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /*  8-11 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /* 12-15 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /* 16-19 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /* 20-23 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /* 24-27 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /* 28-31 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /* 32-35 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /* 36-39 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /* 40-43 */
    {0,1,0,1,0,1,0,1}, {0,1,0,1,1,1,0,1}, {0,1,1,1,0,1,1,1}, {0,1,1,1,1,1,1,1}, /* 44-47 */
    {1,1,1,1,1,1,1,1}, {1,1,1,2,1,1,1,2}, {1,2,1,2,1,2,1,2}, {1,2,2,2,1,2,2,2}, /* 48-51 */
    {2,2,2,2,2,2,2,2}, {2,2,2,4,2,2,2,4}, {2,4,2,4,2,4,2,4}, {2,4,4,4,2,4,4,4}, /* 52-55 */
    {4,4,4,4,4,4,4,4}, {4,4,4,8,4,4,4,8}, {4,8,4,8,4,8,4,8}, {4,8,8,8,4,8,8,8}, /* 56-59 */
    {8,8,8,8,8,8,8,8}, {8,8,8,8,8,8,8,8}, {8,8,8,8,8,8,8,8}, {8,8,8,8,8,8,8,8}  /* 60-63 */
};

/* LFO period in internal YM2612 samples per 1/128th cycle */
static const u32 s_lfo_samples[8] = { 108, 77, 71, 67, 62, 44, 8, 5 };

/* LFO AM right-shift per AMS (0..3) */
static const u8 s_am_shift[4] = { 8, 3, 1, 0 };

/* Register slot order: 0, 4, 8, C -> OP1, OP3, OP2, OP4 */
static const int s_reg_to_op[4] = { 0, 2, 1, 3 };

void ym2612_init_tables(void) {
    if (s_tables_ready) return;
    for (int i = 0; i < 256; i++) {
        /* Yamaha OPN2 exact 12-bit quarter-wave log-sin table */
        double s = sin(((double)i + 0.5) * (M_PI / 512.0));
        double ls = -log2(s) * 256.0;
        s_logsin[i] = (u16)(ls + 0.5);

        /* Yamaha OPN2 exact 11-bit exponential power table */
        double e = (pow(2.0, -((double)i + 1.0) / 256.0) * 2048.0);
        s_exp_tab[i] = (u16)(e + 0.5) * 2u; /* 12-bit mantissa */
    }
    s_tables_ready = 1;
}

void ym2612_reset(YM2612 *ym) {
    ym2612_init_tables();
    memset(ym, 0, sizeof(*ym));
    for (int c = 0; c < 6; c++) {
        ym->ch[c].pan = 0xC0u;
        for (int o = 0; o < 4; o++) {
            ym->ch[c].op[o].env_att = 1023;
            ym->ch[c].op[o].env_state = 0;
        }
    }
    ym->dac_data = 0x80u;
}

u8 ym2612_read(YM2612 *ym, int port) {
    (void)port;
    return ym->status & 0x03u;
}

static inline int ym_keycode(u16 fnum, u8 block) {
    /* Hardware YM2612 keycode (0..31): block<<2 | fnum bit 10 | ((fnum bit 10 & (f9|f8|f7)) | (!f10 & f9 & f8 & f7)) */
    int f11 = (fnum >> 10) & 1;
    int f10 = (fnum >> 9) & 1;
    int f9  = (fnum >> 8) & 1;
    int f8  = (fnum >> 7) & 1;
    int n   = (f11 && (f10 || f9 || f8)) || (!f11 && f10 && f9 && f8);
    return (block << 2) | (f11 << 1) | n;
}

static void ym_key_on_off(YMOp *op, u16 fnum, u8 block, int on) {
    if (on && !op->key_on) {
        op->key_on = 1;
        op->phase = 0;
        op->ssg_inv = 0;
        int kc = ym_keycode(fnum, block);
        int rks = kc >> (3 - op->ks);
        int eff_ar = (op->ar == 0) ? 0 : (op->ar * 2 + rks);
        if (eff_ar > 63) eff_ar = 63;
        if (eff_ar >= 62) {
            op->env_att = 0;
            op->env_state = (s_sl_tab[op->d1l] == 0) ? 3 : 2; /* Instant peak -> Decay (or Sustain if SL=0) */
        } else {
            op->env_state = 1; /* Attack */
        }
    } else if (!on && op->key_on) {
        op->key_on = 0;
        if (op->env_state != 0) {
            if ((op->ssg_eg & 0x08u) && ((op->ssg_inv ^ ((op->ssg_eg >> 2) & 1u)) != 0)) {
                op->env_att = (u16)((512 - (int)op->env_att) & 0x3FF);
            }
            op->ssg_inv = 0;
            op->env_state = 4; /* Release */
        }
    }
}

void ym2612_write(YM2612 *ym, int port, u8 val) {
    int part = (port >> 1) & 1;
    if ((port & 1) == 0) {
        ym->addr_latch[part] = val;
        return;
    }

    u8 reg = ym->addr_latch[part];

    if (part == 0 && reg < 0x30) {
        switch (reg) {
            case 0x22:
                ym->lfo_enable = (val >> 3) & 1u;
                ym->lfo_freq = val & 7u;
                if (!ym->lfo_enable) { ym->lfo_step = 0; ym->lfo_counter = 0; }
                break;
            case 0x24:
                ym->timer_a_latch = (u16)((ym->timer_a_latch & 0x003u) | ((u16)val << 2));
                break;
            case 0x25:
                ym->timer_a_latch = (u16)((ym->timer_a_latch & 0x3FCu) | (val & 3u));
                break;
            case 0x26:
                ym->timer_b_latch = val;
                break;
            case 0x27: {
                ym->ch3_mode = (val >> 6) & 3u;
                u8 old_ctrl = ym->timer_ctrl;
                ym->timer_ctrl = val;
                if ((val & 0x01u) && !(old_ctrl & 0x01u)) {
                    ym->timer_a_cnt = (double)(1024 - ym->timer_a_latch);
                }
                if ((val & 0x02u) && !(old_ctrl & 0x02u)) {
                    ym->timer_b_cnt = (double)(256 - ym->timer_b_latch) * 16.0;
                }
                if (val & 0x10u) ym->status &= (u8)~0x01u;
                if (val & 0x20u) ym->status &= (u8)~0x02u;
                break;
            }
            case 0x28: {
                int ch_idx = val & 7;
                if ((ch_idx & 3) == 3) break;
                int ch = (ch_idx >= 4) ? (ch_idx - 1) : ch_idx;
                if (ch < 6) {
                    YMChan *c = &ym->ch[ch];
                    u16 fn[4]; u8 bk[4];
                    if (ch == 2 && (ym->ch3_mode != 0)) {
                        fn[0] = ym->ch3_fnum[0]; bk[0] = ym->ch3_block[0];
                        fn[1] = ym->ch3_fnum[1]; bk[1] = ym->ch3_block[1];
                        fn[2] = ym->ch3_fnum[2]; bk[2] = ym->ch3_block[2];
                        fn[3] = c->fnum;         bk[3] = c->block;
                    } else {
                        for (int k = 0; k < 4; k++) { fn[k] = c->fnum; bk[k] = c->block; }
                    }
                    ym_key_on_off(&c->op[0], fn[0], bk[0], (val & 0x10u) != 0);
                    ym_key_on_off(&c->op[1], fn[1], bk[1], (val & 0x20u) != 0);
                    ym_key_on_off(&c->op[2], fn[2], bk[2], (val & 0x40u) != 0);
                    ym_key_on_off(&c->op[3], fn[3], bk[3], (val & 0x80u) != 0);
                }
                break;
            }
            case 0x2A:
                ym->dac_data = val;
                break;
            case 0x2B:
                ym->dac_enable = (val & 0x80u) ? 1 : 0;
                break;
        }
        return;
    }

    if (reg >= 0x30 && reg < 0xA0) {
        int ch_lo = reg & 3;
        if (ch_lo == 3) return;
        int ch = part * 3 + ch_lo;
        int op = s_reg_to_op[(reg >> 2) & 3];
        YMOp *o = &ym->ch[ch].op[op];

        switch (reg & 0xF0u) {
            case 0x30: o->dt = (val >> 4) & 7u; o->mul = val & 0x0Fu; break;
            case 0x40: o->tl = val & 0x7Fu; break;
            case 0x50: o->ks = (val >> 6) & 3u; o->ar = val & 0x1Fu; break;
            case 0x60: o->am = (val >> 7) & 1u; o->d1r = val & 0x1Fu; break;
            case 0x70: o->d2r = val & 0x1Fu; break;
            case 0x80: o->d1l = (val >> 4) & 0x0Fu; o->rr = val & 0x0Fu; break;
            case 0x90: o->ssg_eg = val & 0x0Fu; break;
        }
        return;
    }

    if (reg >= 0xA0 && reg <= 0xB6) {
        if (part == 0 && (reg >= 0xA8 && reg <= 0xAE)) {
            int slot = reg & 3;
            if (slot == 3) return;
            static const int ch3_map[3] = { 2, 0, 1 };
            int op_i = ch3_map[slot];
            if (reg & 4) {
                ym->ch3_hi_latch[op_i] = val;
            } else {
                ym->ch3_block[op_i] = (ym->ch3_hi_latch[op_i] >> 3) & 7u;
                ym->ch3_fnum[op_i] = (u16)((((u16)ym->ch3_hi_latch[op_i] & 7u) << 8) | val);
            }
            return;
        }

        int ch_lo = reg & 3;
        if (ch_lo == 3) return;
        int ch = part * 3 + ch_lo;
        YMChan *c = &ym->ch[ch];

        if ((reg & 0xFCu) == 0xA4u) {
            c->fnum_hi_latch = val;
        } else if ((reg & 0xFCu) == 0xA0u) {
            c->block = (c->fnum_hi_latch >> 3) & 7u;
            c->fnum = (u16)((((u16)c->fnum_hi_latch & 7u) << 8) | val);
        } else if ((reg & 0xFCu) == 0xB0u) {
            c->fb = (val >> 3) & 7u;
            c->algo = val & 7u;
        } else if ((reg & 0xFCu) == 0xB4u) {
            c->pan = val & 0xC0u;
            c->ams = (val >> 4) & 3u;
            c->fms = val & 7u;
        }
    }
}

void ym2612_step_timers(YM2612 *ym, int m68k_cycles) {
    double ticks = (double)m68k_cycles / 144.0;
    if (ym->timer_ctrl & 0x01u) {
        ym->timer_a_cnt -= ticks;
        if (ym->timer_a_cnt <= 0.0) {
            ym->timer_a_cnt += (double)(1024 - ym->timer_a_latch);
            if (ym->timer_ctrl & 0x04u) ym->status |= 0x01u;
        }
    }
    if (ym->timer_ctrl & 0x02u) {
        ym->timer_b_cnt -= ticks;
        if (ym->timer_b_cnt <= 0.0) {
            ym->timer_b_cnt += (double)(256 - ym->timer_b_latch) * 16.0;
            if (ym->timer_ctrl & 0x08u) ym->status |= 0x02u;
        }
    }
}

/* Step hardware Envelope Generator (runs at exact 53267.04 / 3 = 17755.68 Hz) */
static void ym_step_eg_op(YMOp *o, u32 eg_cnt, u16 fnum, u8 block) {
    /* SSG-EG loop/inversion handling */
    if ((o->ssg_eg & 0x08u) && o->env_att >= 512 && o->env_state >= 2 && o->env_state <= 3) {
        if (o->ssg_eg & 0x01u) { /* Hold */
            if (o->ssg_eg & 0x02u) o->ssg_inv = 1;
            o->env_att = 512;
            return;
        } else {
            if (o->ssg_eg & 0x02u) o->ssg_inv ^= 1u;
            else o->phase = 0;
            o->env_att = 0;
            o->env_state = (o->ar >= 31) ? 2 : 1;
        }
    }

    int kc = ym_keycode(fnum, block);
    int rks = kc >> (3 - o->ks);

    if (o->env_state == 1 && o->env_att == 0) o->env_state = 2;
    if (o->env_state == 2 && o->env_att >= s_sl_tab[o->d1l]) o->env_state = 3;

    int rate = 0;
    if (o->env_state == 1)      rate = (o->ar == 0)  ? 0 : (o->ar * 2 + rks);
    else if (o->env_state == 2) rate = (o->d1r == 0) ? 0 : (o->d1r * 2 + rks);
    else if (o->env_state == 3) rate = (o->d2r == 0) ? 0 : (o->d2r * 2 + rks);
    else if (o->env_state == 4) rate = (o->rr * 2 + 1) * 2 + rks;
    else { o->env_att = 1023; return; }

    if (rate > 63) rate = 63;

    u8 shift = s_eg_shift[rate];
    if ((eg_cnt & ((1u << shift) - 1u)) != 0) return;

    u8 inc = s_eg_inc[rate][(eg_cnt >> shift) & 7u];

    if (o->env_state == 1) { /* Hardware exponential attack */
        if (rate >= 62) {
            o->env_att = 0;
            o->env_state = 2;
        } else if (inc > 0) {
            s32 att = (s32)o->env_att;
            att += ((~att) * (s32)inc) >> 4;
            if (att <= 0) {
                o->env_att = 0;
                o->env_state = 2;
            } else {
                o->env_att = (u16)att;
            }
        }
    } else if (o->env_state == 2) { /* Linear decay */
        u16 sl = s_sl_tab[o->d1l];
        if (o->env_att >= sl) {
            o->env_state = 3;
        } else {
            u16 step = (o->ssg_eg & 0x08u) ? (u16)(inc * 4u) : (u16)inc;
            u32 next = (u32)o->env_att + step;
            if (next >= sl) {
                o->env_att = sl;
                o->env_state = 3;
            } else {
                o->env_att = (u16)next;
            }
        }
    } else if (o->env_state == 3) { /* Linear sustain */
        u16 step = (o->ssg_eg & 0x08u) ? (u16)(inc * 4u) : (u16)inc;
        u32 next = (u32)o->env_att + step;
        if (next >= 1023) {
            o->env_att = 1023;
            if (!(o->ssg_eg & 0x08u)) o->env_state = 0;
        } else {
            o->env_att = (u16)next;
        }
    } else if (o->env_state == 4) { /* Linear release */
        u32 next = (u32)o->env_att + inc;
        if (next >= 1023) {
            o->env_att = 1023;
            o->env_state = 0;
        } else {
            o->env_att = (u16)next;
        }
    }
}

/* Hardware-exact OPN2 operator synthesis (14-bit signed output [-8192, +8191]) */
static inline s32 ym_eval_op(YMOp *o, u16 fnum, u8 block, s32 mod_in, int fb_level, u32 lfo_am, u8 fms, u8 lfo_step) {
    /* LFO Pitch Modulation (Vibrato - hardware-exact OPN2 12-bit fnum modulation) */
    u32 fn12 = (u32)fnum << 1;
    if (fms > 0) {
        static const u8 pm_sh1[8][8] = {
            {7,7,7,7,7,7,7,7}, {7,7,7,7,7,7,7,7}, {7,7,7,7,7,7,1,1}, {7,7,7,7,1,1,1,1},
            {7,7,7,1,1,1,1,0}, {7,7,1,1,0,0,0,0}, {7,7,1,1,0,0,0,0}, {7,7,1,1,0,0,0,0}
        };
        static const u8 pm_sh2[8][8] = {
            {7,7,7,7,7,7,7,7}, {7,7,7,7,2,2,2,2}, {7,7,7,2,2,2,7,2}, {7,7,2,2,7,2,2,2},
            {7,7,2,7,7,7,2,7}, {7,7,7,2,7,7,2,1}, {7,7,7,2,7,7,2,1}, {7,7,7,2,7,7,2,1}
        };
        int lfo_pm = (lfo_step >> 2) & 0x1F;
        int lfo_l = lfo_pm & 0x0F;
        if (lfo_l & 8) lfo_l ^= 0x0F;
        u32 fnum_h = (u32)fnum >> 4;
        u32 fm = (fnum_h >> pm_sh1[fms][lfo_l]) + (fnum_h >> pm_sh2[fms][lfo_l]);
        if (fms > 5) fm <<= (fms - 5);
        fm >>= 2;
        if (lfo_pm & 0x10) fn12 -= fm;
        else               fn12 += fm;
        fn12 &= 0xFFFu;
    }

    /* Hardware 20-bit Phase Generator */
    int kc = ym_keycode(fnum, block);
    s32 dt_mag = (s32)s_dt_tab[o->dt & 3][kc & 31];
    s32 dt_val = (o->dt & 4) ? -dt_mag : dt_mag;
    u32 base = (u32)((((fn12 << block) >> 2) + dt_val) & 0x1FFFF);
    u32 inc = (o->mul == 0) ? (base >> 1) : (base * o->mul);
    o->phase = (o->phase + inc) & 0xFFFFFu;

    /* Combine 10-bit phase + FM modulation (mod_in >> 1) OR Operator 1 Feedback */
    u32 ph10 = (o->phase >> 10) & 0x3FFu;
    if (fb_level > 0) {
        s32 fb = (o->out_prev[0] + o->out_prev[1]) >> (10 - fb_level);
        ph10 = (u32)((s32)ph10 + fb) & 0x3FFu;
    } else {
        ph10 = (u32)((s32)ph10 + (mod_in >> 1)) & 0x3FFu;
    }

    /* Effective 10-bit attenuation (EG + TL + LFO AM) */
    u32 att = o->env_att;
    if ((o->ssg_eg & 0x08u) && ((o->ssg_inv ^ ((o->ssg_eg >> 2) & 1u)) != 0)) {
        att = (u32)((512 - (s32)att) & 0x3FF);
    }
    att += ((u32)o->tl << 3);
    if (o->am) att += lfo_am;
    if (att >= 1023) {
        o->out_prev[1] = o->out_prev[0];
        o->out_prev[0] = 0;
        return 0;
    }

    /* Hardware quarter-wave log-sin + exponential power lookup */
    u32 idx = ph10 & 0xFFu;
    if (ph10 & 0x100u) idx ^= 0xFFu;
    u32 total_log = (u32)s_logsin[idx] + (att << 2);
    u32 shift = total_log >> 8;
    s32 out = 0;
    if (shift < 13) {
        out = (s32)(s_exp_tab[total_log & 0xFFu] << 1) >> shift;
        if (ph10 & 0x200u) out = -out;
    }

    o->out_prev[1] = o->out_prev[0];
    o->out_prev[0] = out;
    return out;
}

/* Advance YM2612 by one exact internal sample tick (53,267.04 Hz) */
static void ym2612_tick_internal(YM2612 *ym) {
    /* LFO tick */
    if (ym->lfo_enable) {
        ym->lfo_counter++;
        if (ym->lfo_counter >= s_lfo_samples[ym->lfo_freq & 7]) {
            ym->lfo_counter = 0;
            ym->lfo_step = (u8)((ym->lfo_step + 1) & 127);
        }
    }
    u32 lfo_am_raw = ym->lfo_enable
        ? (u32)((ym->lfo_step < 64) ? (63 - ym->lfo_step) * 2 : (ym->lfo_step - 64) * 2)
        : 0u;

    /* EG runs every 3rd internal sample */
    int run_eg = 0;
    if (++ym->eg_sub >= 3) {
        ym->eg_sub = 0;
        ym->eg_counter++;
        run_eg = 1;
    }

    s32 mix_l = 0, mix_r = 0;

    for (int ci = 0; ci < 6; ci++) {
        YMChan *c = &ym->ch[ci];
        u16 fn[4]; u8 bk[4];
        if (ci == 2 && (ym->ch3_mode != 0)) {
            fn[0] = ym->ch3_fnum[0]; bk[0] = ym->ch3_block[0];
            fn[1] = ym->ch3_fnum[1]; bk[1] = ym->ch3_block[1];
            fn[2] = ym->ch3_fnum[2]; bk[2] = ym->ch3_block[2];
            fn[3] = c->fnum;         bk[3] = c->block;
        } else {
            for (int k = 0; k < 4; k++) { fn[k] = c->fnum; bk[k] = c->block; }
        }

        if (run_eg) {
            for (int oi = 0; oi < 4; oi++) {
                ym_step_eg_op(&c->op[oi], ym->eg_counter, fn[oi], bk[oi]);
            }
        }

        s32 ch_out = 0;
        if (ci == 5 && ym->dac_enable) {
            /* Channel 6 8-bit unsigned PCM DAC -> 14-bit signed full scale [-8192..+8128] */
            ch_out = ((s32)ym->dac_data - 128) << 6;
        } else {
            u32 am = lfo_am_raw >> s_am_shift[c->ams & 3];
            u8 fms = ym->lfo_enable ? c->fms : 0;
            u8 ls  = ym->lfo_step;

            s32 o0 = ym_eval_op(&c->op[0], fn[0], bk[0], 0, c->fb, am, fms, ls);
            s32 o1, o2, o3;
            switch (c->algo) {
                case 0:
                    o1 = ym_eval_op(&c->op[1], fn[1], bk[1], o0, 0, am, fms, ls);
                    o2 = ym_eval_op(&c->op[2], fn[2], bk[2], o1, 0, am, fms, ls);
                    o3 = ym_eval_op(&c->op[3], fn[3], bk[3], o2, 0, am, fms, ls);
                    ch_out = o3;
                    break;
                case 1:
                    o1 = ym_eval_op(&c->op[1], fn[1], bk[1], 0, 0, am, fms, ls);
                    o2 = ym_eval_op(&c->op[2], fn[2], bk[2], o0 + o1, 0, am, fms, ls);
                    o3 = ym_eval_op(&c->op[3], fn[3], bk[3], o2, 0, am, fms, ls);
                    ch_out = o3;
                    break;
                case 2:
                    o1 = ym_eval_op(&c->op[1], fn[1], bk[1], 0, 0, am, fms, ls);
                    o2 = ym_eval_op(&c->op[2], fn[2], bk[2], o1, 0, am, fms, ls);
                    o3 = ym_eval_op(&c->op[3], fn[3], bk[3], o0 + o2, 0, am, fms, ls);
                    ch_out = o3;
                    break;
                case 3:
                    o1 = ym_eval_op(&c->op[1], fn[1], bk[1], o0, 0, am, fms, ls);
                    o2 = ym_eval_op(&c->op[2], fn[2], bk[2], 0, 0, am, fms, ls);
                    o3 = ym_eval_op(&c->op[3], fn[3], bk[3], o1 + o2, 0, am, fms, ls);
                    ch_out = o3;
                    break;
                case 4:
                    o1 = ym_eval_op(&c->op[1], fn[1], bk[1], o0, 0, am, fms, ls);
                    o2 = ym_eval_op(&c->op[2], fn[2], bk[2], 0, 0, am, fms, ls);
                    o3 = ym_eval_op(&c->op[3], fn[3], bk[3], o2, 0, am, fms, ls);
                    ch_out = o1 + o3;
                    break;
                case 5:
                    o1 = ym_eval_op(&c->op[1], fn[1], bk[1], o0, 0, am, fms, ls);
                    o2 = ym_eval_op(&c->op[2], fn[2], bk[2], o0, 0, am, fms, ls);
                    o3 = ym_eval_op(&c->op[3], fn[3], bk[3], o0, 0, am, fms, ls);
                    ch_out = o1 + o2 + o3;
                    break;
                case 6:
                    o1 = ym_eval_op(&c->op[1], fn[1], bk[1], o0, 0, am, fms, ls);
                    o2 = ym_eval_op(&c->op[2], fn[2], bk[2], 0, 0, am, fms, ls);
                    o3 = ym_eval_op(&c->op[3], fn[3], bk[3], 0, 0, am, fms, ls);
                    ch_out = o1 + o2 + o3;
                    break;
                case 7:
                default:
                    o1 = ym_eval_op(&c->op[1], fn[1], bk[1], 0, 0, am, fms, ls);
                    o2 = ym_eval_op(&c->op[2], fn[2], bk[2], 0, 0, am, fms, ls);
                    o3 = ym_eval_op(&c->op[3], fn[3], bk[3], 0, 0, am, fms, ls);
                    ch_out = o0 + o1 + o2 + o3;
                    break;
            }
            /* Hardware 14-bit channel clip */
            if (ch_out > 8191) ch_out = 8191;
            else if (ch_out < -8192) ch_out = -8192;
        }

        if (c->pan & 0x80u) mix_l += ch_out;
        if (c->pan & 0x40u) mix_r += ch_out;
    }

    ym->last_l = ym->cur_l;
    ym->last_r = ym->cur_r;
    ym->cur_l  = mix_l;
    ym->cur_r  = mix_r;
}

void ym2612_sample(YM2612 *ym, s16 *out_l, s16 *out_r) {
    ym->sample_acc += YM_INTERNAL_SR / YM_SAMPLE_RATE;
    while (ym->sample_acc >= 1.0) {
        ym->sample_acc -= 1.0;
        ym2612_tick_internal(ym);
    }

    /* Linear interpolation between consecutive 53.267 kHz internal samples */
    double frac = ym->sample_acc;
    s32 fl = (s32)((double)ym->last_l + ((double)(ym->cur_l - ym->last_l) * frac));
    s32 fr = (s32)((double)ym->last_r + ((double)(ym->cur_r - ym->last_r) * frac));

    /* Clean headroom scaling; analog filtering & final soft-clip happen once in genesis.c */
    fl = (fl * 7) >> 3;
    fr = (fr * 7) >> 3;
    if (fl > 32767) fl = 32767; else if (fl < -32768) fl = -32768;
    if (fr > 32767) fr = 32767; else if (fr < -32768) fr = -32768;
    *out_l = (s16)fl;
    *out_r = (s16)fr;
}
