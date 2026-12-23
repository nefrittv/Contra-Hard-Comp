#ifndef MYGAME_Z80_H
#define MYGAME_Z80_H

#include "types.h"

typedef struct Genesis Genesis;
typedef struct YM2612  YM2612;
typedef struct PSG     PSG;

typedef struct Z80 {
    u8  a, f, b, c, d, e, h, l;
    u8  a2, f2, b2, c2, d2, e2, h2, l2;
    u16 ix, iy, sp, pc;
    u8  i, r;
    u8  iff1, iff2, im, halted;
    u8  irq_line;
    u8  ei_delay;
    u16 bank;      /* 9-bit 68k memory bank register */
    u8  bus_req;   /* 1 if 68k requested Z80 bus */
    u8  reset_line;/* 1 if Z80 is held in reset */
    s32 cycles;
    u8  ram[Z80_RAM_SIZE];
} Z80;

void z80_reset(Z80 *z);
void z80_run(Genesis *g, int target_cycles);
void z80_run_ex(Genesis *g, Z80 *z, YM2612 *ym, PSG *psg, int target_cycles);
u8   z80_mem_read(Genesis *g, u16 addr);
void z80_mem_write(Genesis *g, u16 addr, u8 val);

#endif /* MYGAME_Z80_H */
