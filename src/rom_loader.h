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
} RomPatches;

/* External ROM runtime storage (no copyrighted ROM bytes embedded in Contra Hard Comp.exe) */
extern u8         g_rom_data[ROM_MAX_SIZE];
extern u32        g_rom_size;
extern u32        g_rom_crc32;
extern int        g_rom_recomp_match;   /* 1 if loaded ROM matches the static recomp LUT */
extern u8         g_rom_region_byte;    /* Auto-detected Mega Drive version register (0xA0/0x20/0xE0) */
extern char       g_rom_loaded_path[512];
extern char       g_rom_title_info[128];
extern RomPatches g_rom_patches;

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
