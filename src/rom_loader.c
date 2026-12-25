#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "rom_loader.h"
#include "m68k.h"
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

u8         g_rom_data[ROM_MAX_SIZE];
u32        g_rom_size = 0;
u32        g_rom_crc32 = 0;
int        g_rom_recomp_match = 0;
int        g_rom_ips_applied = 0;
int        g_rom_is_probotector = 0;
u8         g_rom_region_byte = 0xA0u;
char       g_rom_loaded_path[512] = "";
char        g_rom_title_info[128] = "";
RomPatches  g_rom_patches;
RomUiAssets g_rom_ui_assets;
u8          g_recomp_hook_guard[(RECOMP_LUT_MAX_SIZE >> 7) + 1];

static void mark_hook_guard(u32 addr) {
    if (addr == 0u || addr >= RECOMP_LUT_MAX_SIZE) return;
    u32 b0 = (addr >= 128u) ? ((addr - 128u) >> 7) : 0u;
    u32 b1 = addr >> 7;
    for (u32 b = b0; b <= b1; b++) {
        g_recomp_hook_guard[b] = 1u;
    }
}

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
    g_rom_ips_applied = 0;
    g_rom_is_probotector = 0;
    g_rom_region_byte = 0xA0u;
    g_rom_loaded_path[0] = '\0';
    g_rom_title_info[0] = '\0';
    memset(&g_rom_patches, 0, sizeof(g_rom_patches));
    memset(&g_rom_ui_assets, 0, sizeof(g_rom_ui_assets));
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
        mem_contains_ci(serial, 14, "T-95093") || /* Japan */
        mem_contains_ci(serial, 14, "T-95036") || /* Alternate Japan */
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
    snprintf(out, cap, "%s (CRC:%08X%s%s)", title, crc,
             g_rom_ips_applied ? " +IPS" : "",
             recomp_match ? " RECOMP" : "");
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

static inline u16 rom_be16(const u8 *p) {
    return (u16)(((u16)p[0] << 8) | p[1]);
}

static inline u32 rom_be32(const u8 *p) {
    return ((u32)p[0] << 24) | ((u32)p[1] << 16) | ((u32)p[2] << 8) | p[3];
}

/*
 * Scan any Contra: Hard Corps / Probotector ROM (JP, US, EU, translated, or patched)
 * to locate the exact 68000 addresses for 3-Hit Lifebar, Unlimited Continues, and Title Options.
 */
static void rom_detect_patches(const u8 *rom, u32 sz, RomPatches *out) {
    memset(out, 0, sizeof(*out));
    if (!rom || sz < 0x40000u) return;

    u32 code_limit = (sz < 0x40000u) ? sz : 0x40000u;

    /* 1. Character HP Table:
     *    4BF9 xx xx xx xx  7E 00  1E 2B 00 15  (lea <tbl>,a5; moveq #0,d7; move.b 21(a3),d7)
     *    followed within 64 bytes by: 17 75 70 00 00 0D  17 6B 00 0D 00 12
     */
    for (u32 a = 0x000200u; a + 72u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x4BF9u &&
            rom_be16(rom + a + 6u) == 0x7E00u &&
            rom_be16(rom + a + 8u) == 0x1E2Bu &&
            rom_be16(rom + a + 10u) == 0x0015u) {
            u32 tbl = rom_be32(rom + a + 2u);
            if (tbl + 4u <= sz) {
                for (u32 k = 12u; k <= 64u && a + k + 12u <= code_limit; k += 2u) {
                    if (rom_be16(rom + a + k) == 0x1775u &&
                        rom_be16(rom + a + k + 2u) == 0x7000u &&
                        rom_be16(rom + a + k + 4u) == 0x000Du &&
                        rom_be16(rom + a + k + 6u) == 0x176Bu &&
                        rom_be16(rom + a + k + 8u) == 0x000Du &&
                        rom_be16(rom + a + k + 10u) == 0x0012u) {
                        out->hp_table_addr = tbl;
                        memcpy(out->orig_hp_table, rom + tbl, 4u);
                        break;
                    }
                }
            }
            if (out->hp_table_addr) break;
        }
    }

    /* 2. Damage subtraction opcode in player hit handler:
     *    B2 FC D7 00 ... 45 F8 FA 00 ... 45 F8 FA 20 ... (932A|422A) 000D  1C2A 000D
     */
    for (u32 a = 0x000200u; a + 48u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0xB2FCu && rom_be16(rom + a + 2u) == 0xD700u) {
            int saw_fa00 = 0, saw_fa20 = 0;
            for (u32 k = 4u; k <= 36u && a + k + 8u <= code_limit; k += 2u) {
                u16 w0 = rom_be16(rom + a + k);
                u16 w1 = rom_be16(rom + a + k + 2u);
                if (w0 == 0x45F8u && w1 == 0xFA00u) saw_fa00 = 1;
                if (w0 == 0x45F8u && w1 == 0xFA20u) saw_fa20 = 1;
                if (saw_fa00 && saw_fa20 &&
                    (w0 == 0x932Au || w0 == 0x422Au) && w1 == 0x000Du &&
                    rom_be16(rom + a + k + 4u) == 0x1C2Au &&
                    rom_be16(rom + a + k + 6u) == 0x000Du) {
                    out->hp_dmg_op_addr = a + k;
                    break;
                }
            }
            if (out->hp_dmg_op_addr) break;
        }
    }

    /* 3. HUD Command 4 (Health Bar Drawer):
     *    4D F8 A1 F4  4B F9 00 C0 00 04  (lea $A1F4.w,a6; lea $C00004,a5)
     *    followed within 64 bytes by: 30 3B 00 <disp>  4E BB 00 <disp2>
     *    Jump table at (pc_of_ext + disp), entry [4] = HUD HP drawer!
     */
    for (u32 a = 0x000200u; a + 80u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x4DF8u && rom_be16(rom + a + 2u) == 0xA1F4u &&
            rom_be16(rom + a + 4u) == 0x4BF9u && rom_be32(rom + a + 6u) == 0x00C00004u) {
            for (u32 k = 10u; k <= 64u && a + k + 8u <= code_limit; k += 2u) {
                if (rom_be16(rom + a + k) == 0x303Bu &&
                    rom_be16(rom + a + k + 4u) == 0x4EBBu) {
                    s8 disp = (s8)rom[a + k + 3u];
                    u32 tbl = (u32)((s32)(a + k + 2u) + (s32)disp);
                    if (tbl + 10u <= sz) {
                        s16 rel = (s16)rom_be16(rom + tbl + 8u); /* cmd 4 -> offset +8 */
                        u32 tgt = (u32)((s32)tbl + (s32)rel);
                        if (tgt < sz && (tgt & 1u) == 0) {
                            out->hud_hp_draw_addr = tgt;
                        }
                    }
                    break;
                }
            }
            if (out->hud_hp_draw_addr) break;
        }
    }

    /* 4. Limited Continues decrement (US / EU Probotector; absent on JP which is natively unlimited):
     *    53 78 FA 44  4A 78 FA 44  (subq.w #1,$FA44.w; tst.w $FA44.w)
     *    followed within 48 bytes by: 7E 16  (4E B9 | 61 00)  (moveq #$16,d7; jsr/bsr draw_text)
     */
    for (u32 a = 0x000200u; a + 56u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x5378u && rom_be16(rom + a + 2u) == 0xFA44u &&
            rom_be16(rom + a + 4u) == 0x4A78u && rom_be16(rom + a + 6u) == 0xFA44u) {
            for (u32 k = 8u; k <= 48u && a + k + 6u <= code_limit; k += 2u) {
                u16 w0 = rom_be16(rom + a + k);
                u16 w1 = rom_be16(rom + a + k + 2u);
                if (w0 == 0x7E16u && (w1 == 0x4EB9u || w1 == 0x6100u)) {
                    out->continue_sub_addr = a;
                    out->continue_skip_target = a + k;
                    break;
                }
            }
            if (out->continue_sub_addr) break;
        }
    }

    /* 4b. Continue Screen entry on JP ROM (for enforcing 5 continues when Unlimited Continues = OFF):
     *     7E 16  4E B9 xx xx xx xx  42 38 B0 40  (moveq #$16,d7; jsr draw_text; clr.b $B040.w)
     */
    if (out->continue_sub_addr == 0u) {
        for (u32 a = 0x000200u; a + 16u < code_limit; a += 2u) {
            if (rom_be16(rom + a) == 0x7E16u &&
                rom_be16(rom + a + 2u) == 0x4EB9u &&
                rom_be16(rom + a + 8u) == 0x4238u &&
                rom_be16(rom + a + 10u) == 0xB040u) {
                out->jp_continue_enter_addr = a;
                break;
            }
        }
    }

    /* 4c. Game Over submode entry (when continues run out):
     *     43 F9 xx xx xx xx  4E B9 xx xx xx xx  11 FC 00 30 FA 48  31 FC 00 00 B0 40  31 FC 00 05 A0 04
     */
    for (u32 a = 0x000200u; a + 32u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x43F9u &&
            rom_be16(rom + a + 6u) == 0x4EB9u &&
            rom_be16(rom + a + 12u) == 0x11FCu && rom_be16(rom + a + 14u) == 0x0030u &&
            rom_be16(rom + a + 16u) == 0xFA48u &&
            rom_be16(rom + a + 18u) == 0x31FCu && rom_be16(rom + a + 20u) == 0x0000u &&
            rom_be16(rom + a + 22u) == 0xB040u &&
            rom_be16(rom + a + 24u) == 0x31FCu && rom_be16(rom + a + 26u) == 0x0005u &&
            rom_be16(rom + a + 28u) == 0xA004u) {
            out->continue_gameover_addr = a;
            break;
        }
    }

    /* 4d. Menu/Continue number printer (called in Options PLAYERS digit display):
     *     30 38 FA 52  3C 3C 00 1E  3E 3C 00 06  4E B9 <draw_num_addr>
     */
    for (u32 a = 0x000200u; a + 20u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x3038u && rom_be16(rom + a + 2u) == 0xFA52u &&
            rom_be16(rom + a + 4u) == 0x3C3Cu && rom_be16(rom + a + 6u) == 0x001Eu &&
            rom_be16(rom + a + 8u) == 0x3E3Cu && rom_be16(rom + a + 10u) == 0x0006u &&
            rom_be16(rom + a + 12u) == 0x4EB9u) {
            u32 tgt = rom_be32(rom + a + 14u);
            if (tgt < sz && (tgt & 1u) == 0) {
                out->draw_num_addr = tgt;
                break;
            }
        }
    }

    /* 5. Title Screen selecting OPTIONS / SETTINGS -> native Mode 5 transition:
     *    42 38 A0 80  30 3C 00 05  4E F9 <mode_switch>  (clr.b $A080.w; move.w #5,d0; jmp mode_switch)
     *    Intercepted to open our PC client settings menu instead of the native Genesis Options screen!
     */
    for (u32 a = 0x000200u; a + 14u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x4238u && rom_be16(rom + a + 2u) == 0xA080u &&
            rom_be16(rom + a + 4u) == 0x303Cu && rom_be16(rom + a + 6u) == 0x0005u &&
            rom_be16(rom + a + 8u) == 0x4EF9u) {
            out->title_enter_opt_addr = a;
            break;
        }
    }

    /* 6. Copyright screen wait decrement (works on stock JP/US/EU AND M.I.J.E.T. IPS-patched ROMs):
     *    [6 bytes: subq.w #1,$A400.w; bne.s +10]  31 FC 00 00 A0 02  42 78 A0 04  4E 75
     */
    for (u32 a = 0x000206u; a + 12u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x31FCu && rom_be16(rom + a + 2u) == 0x0000u &&
            rom_be16(rom + a + 4u) == 0xA002u && rom_be16(rom + a + 6u) == 0x4278u &&
            rom_be16(rom + a + 8u) == 0xA004u && rom_be16(rom + a + 10u) == 0x4E75u) {
            out->copyright_wait_addr = a - 6u;
            break;
        }
    }

    /* 7. Dialog/briefing text engine skip handler (state 0/2 jump table with bne.w at +12):
     *    42 40  10 38 A3 11  D0 40  30 3B 00 06  4E FB 00 02  <rel0> ...
     */
    for (u32 a = 0x000200u; a + 24u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x4240u && rom_be16(rom + a + 2u) == 0x1038u &&
            rom_be16(rom + a + 4u) == 0xA311u && rom_be16(rom + a + 6u) == 0xD040u &&
            rom_be16(rom + a + 8u) == 0x303Bu && rom_be16(rom + a + 10u) == 0x0006u &&
            rom_be16(rom + a + 12u) == 0x4EFBu && rom_be16(rom + a + 14u) == 0x0002u) {
            s16 rel0 = (s16)rom_be16(rom + a + 16u);
            u32 tgt = (u32)((s32)(a + 16u) + (s32)rel0);
            if (tgt + 16u < sz && (tgt & 1u) == 0 && rom_be16(rom + tgt + 12u) == 0x6600u) {
                s16 disp = (s16)rom_be16(rom + tgt + 14u);
                u32 fast = (u32)((s32)(tgt + 14u) + (s32)disp);
                if (fast < sz && (fast & 1u) == 0) {
                    out->text_skip_addr = tgt;
                    out->text_fast_target = fast;
                    break;
                }
            }
        }
    }

    /* 8a. 2P Same Character check #1 (initial duplicate bump on char select entry):
     *     0C 38 00 03 A0 81  66 14  [8 bytes: cmp P1 vs P2]  66 0A  52 00  02 40 00 03  11 C0 FA 35
     */
    for (u32 a = 0x000200u; a + 28u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x0C38u && rom_be16(rom + a + 2u) == 0x0003u &&
            rom_be16(rom + a + 4u) == 0xA081u && rom_be16(rom + a + 6u) == 0x6614u &&
            rom_be16(rom + a + 16u) == 0x660Au && rom_be16(rom + a + 18u) == 0x5200u &&
            rom_be16(rom + a + 20u) == 0x0240u && rom_be16(rom + a + 22u) == 0x0003u &&
            rom_be16(rom + a + 24u) == 0x11C0u && rom_be16(rom + a + 26u) == 0xFA35u) {
            out->same_char_init_addr = a + 8u;
            break;
        }
    }

    /* 8b. 2P Same Character check #2 (LEFT cursor collision on char select):
     *     53 41  02 41 00 03  [6 bytes: cmpi.b #3,$A081.w]  66 04
     */
    for (u32 a = 0x000200u; a + 16u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x5341u && rom_be16(rom + a + 2u) == 0x0241u &&
            rom_be16(rom + a + 4u) == 0x0003u && rom_be16(rom + a + 12u) == 0x6604u) {
            out->same_char_left_addr = a + 6u;
            break;
        }
    }

    /* 8c. 2P Same Character check #3 (RIGHT cursor collision on char select):
     *     52 41  02 41 00 03  [6 bytes: cmpi.b #3,$A081.w]  66 04
     */
    for (u32 a = 0x000200u; a + 16u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x5241u && rom_be16(rom + a + 2u) == 0x0241u &&
            rom_be16(rom + a + 4u) == 0x0003u && rom_be16(rom + a + 12u) == 0x6604u) {
            out->same_char_right_addr = a + 6u;
            break;
        }
    }

    /* 8d. 2P Same Character check #4 (mid-game join / spawn duplicate check):
     *     1E 2B 00 15  [8 bytes: andi/cmp]  66 06  DE 04  02 07 00 03  17 47 00 15
     */
    for (u32 a = 0x000200u; a + 26u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x1E2Bu && rom_be16(rom + a + 2u) == 0x0015u &&
            rom_be16(rom + a + 12u) == 0x6606u && rom_be16(rom + a + 14u) == 0xDE04u &&
            rom_be16(rom + a + 16u) == 0x0207u && rom_be16(rom + a + 18u) == 0x0003u &&
            rom_be16(rom + a + 20u) == 0x1747u && rom_be16(rom + a + 22u) == 0x0015u) {
            out->same_char_join_addr = a + 4u;
            break;
        }
    }

    /* 9. Starting Lives load:
     *    3C 38 FA 52  02 46 00 FF  4A 38 A0 08  66 04  17 46 00 0C
     */
    for (u32 a = 0x000200u; a + 18u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x3C38u && rom_be16(rom + a + 2u) == 0xFA52u &&
            rom_be16(rom + a + 4u) == 0x0246u && rom_be16(rom + a + 6u) == 0x00FFu &&
            rom_be16(rom + a + 8u) == 0x4A38u && rom_be16(rom + a + 10u) == 0xA008u &&
            rom_be16(rom + a + 12u) == 0x6604u && rom_be16(rom + a + 14u) == 0x1746u &&
            rom_be16(rom + a + 16u) == 0x000Cu) {
            out->lives_load_addr = a;
            break;
        }
    }

    /* 10. Title Screen 1P / 2P start writers (for True 1-Player Mode architecture):
     *     11FC 0001 A081 4E75  11FC 0002 A081 4E75  ...  11FC 0003 A081 4E75
     */
    for (u32 a = 0x000200u; a + 48u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x11FCu && rom_be16(rom + a + 2u) == 0x0001u &&
            rom_be16(rom + a + 4u) == 0xA081u && rom_be16(rom + a + 6u) == 0x4E75u &&
            rom_be16(rom + a + 8u) == 0x11FCu && rom_be16(rom + a + 10u) == 0x0002u &&
            rom_be16(rom + a + 12u) == 0xA081u && rom_be16(rom + a + 14u) == 0x4E75u) {
            out->title_1p_start_addr = a;
            for (u32 k = 16u; k <= 40u && a + k + 8u <= code_limit; k += 2u) {
                if (rom_be16(rom + a + k) == 0x11FCu &&
                    rom_be16(rom + a + k + 2u) == 0x0003u &&
                    rom_be16(rom + a + k + 4u) == 0xA081u &&
                    rom_be16(rom + a + k + 6u) == 0x4E75u) {
                    out->title_2p_start_addr = a + k;
                    break;
                }
            }
            break;
        }
    }

    /* 11. Main player weapon fire dispatcher (Gunslinger randomizer):
     *     102A 000E  D040  3E11  DE47  3E3B 7006  4EFB 7002
     */
    for (u32 a = 0x000200u; a + 18u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x102Au && rom_be16(rom + a + 2u) == 0x000Eu &&
            rom_be16(rom + a + 4u) == 0xD040u && rom_be16(rom + a + 6u) == 0x3E11u &&
            rom_be16(rom + a + 8u) == 0xDE47u && rom_be16(rom + a + 10u) == 0x3E3Bu &&
            rom_be16(rom + a + 12u) == 0x7006u && rom_be16(rom + a + 14u) == 0x4EFBu &&
            rom_be16(rom + a + 16u) == 0x7002u) {
            out->weapon_dispatch_addr = a;
            break;
        }
    }

    /* 12. Per-character weapon fire cooldown / SFX helpers (up to 4) */
    int wr_n = 0;
    for (u32 a = 0x000200u; a + 12u < code_limit && wr_n < 4; a += 2u) {
        u16 w0 = rom_be16(rom + a);
        u16 w1 = rom_be16(rom + a + 2u);
        u16 w2 = rom_be16(rom + a + 4u);
        if (w1 == 0x000Eu) {
            if (w0 == 0x102Au && w2 == 0x123Bu &&
                rom_be16(rom + a + 6u) == 0x0020u &&
                rom_be16(rom + a + 8u) == 0x3341u &&
                rom_be16(rom + a + 10u) == 0x0056u) {
                out->weapon_rate_addrs[wr_n++] = a;
            } else if (w0 == 0x122Au && w2 == 0x103Bu &&
                       rom_be16(rom + a + 8u) == 0x3340u &&
                       rom_be16(rom + a + 10u) == 0x0056u) {
                out->weapon_rate_addrs[wr_n++] = a;
            }
        }
    }

    /* 13. P2 HUD slot / "PRESS START" check entry (for surgical True 1P Mode HUD hiding):
     *     7A01  0838 0001 A081  670E  4A38 FA2C
     */
    for (u32 a = 0x000200u; a + 14u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x7A01u &&
            rom_be16(rom + a + 2u) == 0x0838u &&
            rom_be16(rom + a + 4u) == 0x0001u &&
            rom_be16(rom + a + 6u) == 0xA081u &&
            rom_be16(rom + a + 8u) == 0x670Eu &&
            rom_be16(rom + a + 10u) == 0x4A38u &&
            rom_be16(rom + a + 12u) == 0xFA2Cu) {
            out->hud_p2_check_addr = a;
            break;
        }
    }

    /* 14. Uncompressed 4-character HUD portrait + weapon icon 4bpp sheet (0x00124000):
     *     4BF9 <gfx_addr:32>  102B 0015  0240 0003  720A
     */
    for (u32 a = 0x000200u; a + 14u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x4BF9u &&
            rom_be16(rom + a + 6u) == 0x102Bu &&
            rom_be16(rom + a + 8u) == 0x0015u &&
            rom_be16(rom + a + 10u) == 0x0240u &&
            rom_be16(rom + a + 12u) == 0x0003u &&
            rom_be16(rom + a + 14u) == 0x720Au) {
            u32 gfx = rom_be32(rom + a + 2u);
            if (gfx + 0x1000u <= sz) {
                out->char_hud_gfx_addr = gfx;
            }
            break;
        }
    }

    /* 15. Tethered / charge weapon slot checks: cmpi.b #3/#4, 0x000E(An) */
    int wc_n = 0;
    for (u32 a = 0x000200u; a + 6u < code_limit && wc_n < 4; a += 2u) {
        u16 w0 = rom_be16(rom + a);
        u16 w1 = rom_be16(rom + a + 2u);
        u16 w2 = rom_be16(rom + a + 4u);
        if ((w0 & 0xFFF8u) == 0x0C28u && (w1 == 0x0003u || w1 == 0x0004u) && w2 == 0x000Eu) {
            out->weapon_slot_cmp_addrs[wc_n++] = a;
        }
    }

    /* 16. Player pose shoulder-pivot / barrel-radius loader (for Gunslinger sweep/orbit weapons):
     *     135A 0044  135A 0045  135A 007E
     */
    for (u32 a = 0x000200u; a + 12u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x135Au && rom_be16(rom + a + 2u) == 0x0044u &&
            rom_be16(rom + a + 4u) == 0x135Au && rom_be16(rom + a + 6u) == 0x0045u &&
            rom_be16(rom + a + 8u) == 0x135Au && rom_be16(rom + a + 10u) == 0x007Eu) {
            out->pivot_setup_addr = a;
            break;
        }
    }

    /* 17. 68000 Sprite Builder 80-sprite cap (anti-flicker extended SAT):
     *     2C7C 0000 0050  7E00  1E38 A085  (movea.l #80,a6; moveq #0,d7; move.b $A085.w,d7)
     *     followed within 0x200 bytes by 3x BE4E 6400 <disp> (cmp.w a6,d7; bcc.w end)
     */
    for (u32 a = 0x000200u; a + 12u < code_limit; a += 2u) {
        if (rom_be16(rom + a) == 0x2C7Cu && rom_be16(rom + a + 2u) == 0x0000u &&
            rom_be16(rom + a + 4u) == 0x0050u && rom_be16(rom + a + 6u) == 0x7E00u &&
            rom_be16(rom + a + 8u) == 0x1E38u && rom_be16(rom + a + 10u) == 0xA085u) {
            out->spr_builder_init_addr = a;
            int sc = 0;
            u32 limit = (a + 0x200u < sz - 6u) ? (a + 0x200u) : (sz - 6u);
            for (u32 q = a + 12u; q < limit && sc < 3; q += 2u) {
                if (rom_be16(rom + q) == 0xBE4Eu && rom_be16(rom + q + 2u) == 0x6400u) {
                    out->spr_limit_cmp_addrs[sc++] = q;
                    s16 disp = (s16)rom_be16(rom + q + 4u);
                    u32 tgt = (u32)((s32)(q + 4u) + (s32)disp);
                    if (tgt + 6u <= sz &&
                        rom_be16(rom + tgt) == 0x422Au &&
                        rom_be16(rom + tgt + 2u) == 0xFFFBu &&
                        rom_be16(rom + tgt + 4u) == 0x4E75u) {
                        out->spr_builder_end_addr = tgt;
                    }
                }
            }
            break;
        }
    }

    /* Populate recompiler hook-guard bitmap so no recompiled block bypasses any runtime hook! */
    memset(g_recomp_hook_guard, 0, sizeof(g_recomp_hook_guard));
    mark_hook_guard(out->hp_dmg_op_addr);
    mark_hook_guard(out->hud_hp_draw_addr);
    mark_hook_guard(out->continue_sub_addr);
    mark_hook_guard(out->jp_continue_enter_addr);
    mark_hook_guard(out->continue_gameover_addr);
    mark_hook_guard(out->title_enter_opt_addr);
    mark_hook_guard(out->copyright_wait_addr);
    mark_hook_guard(out->text_skip_addr);
    mark_hook_guard(out->same_char_init_addr);
    mark_hook_guard(out->same_char_left_addr);
    mark_hook_guard(out->same_char_right_addr);
    mark_hook_guard(out->same_char_join_addr);
    mark_hook_guard(out->lives_load_addr);
    if (out->title_1p_start_addr != 0u) {
        mark_hook_guard(out->title_1p_start_addr);
        mark_hook_guard(out->title_1p_start_addr + 8u);
    }
    mark_hook_guard(out->title_2p_start_addr);
    mark_hook_guard(out->weapon_dispatch_addr);
    for (int i = 0; i < 4; i++) mark_hook_guard(out->weapon_rate_addrs[i]);
    for (int i = 0; i < 4; i++) mark_hook_guard(out->weapon_slot_cmp_addrs[i]);
    mark_hook_guard(out->pivot_setup_addr);
    mark_hook_guard(out->spr_builder_init_addr);
    for (int i = 0; i < 3; i++) mark_hook_guard(out->spr_limit_cmp_addrs[i]);
    mark_hook_guard(out->spr_builder_end_addr);
}

/*
 * Extract the authentic Contra: Hard Corps 4bpp 8x8 dialog/HUD font from the user's loaded ROM
 * at runtime (zero copyrighted ROM bytes embedded in Contra Hard Comp.exe).
 */
static void rom_extract_ui_assets(const u8 *rom, u32 rom_size) {
    memset(&g_rom_ui_assets, 0, sizeof(g_rom_ui_assets));
    if (!rom || rom_size < 0x10000u) return;

    /* 32-byte 4bpp tile signature for glyph '0' (tile index 0x10 in the 8x8 font sheet) */
    static const u8 sig_zero[32] = {
        0x11,0x11,0x11,0x11, 0x11,0xFF,0xFF,0x11,
        0x1F,0x11,0x11,0xF1, 0x1F,0x11,0x1F,0xF1,
        0x1F,0x11,0xF1,0xF1, 0x1F,0x1F,0x11,0xF1,
        0x1F,0xF1,0x11,0xF1, 0x11,0xFF,0xFF,0x11
    };

    u32 font_base = 0;
    int found = 0;
    for (u32 pos = 0x10u * 32u; pos + (96u - 0x10u) * 32u <= rom_size; pos += 32u) {
        if (memcmp(rom + pos, sig_zero, 32u) == 0) {
            font_base = pos - 0x10u * 32u;
            if (font_base + 95u * 32u <= rom_size) {
                found = 1;
                break;
            }
        }
    }
    if (!found) return;

    for (u32 idx = 0; idx < 95u; idx++) {
        const u8 *tile = rom + font_base + idx * 32u;
        u8 bg = (u8)(tile[0] >> 4);
        for (int row = 0; row < 8; row++) {
            u8 bits = 0;
            for (int col = 0; col < 4; col++) {
                u8 b = tile[row * 4 + col];
                u8 hi = (u8)(b >> 4);
                u8 lo = (u8)(b & 0x0Fu);
                if (hi != bg) bits |= (u8)(1u << (col * 2));
                if (lo != bg) bits |= (u8)(1u << (col * 2 + 1));
            }
            g_rom_ui_assets.font_8x8[idx][row] = bits;
        }
    }

    /* Replace JP yen sign at tile 0x3C ('\\') with a clean backslash for Windows paths */
    {
        static const u8 backslash_glyph[8] = {
            0x03, 0x06, 0x0C, 0x18, 0x30, 0x60, 0x40, 0x00
        };
        memcpy(g_rom_ui_assets.font_8x8[0x5C - 0x20], backslash_glyph, 8u);
    }

    /* Sanity-check that extracted uppercase glyphs 'F', 'L', 'R' are genuine Latin letters
     * (Russian-translated ROMs replace ASCII A..Z tiles with Cyrillic А..Я, which would turn
     * our English UI into garbled pseudo-Cyrillic). Fall back to built-in Latin font if not. */
    {
        const u8 *gf = g_rom_ui_assets.font_8x8['F' - 0x20];
        const u8 *gl = g_rom_ui_assets.font_8x8['L' - 0x20];
        const u8 *gr = g_rom_ui_assets.font_8x8['R' - 0x20];
        int f_ok = (((gf[3] | gf[4]) & 0x1Cu) >= 0x0Cu); /* Latin 'F' has a middle crossbar; Cyrillic 'Г' does not */
        int l_ok = (((gl[6] | gl[7]) & 0x38u) == 0x38u); /* Latin 'L' has a bottom bar; Cyrillic 'Л' does not */
        int r_ok = ((gr[2] & gr[3] & gr[4] & gr[5] & gr[6] & 0x07u) != 0u); /* Latin 'R' stem is on left; Cyrillic 'Я' on right */
        if (!f_ok || !l_ok || !r_ok) {
            memset(&g_rom_ui_assets, 0, sizeof(g_rom_ui_assets));
            return;
        }
    }

    g_rom_ui_assets.has_font = 1;
}

/* Automatically apply a sibling .ips patch (<rom_stem>.ips) in memory if present */
static int try_apply_sibling_ips(const char *rom_path, u8 *rom, u32 *io_size) {
    char ips_path[520];
    snprintf(ips_path, sizeof(ips_path), "%s", rom_path);
    char *slash = strrchr(ips_path, '\\');
    char *fslash = strrchr(ips_path, '/');
    if (fslash && (!slash || fslash > slash)) slash = fslash;
    char *dot = strrchr(ips_path, '.');
    if (dot && (!slash || dot > slash)) {
        snprintf(dot, sizeof(ips_path) - (size_t)(dot - ips_path), ".ips");
    } else {
        size_t len = strlen(ips_path);
        if (len + 4 < sizeof(ips_path)) strcat(ips_path, ".ips");
    }

    FILE *f = fopen(ips_path, "rb");
    if (!f) return 0;

    fseek(f, 0, SEEK_END);
    long fsz = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (fsz < 8L || fsz > 16L * 1024L * 1024L) {
        fclose(f);
        return 0;
    }

    u8 *p = (u8 *)malloc((size_t)fsz);
    if (!p) { fclose(f); return 0; }
    size_t nr = fread(p, 1, (size_t)fsz, f);
    fclose(f);
    if (nr < 8 || memcmp(p, "PATCH", 5) != 0) {
        free(p);
        return 0;
    }

    u32 max_end = *io_size;
    size_t pos = 5;
    int applied = 0;
    while (pos + 3 <= nr) {
        if (memcmp(p + pos, "EOF", 3) == 0) {
            applied = 1;
            break;
        }
        if (pos + 5 > nr) break;
        u32 off = ((u32)p[pos] << 16) | ((u32)p[pos + 1] << 8) | (u32)p[pos + 2];
        u32 sz  = ((u32)p[pos + 3] << 8) | (u32)p[pos + 4];
        pos += 5;
        if (sz == 0) {
            if (pos + 3 > nr) break;
            u32 rsz = ((u32)p[pos] << 8) | (u32)p[pos + 1];
            u8  val = p[pos + 2];
            pos += 3;
            if (off < ROM_MAX_SIZE) {
                u32 write_len = rsz;
                if (off + write_len > ROM_MAX_SIZE) write_len = ROM_MAX_SIZE - off;
                memset(rom + off, val, write_len);
                if (off + write_len > max_end) max_end = off + write_len;
            }
        } else {
            if (pos + sz > nr) break;
            if (off < ROM_MAX_SIZE) {
                u32 write_len = sz;
                if (off + write_len > ROM_MAX_SIZE) write_len = ROM_MAX_SIZE - off;
                memcpy(rom + off, p + pos, write_len);
                if (off + write_len > max_end) max_end = off + write_len;
            }
            pos += sz;
        }
    }
    free(p);
    if (applied) {
        *io_size = max_end;
        return 1;
    }
    return 0;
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
    g_rom_ips_applied = 0;
    if (try_apply_sibling_ips(path, g_rom_data, &g_rom_size)) {
        g_rom_ips_applied = 1;
        g_rom_crc32 = rom_crc32(g_rom_data, g_rom_size);
        g_rom_recomp_match = 0;
    } else {
        g_rom_crc32 = crc;
        g_rom_recomp_match = (crc == g_recomp_rom_crc32) ? 1 : 0;
    }
    g_rom_is_probotector = (mem_contains_ci(g_rom_data + 0x120, 96, "PROBOTECTOR") ||
                            mem_contains_ci(g_rom_data + 0x180, 14, "T-95116")) ? 1 : 0;
    g_rom_region_byte = detect_region_byte(g_rom_data);
    rom_detect_patches(g_rom_data, g_rom_size, &g_rom_patches);
    rom_extract_ui_assets(g_rom_data, g_rom_size);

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
        ".ini", ".txt", ".md5", ".sha", ".log", ".json", ".xml", ".ips",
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
