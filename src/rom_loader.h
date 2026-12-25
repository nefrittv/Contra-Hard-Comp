#ifndef CHC_ROM_LOADER_H
#define CHC_ROM_LOADER_H

#include "types.h"

/* Universal runtime patch sites auto-detected for ANY Contra: Hard Corps / Probotector ROM */
typedef struct RomPatches {
    u32 hp_table_addr;          /* 4-byte character HP table (JP: 0x00D498, US: 0x00D3EE) */
    u8  orig_hp_table[4];       /* Original 4 bytes from ROM */
    u32 hp_dmg_op_addr;         /* sub.b d1,13(a2) / clr.b 13(a2) in player hit handler */
    u32 hud_hp_draw_addr;       /* HUD cmd 4 (lifebar renderer) routine entry PC */
    u32 continue_sub_addr;      /* subq.w #1, $FA44.w on Continue screen (US/EU; 0 on JP) */
    u32 continue_skip_target;   /* moveq #$16, d7; jsr draw_text (skip credit limit & digit) */
    u32 jp_continue_enter_addr; /* Continue screen entry on JP (7E16 4EB9 xxxx 4238 B040) */
    u32 continue_gameover_addr; /* Game Over submode entry (JP: 0x00C6BA, US: 0x00C610) */
    u32 draw_num_addr;          /* Single/multi-digit HUD number printer (JP: 0x00C954, US: 0x00C86E) */
    u32 title_enter_opt_addr;   /* Title screen select OPTIONS -> Mode 5 (JP: 0x00C384, US: 0x00C2C6) */
    u32 copyright_wait_addr;    /* Copyright screen timer decrement (JP: 0x00A2B0) */
    u32 text_skip_addr;         /* Dialog text engine state 0/2 skip handler (JP: 0x01F632) */
    u32 text_fast_target;       /* Dialog text engine fast-advance target (JP: 0x01F70C) */
    u32 same_char_init_addr;    /* 2P initial duplicate-character check (JP: 0x008FB4) */
    u32 same_char_left_addr;    /* 2P char select LEFT duplicate check (JP: 0x009196) */
    u32 same_char_right_addr;   /* 2P char select RIGHT duplicate check (JP: 0x0091D2) */
    u32 same_char_join_addr;    /* 2P join/spawn duplicate check (JP: 0x00D01C) */
    u32 lives_load_addr;        /* Starting lives load: move.w $FA52.w, d6 (JP: 0x00CC78) */
    u32 title_1p_start_addr;    /* Title 1P/2P selection writer: move.b #1,$A081.w; rts; move.b #2,$A081.w; rts */
    u32 title_2p_start_addr;    /* Title 2P selection writer: move.b #3,$A081.w; rts */
    u32 weapon_dispatch_addr;   /* Player weapon fire dispatcher (JP: 0x011F24) */
    u32 weapon_rate_addrs[4];   /* Per-character weapon fire-rate/SFX helpers (JP: 0x011F9C..0x012658) */
    u32 hud_p2_check_addr;      /* P2 HUD "PRESS START" / slot renderer entry (JP: 0x01F28C) */
    u32 char_hud_gfx_addr;      /* Uncompressed 4-character portrait+weapon icon 4bpp sheet (0x00124000) */
    u32 weapon_slot_cmp_addrs[4]; /* cmpi.b #3/#4, 0x0E(An) tethered/charge weapon slot checks */
    u32 pivot_setup_addr;       /* Player pose pivot/radius loader: 135A 0044 135A 0045 135A 007E */
    u32 spr_builder_init_addr;  /* MOVEA.L #80,A6; MOVEQ #0,D7; MOVE.B $A085,D7 (0x00551E US) */
    u32 spr_limit_cmp_addrs[3]; /* 3x CMP.W A6,D7; BCC.W end (0x0055BC, 0x005620, 0x0056C2 US) */
    u32 spr_builder_end_addr;   /* CLR.B -5(A2); RTS (0x0055D4 US) */
} RomPatches;

/* Runtime-extracted 4bpp UI assets from the user's loaded ROM (zero copyrighted bytes in .exe) */
typedef struct RomUiAssets {
    int has_font;
    u8  font_8x8[96][8]; /* ASCII 0x20..0x7E extracted from loaded ROM at runtime */
} RomUiAssets;

/* External ROM runtime storage (no copyrighted ROM bytes embedded in Contra Hard Comp.exe) */
extern u8          g_rom_data[ROM_MAX_SIZE];
extern u32         g_rom_size;
extern u32         g_rom_crc32;
extern int         g_rom_recomp_match;   /* 1 if loaded ROM matches the static recomp LUT */
extern int         g_rom_ips_applied;    /* 1 if a sibling .ips patch was applied in memory */
extern int         g_rom_is_probotector; /* 1 if loaded ROM is European/World Probotector (robot cast) */
extern u8          g_rom_region_byte;    /* Auto-detected Mega Drive version register (0xA0/0x20/0xE0) */
extern char        g_rom_loaded_path[512];
extern char        g_rom_title_info[128];
extern RomPatches  g_rom_patches;
extern RomUiAssets g_rom_ui_assets;
extern u8          g_recomp_hook_guard[(RECOMP_LUT_MAX_SIZE >> 7) + 1];

/* Returns 1 if a valid ROM cartridge is currently inserted */
int rom_is_loaded(void);

/* Eject the currently inserted ROM cartridge (clears ROM buffer & metadata) */
void rom_eject(void);

/* Compute standard IEEE CRC32 */
u32 rom_crc32(const u8 *data, size_t len);

/*
 * Validate and load a Sega Genesis / Mega Drive ROM file (raw .gen/.md/.bin OR interleaved .smd).
 * Accepts ANY filename as long as the binary contains Contra: Hard Corps / Probotector (MD).
 * Returns 1 on success, 0 on failure (writing human-readable error into err_buf).
 */
int rom_load_file(const char *path, char *err_buf, size_t err_cap);

/*
 * Scan a directory for ANY file that is a valid Contra: Hard Corps ROM (regardless of filename).
 * Prefers a ROM matching the static recompilation CRC32 if multiple exist.
 * Returns 1 if found and loaded, 0 otherwise.
 */
int rom_scan_directory(const char *dir_path);

#endif /* CHC_ROM_LOADER_H */
