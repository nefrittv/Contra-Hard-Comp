#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "rom_loader.h"
#include "m68k.h"
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

u8   g_rom_data[ROM_MAX_SIZE];
u32  g_rom_size = 0;
u32  g_rom_crc32 = 0;
int  g_rom_recomp_match = 0;
u8   g_rom_region_byte = 0xA0u;
char g_rom_loaded_path[512] = "";
char g_rom_title_info[128] = "";

static u32 s_rom_crc_tab[256];
static int s_rom_crc_ready = 0;

static void init_rom_crc_tab(void) {
    if (s_rom_crc_ready) return;
    for (u32 i = 0; i < 256; i++) {
        u32 c = i;
        for (int k = 0; k < 8; k++) {
            c = (c & 1u) ? (0xEDB88320u ^ (c >> 1)) : (c >> 1);
        }
        s_rom_crc_tab[i] = c;
    }
    s_rom_crc_ready = 1;
}

u32 rom_crc32(const u8 *data, size_t len) {
    init_rom_crc_tab();
    u32 c = 0xFFFFFFFFu;
    for (size_t i = 0; i < len; i++) {
        c = s_rom_crc_tab[(c ^ data[i]) & 0xFFu] ^ (c >> 8);
    }
    return c ^ 0xFFFFFFFFu;
}

int rom_is_loaded(void) {
    return (g_rom_size > 0) ? 1 : 0;
}

void rom_eject(void) {
    memset(g_rom_data, 0xFF, sizeof(g_rom_data));
    g_rom_size = 0;
    g_rom_crc32 = 0;
    g_rom_recomp_match = 0;
    g_rom_region_byte = 0xA0u;
    g_rom_loaded_path[0] = '\0';
    g_rom_title_info[0] = '\0';
}

static int mem_contains_ci(const u8 *hay, size_t hay_len, const char *needle) {
    size_t nlen = strlen(needle);
    if (nlen == 0 || nlen > hay_len) return 0;
    for (size_t i = 0; i + nlen <= hay_len; i++) {
        size_t j = 0;
        while (j < nlen && tolower((unsigned char)hay[i + j]) == tolower((unsigned char)needle[j])) {
            j++;
        }
        if (j == nlen) return 1;
    }
    return 0;
}

static int mem_contains_raw(const u8 *hay, size_t hay_len, const u8 *needle, size_t nlen) {
    if (nlen == 0 || nlen > hay_len) return 0;
    for (size_t i = 0; i + nlen <= hay_len; i++) {
        if (memcmp(hay + i, needle, nlen) == 0) return 1;
    }
    return 0;
}

static void deinterleave_smd_block(const u8 *src, u8 *dst) {
    for (int i = 0; i < 8192; i++) {
        dst[i * 2 + 1] = src[i];
        dst[i * 2 + 0] = src[8192 + i];
    }
}

/* Check if buffer is an interleaved Super Magic Drive (.smd) image */
static int is_smd_format(const u8 *raw, size_t raw_size) {
    if (raw_size <= 512 + 16384) return 0;
    if (((raw_size - 512) % 16384) != 0) return 0;

    /* Standard SMD header signature: bytes 8..9 = 0xAA, 0xBB */
    if (raw[8] == 0xAAu && raw[9] == 0xBBu) return 1;

    /* Fallback: raw 0x100 is NOT "SEGA", but de-interleaving first 16KB block reveals "SEGA" */
    if (!mem_contains_ci(raw + 0x100, 16, "SEGA")) {
        u8 first_blk[16384];
        deinterleave_smd_block(raw + 512, first_blk);
        if (mem_contains_ci(first_blk + 0x100, 16, "SEGA")) return 1;
    }
    return 0;
}

/* Verify that a flat Genesis ROM buffer is Contra: Hard Corps / Probotector (Mega Drive) */
static int is_contra_hard_corps_rom(const u8 *rom, size_t sz, u32 crc) {
    if (sz < 0x40000u || sz > ROM_MAX_SIZE) return 0;

    /* 1. Must have valid Sega Genesis / Mega Drive console header at 0x100..0x10F */
    if (!mem_contains_ci(rom + 0x100, 16, "SEGA")) return 0;

    /* Sanity check initial 68k Reset PC vector (0x004..0x007) */
    u32 reset_pc = ((u32)rom[4] << 24) | ((u32)rom[5] << 16) | ((u32)rom[6] << 8) | (u32)rom[7];
    if (reset_pc == 0 || (reset_pc & 1u) != 0 || reset_pc >= sz) return 0;

    /* 2. Exact match for our statically recompiled ROM */
    if (crc == g_recomp_rom_crc32) return 1;

    /* 3. Official Konami product serials for Contra: Hard Corps / Probotector (US/JP/EU) */
    const u8 *serial = rom + 0x180;
    if (mem_contains_ci(serial, 14, "T-95106") || /* USA & Russian translations */
        mem_contains_ci(serial, 14, "T-95036") || /* Japan */
        mem_contains_ci(serial, 14, "T-95066") || /* Alternate JP/US */
        mem_contains_ci(serial, 14, "T-95116")) { /* Europe Probotector */
        return 1;
    }

    /* 4. Domestic (0x120..0x14F) & Overseas (0x150..0x17F) titles */
    const u8 *titles = rom + 0x120; /* 96 bytes covering both domestic + overseas titles */
    if (mem_contains_ci(titles, 96, "CONTRA") &&
        (mem_contains_ci(titles, 96, "HARD") || mem_contains_ci(titles, 96, "CORP"))) {
        return 1;
    }

    /* European Probotector (Mega Drive, Konami T-95) */
    if (mem_contains_ci(titles, 96, "PROBOTECTOR") &&
        mem_contains_ci(rom + 0x110, 16, "T-95")) {
        return 1;
    }

    /* Japanese half-width Katakana title: "コントラ" + "ハードコア" */
    static const u8 jp_contra[4]    = { 0xBA, 0xDD, 0xC4, 0xD7 };
    static const u8 jp_hardcorps[6] = { 0xCA, 0xB0, 0xC4, 0xDE, 0xBA, 0xB1 };
    if (mem_contains_raw(titles, 48, jp_contra, sizeof(jp_contra)) &&
        mem_contains_raw(titles, 48, jp_hardcorps, sizeof(jp_hardcorps))) {
        return 1;
    }

    return 0;
}

static u8 detect_region_byte(const u8 *rom) {
    /* Header region codes at 0x1F0..0x1FF: 'U' (USA), 'J' (Japan), 'E' (Europe), or hex nibble */
    char reg[17];
    memcpy(reg, rom + 0x1F0, 16);
    reg[16] = '\0';
    int has_u = 0, has_j = 0, has_e = 0;
    for (int i = 0; i < 16; i++) {
        char c = (char)toupper((unsigned char)reg[i]);
        if (c == 'U' || c == '4') has_u = 1;
        else if (c == 'J' || c == '1') has_j = 1;
        else if (c == 'E' || c == '8') has_e = 1;
    }
    if (has_u) return 0xA0u;      /* Overseas NTSC 60Hz (USA / JU / JUE) */
    if (has_j) return 0x20u;      /* Domestic Japan NTSC 60Hz */
    if (has_e) return 0xE0u;      /* Overseas Europe (unlocks Probotector EU) */
    return 0xA0u;
}

static void extract_title_info(const u8 *rom, u32 crc, int recomp_match, char *out, size_t cap) {
    char title[49];
    memcpy(title, rom + 0x150, 48);
    title[48] = '\0';
    /* Trim trailing spaces */
    int end = 47;
    while (end >= 0 && (title[end] == ' ' || title[end] == '\0')) title[end--] = '\0';
    if (title[0] == '\0') snprintf(title, sizeof(title), "CONTRA HARD CORPS");

    /* Replace non-printable chars */
    for (int i = 0; title[i]; i++) {
        if ((unsigned char)title[i] < 32 || (unsigned char)title[i] > 126) title[i] = ' ';
    }
    snprintf(out, cap, "%s (CRC:%08X%s)", title, crc, recomp_match ? " RECOMP" : "");
}

/* Read & decode ROM file into newly allocated buffer (caller frees). Returns 1 if valid Contra: Hard Corps. */
static int probe_rom_file(const char *path, u8 **out_buf, size_t *out_size, u32 *out_crc,
                          char *err_buf, size_t err_cap) {
    FILE *f = fopen(path, "rb");
    if (!f) {
        if (err_buf) snprintf(err_buf, err_cap, "Cannot open file: %s", path);
        return 0;
    }
    fseek(f, 0, SEEK_END);
    long fsz = ftell(f);
    fseek(f, 0, SEEK_SET);

    if (fsz < 0x40000L || fsz > (long)(ROM_MAX_SIZE + 512u)) {
        fclose(f);
        if (err_buf) snprintf(err_buf, err_cap, "File size (%ld bytes) is not a valid Mega Drive ROM.", fsz);
        return 0;
    }

    u8 *raw = (u8 *)malloc((size_t)fsz);
    if (!raw) {
        fclose(f);
        if (err_buf) snprintf(err_buf, err_cap, "Out of memory reading ROM.");
        return 0;
    }
    size_t nr = fread(raw, 1, (size_t)fsz, f);
    fclose(f);
    if (nr != (size_t)fsz) {
        free(raw);
        if (err_buf) snprintf(err_buf, err_cap, "Failed to read complete file.");
        return 0;
    }

    u8 *flat = NULL;
    size_t flat_size = 0;
    if (is_smd_format(raw, nr)) {
        flat_size = nr - 512;
        if (flat_size > ROM_MAX_SIZE) {
            free(raw);
            if (err_buf) snprintf(err_buf, err_cap, "SMD ROM exceeds 4 MB limit.");
            return 0;
        }
        flat = (u8 *)malloc(flat_size);
        if (!flat) {
            free(raw);
            if (err_buf) snprintf(err_buf, err_cap, "Out of memory decoding SMD ROM.");
            return 0;
        }
        size_t nblk = flat_size / 16384;
        for (size_t b = 0; b < nblk; b++) {
            deinterleave_smd_block(raw + 512 + b * 16384, flat + b * 16384);
        }
        free(raw);
    } else {
        if (nr > ROM_MAX_SIZE) {
            free(raw);
            if (err_buf) snprintf(err_buf, err_cap, "ROM exceeds 4 MB limit.");
            return 0;
        }
        flat = raw;
        flat_size = nr;
    }

    u32 crc = rom_crc32(flat, flat_size);
    if (!is_contra_hard_corps_rom(flat, flat_size, crc)) {
        free(flat);
        if (err_buf) {
            snprintf(err_buf, err_cap,
                     "This file does not contain Contra: Hard Corps (or Probotector MD).\n"
                     "Please select a valid Contra: Hard Corps ROM (.gen / .md / .bin / .smd).");
        }
        return 0;
    }

    *out_buf = flat;
    *out_size = flat_size;
    *out_crc = crc;
    return 1;
}

int rom_load_file(const char *path, char *err_buf, size_t err_cap) {
    if (!path || !path[0]) {
        if (err_buf) snprintf(err_buf, err_cap, "Empty ROM path.");
        return 0;
    }
    u8 *buf = NULL;
    size_t sz = 0;
    u32 crc = 0;
    if (!probe_rom_file(path, &buf, &sz, &crc, err_buf, err_cap)) {
        return 0;
    }

    memset(g_rom_data, 0xFF, sizeof(g_rom_data));
    memcpy(g_rom_data, buf, sz);
    free(buf);

    g_rom_size = (u32)sz;
    g_rom_crc32 = crc;
    g_rom_recomp_match = (crc == g_recomp_rom_crc32) ? 1 : 0;
    g_rom_region_byte = detect_region_byte(g_rom_data);

    char full_path[512];
    DWORD n = GetFullPathNameA(path, (DWORD)sizeof(full_path), full_path, NULL);
    if (n > 0 && n < sizeof(full_path)) {
        snprintf(g_rom_loaded_path, sizeof(g_rom_loaded_path), "%s", full_path);
    } else {
        snprintf(g_rom_loaded_path, sizeof(g_rom_loaded_path), "%s", path);
    }
    extract_title_info(g_rom_data, g_rom_crc32, g_rom_recomp_match,
                       g_rom_title_info, sizeof(g_rom_title_info));
    return 1;
}

static int is_obviously_non_rom_ext(const char *name) {
    const char *dot = strrchr(name, '.');
    if (!dot) return 0; /* Allow extensionless files! */
    static const char *skip[] = {
        ".exe", ".dll", ".pdb", ".obj", ".lib", ".res", ".exp",
        ".c", ".h", ".cpp", ".py", ".bat", ".cmd", ".ps1", ".sh",
        ".ini", ".txt", ".md5", ".sha", ".log", ".json", ".xml",
        ".ksv", ".png", ".jpg", ".jpeg", ".bmp", ".ico", ".rc",
        ".zip", ".rar", ".7z", ".lnk", ".url", NULL
    };
    for (int i = 0; skip[i]; i++) {
        if (_stricmp(dot, skip[i]) == 0) return 1;
    }
    return 0;
}

int rom_scan_directory(const char *dir_path) {
    if (!dir_path || !dir_path[0]) return 0;

    char pattern[512];
    size_t dlen = strlen(dir_path);
    if (dlen > 0 && (dir_path[dlen - 1] == '\\' || dir_path[dlen - 1] == '/')) {
        snprintf(pattern, sizeof(pattern), "%s*", dir_path);
    } else {
        snprintf(pattern, sizeof(pattern), "%s\\*", dir_path);
    }

    WIN32_FIND_DATAA fd;
    HANDLE h = FindFirstFileA(pattern, &fd);
    if (h == INVALID_HANDLE_VALUE) return 0;

    char best_path[512] = "";
    int  best_is_recomp = 0;

    do {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) continue;
        if (fd.nFileSizeHigh != 0) continue;
        if (fd.nFileSizeLow < 0x40000u || fd.nFileSizeLow > ROM_MAX_SIZE + 512u) continue;
        if (is_obviously_non_rom_ext(fd.cFileName)) continue;

        char full[512];
        if (dlen > 0 && (dir_path[dlen - 1] == '\\' || dir_path[dlen - 1] == '/')) {
            snprintf(full, sizeof(full), "%s%s", dir_path, fd.cFileName);
        } else {
            snprintf(full, sizeof(full), "%s\\%s", dir_path, fd.cFileName);
        }

        u8 *buf = NULL;
        size_t sz = 0;
        u32 crc = 0;
        if (probe_rom_file(full, &buf, &sz, &crc, NULL, 0)) {
            int is_rc = (crc == g_recomp_rom_crc32) ? 1 : 0;
            free(buf);
            if (is_rc) {
                snprintf(best_path, sizeof(best_path), "%s", full);
                best_is_recomp = 1;
                break; /* Exact static recomp match found - stop scanning! */
            }
            if (!best_path[0]) {
                snprintf(best_path, sizeof(best_path), "%s", full);
            }
        }
    } while (FindNextFileA(h, &fd));

    FindClose(h);

    if (best_path[0]) {
        (void)best_is_recomp;
        return rom_load_file(best_path, NULL, 0);
    }
    return 0;
}
