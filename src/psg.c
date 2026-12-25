#include "psg.h"

/* SN76489 2dB-per-step logarithmic volume table (balanced to real Sega Genesis hardware!) */
static const s16 s_psg_vol[16] = {
    3400, 2701, 2145, 1704, 1354, 1075,  854,  678,
     539,  428,  340,  270,  215,  170,  135,    0
};

void psg_reset(PSG *p) {
    memset(p, 0, sizeof(*p));
    for (int i = 0; i < 4; i++) {
        p->vol[i] = 15;
        p->polarity[i] = 1;
        p->counter[i] = 1;
    }
    p->lfsr = 0x8000u;
}

void psg_write(PSG *p, u8 val) {
    if (val & 0x80u) {
        p->latched_ch = (val >> 5) & 3u;
        p->latched_type = (val >> 4) & 1u;
        u8 data = val & 0x0Fu;
        if (p->latched_type) {
            p->vol[p->latched_ch] = data;
        } else if (p->latched_ch == 3) {
            p->tone[3] = data;
            p->lfsr = 0x8000u;
        } else {
            p->tone[p->latched_ch] = (u16)((p->tone[p->latched_ch] & 0x3F0u) | data);
        }
    } else {
        u8 data = val & 0x3Fu;
        if (p->latched_type) {
            p->vol[p->latched_ch] = data & 0x0Fu;
        } else if (p->latched_ch == 3) {
            p->tone[3] = data & 0x0Fu;
            p->lfsr = 0x8000u;
        } else {
            p->tone[p->latched_ch] = (u16)((p->tone[p->latched_ch] & 0x00Fu) | ((u16)data << 4));
        }
    }
}

s16 psg_sample(PSG *p) {
    /* NTSC PSG clock = 3579545 / 16 = 223721.56 Hz; average over ticks to eliminate aliasing */
    p->clock_acc += 223721.5625 / 44100.0;
    int ticks = (int)p->clock_acc;
    p->clock_acc -= (double)ticks;
    if (ticks <= 0) ticks = 1;

    s32 acc = 0;
    for (int t = 0; t < ticks; t++) {
        for (int ch = 0; ch < 3; ch++) {
            p->counter[ch]--;
            if (p->counter[ch] <= 0) {
                u16 per = p->tone[ch];
                p->counter[ch] = (per == 0) ? 1 : (s32)per;
                if (per > 1) p->polarity[ch] = (s8)-p->polarity[ch];
                else p->polarity[ch] = 1;
            }
            acc += p->polarity[ch] * s_psg_vol[p->vol[ch]];
        }
        p->counter[3]--;
        if (p->counter[3] <= 0) {
            int rate = p->tone[3] & 3;
            if (rate == 0) p->counter[3] = 16;
            else if (rate == 1) p->counter[3] = 32;
            else if (rate == 2) p->counter[3] = 64;
            else p->counter[3] = (p->tone[2] == 0) ? 1 : (s32)p->tone[2];

            p->polarity[3] = (s8)-p->polarity[3];
            if (p->polarity[3] > 0) {
                u16 fb;
                if (p->tone[3] & 4) {
                    /* Sega Genesis SN76489 16-bit white noise: taps 0 and 3 */
                    fb = (u16)(((p->lfsr & 1u) ^ ((p->lfsr >> 3) & 1u)) << 15);
                } else {
                    fb = (u16)((p->lfsr & 1u) << 15);
                }
                p->lfsr = (u16)((p->lfsr >> 1) | fb);
            }
        }
        acc += ((p->lfsr & 1u) ? 1 : -1) * s_psg_vol[p->vol[3]];
    }

    s32 mix = acc / ticks;
    if (mix > 32767) mix = 32767;
    if (mix < -32768) mix = -32768;
    return (s16)mix;
}
