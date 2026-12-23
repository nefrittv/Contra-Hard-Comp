#ifndef MYGAME_PSG_H
#define MYGAME_PSG_H

#include "types.h"

typedef struct PSG {
    u16 tone[4];      /* Channel 0-2: 10-bit period; Channel 3: noise reg */
    u8  vol[4];       /* 4-bit attenuation (0=max, 15=off) */
    s32 counter[4];
    s8  polarity[4];
    u16 lfsr;
    u8  latched_ch;
    u8  latched_type; /* 0=tone, 1=vol */
    double clock_acc;
} PSG;

void psg_reset(PSG *p);
void psg_write(PSG *p, u8 val);
s16  psg_sample(PSG *p);

#endif /* MYGAME_PSG_H */
