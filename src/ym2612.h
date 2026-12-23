#ifndef CHC_YM2612_H
#define CHC_YM2612_H

#include "types.h"

typedef struct YMOp {
    u8  dt;        /* Detune 0..7 */
    u8  mul;       /* Multiple 0..15 */
    u8  tl;        /* Total Level 0..127 */
    u8  ks;        /* Key Scale 0..3 */
    u8  ar;        /* Attack Rate 0..31 */
    u8  am;        /* AM enable 0..1 */
    u8  d1r;       /* Decay 1 Rate 0..31 */
    u8  d2r;       /* Sustain Rate 0..31 */
    u8  d1l;       /* Sustain Level 0..15 */
    u8  rr;        /* Release Rate 0..15 */
    u8  ssg_eg;    /* SSG-EG 0..15 */
    u8  key_on;

    u8  env_state; /* 0=off, 1=attack, 2=decay, 3=sustain, 4=release */
    u8  ssg_inv;   /* SSG-EG inversion flag */
    u16 env_att;   /* Hardware 10-bit attenuation: 0 (max) .. 1023 (silent) */

    u32 phase;     /* Hardware 20-bit phase accumulator */
    s32 out_prev[2];
} YMOp;

typedef struct YMChan {
    YMOp op[4];
    u16 fnum;
    u8  block;
    u8  algo;
    u8  fb;
    u8  pan;       /* bit 7=L, bit 6=R */
    u8  ams;       /* AM sensitivity 0..3 */
    u8  fms;       /* FM/PM sensitivity 0..7 */
    u8  fnum_hi_latch;
    u8  _pad[3];
} YMChan;

typedef struct YM2612 {
    YMChan ch[6];
    u16 ch3_fnum[4];
    u8  ch3_block[4];
    u8  ch3_hi_latch[4];
    u8  ch3_mode;

    u8  addr_latch[2];
    u8  dac_data;
    u8  dac_enable;
    u8  lfo_enable;
    u8  lfo_freq;
    u8  status;
    u8  timer_ctrl;

    u16 timer_a_latch;
    u8  timer_b_latch;
    u8  eg_sub;        /* Divides internal sample clock by 3 for EG */

    u32 eg_counter;    /* Hardware 12-bit EG clock counter */
    u32 lfo_counter;   /* LFO divider */
    u8  lfo_step;      /* 0..127 LFO phase step */
    u8  _pad0[3];

    double timer_a_cnt;
    double timer_b_cnt;
    double sample_acc; /* Accumulator for exact 53267.04 Hz -> 44100 Hz resampling */
    s32 last_l, last_r;
    s32 cur_l, cur_r;
} YM2612;

void ym2612_init_tables(void);
void ym2612_reset(YM2612 *ym);
u8   ym2612_read(YM2612 *ym, int port);
void ym2612_write(YM2612 *ym, int port, u8 val);
void ym2612_step_timers(YM2612 *ym, int m68k_cycles);
void ym2612_sample(YM2612 *ym, s16 *out_l, s16 *out_r);

#endif /* CHC_YM2612_H */
