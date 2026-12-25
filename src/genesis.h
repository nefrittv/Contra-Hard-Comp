#ifndef MYGAME_GENESIS_H
#define MYGAME_GENESIS_H

#include "types.h"
#include "m68k.h"
#include "vdp.h"
#include "z80.h"
#include "ym2612.h"
#include "psg.h"

/* 6-button Sega Genesis pad bitmask (1 = pressed) */
#define PAD_UP     0x0001u
#define PAD_DOWN   0x0002u
#define PAD_LEFT   0x0004u
#define PAD_RIGHT  0x0008u
#define PAD_B      0x0010u
#define PAD_C      0x0020u
#define PAD_A      0x0040u
#define PAD_START  0x0080u
#define PAD_Z      0x0100u
#define PAD_Y      0x0200u
#define PAD_X      0x0400u
#define PAD_MODE   0x0800u

#define AUDIO_SAMPLES_PER_FRAME 735 /* 44100 / 60 */

typedef struct PadState {
    u16 buttons;     /* Active-high bitmask (PAD_*) */
    u8  data_reg;    /* Last written port data byte */
    u8  ctrl_reg;    /* Port direction control byte */
    u8  th_counter;  /* 6-button TH toggle counter (0..7) */
    u8  th_prev;     /* Previous TH bit */
    u16 th_timeout;  /* Scanlines since last TH toggle */
} PadState;

/* Dedicated Shadow Audio Chip for Uninterrupted Player Shooting SFX (non-serialized PC enhancement) */
typedef struct WeaponSynth {
    Z80    z80;
    YM2612 ym;
    PSG    psg;
    u8     driver_image[Z80_RAM_SIZE];
    u8     has_driver_image;
    u8     active;
    u8     cmd_q[32];
    u8     q_head;
    u8     q_tail;
    u32    shots_routed;
} WeaponSynth;

struct Genesis {
    M68K   cpu;
    VDP    vdp;
    Z80    z80;
    YM2612 ym;
    PSG    psg;

    u8     ram[RAM_SIZE];
    PadState pad[2];
    u8     io_ext_data;
    u8     io_ext_ctrl;
    u8     region;        /* 0xA0 = USA NTSC 60Hz, 0x20 = JP NTSC 60Hz */
    u8     tmss_locked;

    u32    frame_count;
    double audio_acc;

    /* Non-serialized analog output filter state (DC blocker HPF + gentle Model 1 LPF) */
    double audio_hp_xl, audio_hp_yl;
    double audio_hp_xr, audio_hp_yr;
    double audio_lp_l,  audio_lp_r;

    /* Audio output for current frame (interleaved stereo s16: L, R) */
    s16    audio_buf[AUDIO_SAMPLES_PER_FRAME * 2];
    int    audio_samples_ready;

    /* Dedicated uninterrupted gunfire SFX layer (PC enhancement, does not affect game determinism) */
    u8          uninterrupted_gunfire; /* 1 = ON (default), 0 = Original Genesis channel stealing */
    WeaponSynth sfx;

    /* Universal menu-driven gameplay rules (decoupled from ROM region: menu settings ALWAYS take priority!) */
    u8          jp_3hit_lifebar;       /* 0 = OFF (1-Hit on ANY ROM), 1 = ON (3-Hit JP Lifebar on ANY ROM) */
    u8          jp_unlim_cont;         /* 0 = OFF (5 Continues on ANY ROM), 1 = ON (Unlimited JP on ANY ROM) */
    u8          starting_lives;        /* 3..5 starting lives enforced on ANY ROM */
    u8          same_char_2p;          /* 0 = Unique characters only, 1 = Allow same character in 2P co-op */
    u8          skip_cutscenes;        /* 1 = Skip copyright/briefings with Start + fast B/C text, 0 = Original */
    u8          gameplay_hooks_active; /* 1 when menu-driven rule enforcement is active */
    u8          cont_hook_returning;   /* Re-entrancy guard for JP 5-continue digit draw */
    u8          open_client_menu_req;  /* Set to 1 when player selects OPTIONS/SETTINGS on Title Screen */
    u8          true_1p_mode;          /* 1 = True Single-Player mode (no P2 join, no P2 HUD, no Netplay) */
    u8          true_1p_slot;          /* 0 = P1 is the sole player, 1 = P2 is the sole player */
    u8          gunslinger_mode;       /* 1 = Experimental Gunslinger weapon randomizer */
    u8          coloured_twins;        /* 1 = Recolor P2 when 2P Same Char is ON and both pick same char */
    u8          gunslinger_rolled;     /* 1 once weapon map has been shuffled for current run */
    u8          gunslinger_map[2][4];  /* [player 0..1][slot 0..3] -> weapon ID 0..15 (char*4 + wpn) */
    u8          is_net_client;         /* 1 when connected as Netplay Client (do not roll local RNG) */
    u8          sat_slot79_saved;      /* 1 while capturing overflow sprites #80..#255 */
    u8          sat_slot79[8];         /* Saved hardware sprite #79 ($F9F8..$F9FF) */
};

void genesis_init(Genesis *g);
void genesis_reset(Genesis *g);
void genesis_sfx_reinit_from_z80(Genesis *g);
void genesis_apply_gameplay_mods(Genesis *g, int jp_3hit_lifebar, int jp_unlim_cont,
                                 int starting_lives, int same_char_2p, int skip_cutscenes);
void genesis_apply_fun_mods(Genesis *g, int gunslinger_mode, int coloured_twins);
int  genesis_try_rom_hook(Genesis *g, u32 pc);
void genesis_set_pad(Genesis *g, int player, u16 buttons);
void genesis_run_frame(Genesis *g);

#endif /* MYGAME_GENESIS_H */
