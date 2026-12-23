#ifndef CHC_ROM_LOADER_H
#define CHC_ROM_LOADER_H

#include "types.h"

/* External ROM runtime storage (no copyrighted ROM bytes embedded in Contra Hard Comp.exe) */
extern u8   g_rom_data[ROM_MAX_SIZE];
extern u32  g_rom_size;
extern u32  g_rom_crc32;
extern int  g_rom_recomp_match;   /* 1 if loaded ROM matches the static recomp LUT */
extern u8   g_rom_region_byte;    /* Auto-detected Mega Drive version register (0xA0/0x20/0xE0) */
extern char g_rom_loaded_path[512];
extern char g_rom_title_info[128];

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
