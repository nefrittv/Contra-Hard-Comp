#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <windowsx.h>
#include <mmsystem.h>
#include <commdlg.h>
#include <shellapi.h>
#include <xinput.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#include "genesis.h"
#include "rom_loader.h"
#include "savestate.h"
#include "netplay.h"
#include "audio_win32.h"
#include "render_d3d11.h"
#include "ui_overlay.h"
#include "retroachievements.h"
#include "texpack.h"

/* Dynamic XInput loader so Contra Hard Comp.exe runs on any Windows 10/11 PC */
typedef DWORD (WINAPI *PFN_XInputGetState)(DWORD, XINPUT_STATE *);
static PFN_XInputGetState s_xinput_get_state = NULL;

static void init_xinput(void) {
    HMODULE m = LoadLibraryA("xinput1_4.dll");
    if (!m) m = LoadLibraryA("xinput9_1_0.dll");
    if (!m) m = LoadLibraryA("xinput1_3.dll");
    if (m) {
        s_xinput_get_state = (PFN_XInputGetState)GetProcAddress(m, "XInputGetState");
    }
}

static Genesis   g_gen;
static Netplay   g_net;
static AppConfig g_cfg;
static UIState   g_ui;
static HWND      g_hwnd = NULL;
static int       g_running = 1;
static WINDOWPLACEMENT g_prev_wp = { sizeof(WINDOWPLACEMENT) };
static WORD      g_prev_gp_buttons = 0;
static int       g_prev_gp_lt = 0;
static int       g_prev_gp_rt = 0;
static int       g_prev_soft_reset = 0;
static char      g_exe_dir[512] = "";
static char      g_orig_cwd[512] = "";

static const u16 s_pad_bit_order[KEY_BIND_COUNT] = {
    PAD_UP, PAD_DOWN, PAD_LEFT, PAD_RIGHT,
    PAD_A, PAD_B, PAD_C, PAD_X, PAD_Y, PAD_Z,
    PAD_START, PAD_MODE
};

static void config_defaults(AppConfig *c) {
    memset(c, 0, sizeof(*c));
    c->res_index = 0; /* 1366x768 default windowed, scalable up to 4K */
    c->fullscreen = 0;
    c->aspect = ASPECT_CLASSIC_4_3;
    c->filter = FILTER_SHARP_BILINEAR;
    c->volume = 85;
    c->audio_mono = 0; /* 0 = Stereo, 1 = Mono */
    c->uninterrupted_gunfire = 1; /* Dedicated uninterrupted shooting SFX ON by default */
    c->jp_3hit_lifebar = 0; /* 0 = OFF (1-Hit Classic on ANY ROM), 1 = ON (3-Hit JP on ANY ROM) */
    c->jp_unlim_cont = 0;   /* 0 = OFF (5 Continues on ANY ROM), 1 = ON (Unlimited JP on ANY ROM) */
    c->starting_lives = 3;  /* 3..5 starting lives on ANY ROM */
    c->same_char_2p = 0;    /* 0 = Unique characters only, 1 = Allow same character in 2P co-op */
    c->skip_cutscenes = 1;  /* 1 = Start skips copyright/briefings, B/C fast-scroll text */
    c->no_sprite_limit = 1;
    c->show_hud = 1;
    c->save_slot = 0;
    c->lan_delay = 5;
    c->rom_ejected = 0;
    c->rom_path[0] = '\0';
    snprintf(c->room_code, sizeof(c->room_code), "7777");
    snprintf(c->lan_ip, sizeof(c->lan_ip), "127.0.0.1");
    c->lan_port = NETPLAY_DEFAULT_PORT;
    c->gamepad_layout = GP_LAYOUT_CLASSIC_GENESIS;
    c->gp_port_p1 = 0; /* PAD 1 */
    c->gp_port_p2 = 1; /* PAD 2 */
    c->ra_enabled = 1;
    c->ra_popups = 1;
    c->gunslinger_mode = 0;
    c->coloured_twins = 0;
    c->smooth_raster = 0;
    c->dump_tiles = 0;
    c->tex_pack[0] = '\0';
    c->ra_user[0] = '\0';
    c->ra_token[0] = '\0';
    ui_set_default_keys(c);
}

static void config_load(AppConfig *c) {
    config_defaults(c);
    FILE *f = fopen("Contra Hard Comp.ini", "r");
    if (!f) return;
    char line[768];
    while (fgets(line, sizeof(line), f)) {
        size_t len = strlen(line);
        while (len > 0 && (line[len - 1] == '\r' || line[len - 1] == '\n')) {
            line[--len] = '\0';
        }
        char *eq = strchr(line, '=');
        if (!eq) continue;
        *eq = '\0';
        const char *k = line;
        const char *v = eq + 1;

        if (strcmp(k, "res_index") == 0)        c->res_index = atoi(v);
        else if (strcmp(k, "fullscreen") == 0)  c->fullscreen = atoi(v);
        else if (strcmp(k, "aspect") == 0) {
            int av = atoi(v);
            c->aspect = (av == 1 || av == 2) ? ASPECT_STRETCH_FULL : ASPECT_CLASSIC_4_3;
        }
        else if (strcmp(k, "filter") == 0)      c->filter = (VideoFilter)atoi(v);
        else if (strcmp(k, "volume") == 0)      c->volume = atoi(v);
        else if (strcmp(k, "audio_mono") == 0)  c->audio_mono = atoi(v) ? 1 : 0;
        else if (strcmp(k, "gunfire_sfx") == 0) c->uninterrupted_gunfire = atoi(v) ? 1 : 0;
        else if (strcmp(k, "jp_3hit") == 0)     c->jp_3hit_lifebar = atoi(v) ? 1 : 0;
        else if (strcmp(k, "jp_unlim_cont") == 0) c->jp_unlim_cont = atoi(v) ? 1 : 0;
        else if (strcmp(k, "starting_lives") == 0) c->starting_lives = atoi(v);
        else if (strcmp(k, "same_char_2p") == 0)  c->same_char_2p = atoi(v) ? 1 : 0;
        else if (strcmp(k, "skip_cutscenes") == 0) c->skip_cutscenes = atoi(v) ? 1 : 0;
        else if (strcmp(k, "kb_preset_p1") == 0)  c->kb_preset_p1 = atoi(v);
        else if (strcmp(k, "kb_preset_p2") == 0)  c->kb_preset_p2 = atoi(v);
        else if (strcmp(k, "no_spr_lim") == 0)  c->no_sprite_limit = atoi(v);
        else if (strcmp(k, "show_hud") == 0)    c->show_hud = atoi(v);
        else if (strcmp(k, "save_slot") == 0)   c->save_slot = atoi(v);
        else if (strcmp(k, "lan_delay") == 0)   c->lan_delay = atoi(v);
        else if (strcmp(k, "rom_ejected") == 0) c->rom_ejected = atoi(v) ? 1 : 0;
        else if (strcmp(k, "rom_path") == 0)    snprintf(c->rom_path, sizeof(c->rom_path), "%s", v);
        else if (strcmp(k, "room_code") == 0)   snprintf(c->room_code, sizeof(c->room_code), "%s", v);
        else if (strcmp(k, "lan_ip") == 0)      snprintf(c->lan_ip, sizeof(c->lan_ip), "%s", v);
        else if (strcmp(k, "lan_port") == 0)    c->lan_port = (u16)atoi(v);
        else if (strcmp(k, "gp_layout") == 0)   c->gamepad_layout = (GamepadLayout)(atoi(v) & 1);
        else if (strcmp(k, "gp_port_p1") == 0)  c->gp_port_p1 = atoi(v);
        else if (strcmp(k, "gp_port_p2") == 0)  c->gp_port_p2 = atoi(v);
        else if (strcmp(k, "ra_enabled") == 0)  c->ra_enabled = atoi(v) ? 1 : 0;
        else if (strcmp(k, "ra_popups") == 0)   c->ra_popups = atoi(v) ? 1 : 0;
        else if (strcmp(k, "gunslinger") == 0)  c->gunslinger_mode = atoi(v) ? 1 : 0;
        else if (strcmp(k, "coloured_twins") == 0) c->coloured_twins = atoi(v) ? 1 : 0;
        else if (strcmp(k, "smooth_raster") == 0)  c->smooth_raster = atoi(v) ? 1 : 0;
        else if (strcmp(k, "dump_tiles") == 0)     c->dump_tiles = atoi(v) ? 1 : 0;
        else if (strcmp(k, "tex_pack") == 0)       snprintf(c->tex_pack, sizeof(c->tex_pack), "%s", v);
        else if (strcmp(k, "ra_user") == 0)     snprintf(c->ra_user, sizeof(c->ra_user), "%s", v);
        else if (strcmp(k, "ra_token") == 0)    snprintf(c->ra_token, sizeof(c->ra_token), "%s", v);
        else if (strncmp(k, "p1_key_", 7) == 0) {
            int idx = atoi(k + 7);
            if (idx >= 0 && idx < KEY_BIND_COUNT) c->keys_p1[idx] = atoi(v);
        } else if (strncmp(k, "p2_key_", 7) == 0) {
            int idx = atoi(k + 7);
            if (idx >= 0 && idx < KEY_BIND_COUNT) c->keys_p2[idx] = atoi(v);
        } else if (strncmp(k, "p1_gp_", 6) == 0) {
            int idx = atoi(k + 6);
            if (idx >= 0 && idx < KEY_BIND_COUNT) c->gp_binds_p1[idx] = atoi(v);
        } else if (strncmp(k, "p2_gp_", 6) == 0) {
            int idx = atoi(k + 6);
            if (idx >= 0 && idx < KEY_BIND_COUNT) c->gp_binds_p2[idx] = atoi(v);
        }
    }
    fclose(f);
    if (c->res_index < 0 || c->res_index >= RES_PRESET_COUNT) c->res_index = 0;
    if (c->starting_lives < 3 || c->starting_lives > 5) c->starting_lives = 3;
    if (c->kb_preset_p1 < 0 || c->kb_preset_p1 > 2) c->kb_preset_p1 = 0;
    if (c->kb_preset_p2 < 0 || c->kb_preset_p2 > 2) c->kb_preset_p2 = 0;
    if (c->gp_port_p1 < -1 || c->gp_port_p1 > 1) c->gp_port_p1 = 0;
    if (c->gp_port_p2 < -1 || c->gp_port_p2 > 1) c->gp_port_p2 = 1;
    if (c->lan_delay < 1 || c->lan_delay > 12) c->lan_delay = 5;
    if (c->save_slot < 0 || c->save_slot >= SAVESTATE_MAX_SLOTS) c->save_slot = 0;
}

static void config_save(const AppConfig *c) {
    FILE *f = fopen("Contra Hard Comp.ini", "w");
    if (!f) return;
    fprintf(f, "res_index=%d\n", c->res_index);
    fprintf(f, "fullscreen=%d\n", c->fullscreen);
    fprintf(f, "aspect=%d\n", (int)c->aspect);
    fprintf(f, "filter=%d\n", (int)c->filter);
    fprintf(f, "volume=%d\n", c->volume);
    fprintf(f, "audio_mono=%d\n", c->audio_mono);
    fprintf(f, "gunfire_sfx=%d\n", c->uninterrupted_gunfire);
    fprintf(f, "jp_3hit=%d\n", c->jp_3hit_lifebar);
    fprintf(f, "jp_unlim_cont=%d\n", c->jp_unlim_cont);
    fprintf(f, "starting_lives=%d\n", c->starting_lives);
    fprintf(f, "same_char_2p=%d\n", c->same_char_2p);
    fprintf(f, "skip_cutscenes=%d\n", c->skip_cutscenes);
    fprintf(f, "kb_preset_p1=%d\n", c->kb_preset_p1);
    fprintf(f, "kb_preset_p2=%d\n", c->kb_preset_p2);
    fprintf(f, "no_spr_lim=%d\n", c->no_sprite_limit);
    fprintf(f, "show_hud=%d\n", c->show_hud);
    fprintf(f, "save_slot=%d\n", c->save_slot);
    fprintf(f, "lan_delay=%d\n", c->lan_delay);
    fprintf(f, "rom_ejected=%d\n", c->rom_ejected);
    if (c->rom_path[0]) fprintf(f, "rom_path=%s\n", c->rom_path);
    fprintf(f, "room_code=%s\n", c->room_code);
    fprintf(f, "lan_ip=%s\n", c->lan_ip);
    fprintf(f, "lan_port=%u\n", c->lan_port);
    fprintf(f, "gp_layout=%d\n", (int)c->gamepad_layout);
    fprintf(f, "gp_port_p1=%d\n", c->gp_port_p1);
    fprintf(f, "gp_port_p2=%d\n", c->gp_port_p2);
    fprintf(f, "ra_enabled=%d\n", c->ra_enabled);
    fprintf(f, "ra_popups=%d\n", c->ra_popups);
    fprintf(f, "gunslinger=%d\n", c->gunslinger_mode);
    fprintf(f, "coloured_twins=%d\n", c->coloured_twins);
    fprintf(f, "smooth_raster=%d\n", c->smooth_raster);
    fprintf(f, "dump_tiles=%d\n", c->dump_tiles);
    if (c->tex_pack[0]) fprintf(f, "tex_pack=%s\n", c->tex_pack);
    if (c->ra_user[0]) fprintf(f, "ra_user=%s\n", c->ra_user);
    if (c->ra_token[0]) fprintf(f, "ra_token=%s\n", c->ra_token);
    for (int i = 0; i < KEY_BIND_COUNT; i++) fprintf(f, "p1_key_%d=%d\n", i, c->keys_p1[i]);
    for (int i = 0; i < KEY_BIND_COUNT; i++) fprintf(f, "p2_key_%d=%d\n", i, c->keys_p2[i]);
    for (int i = 0; i < KEY_BIND_COUNT; i++) fprintf(f, "p1_gp_%d=%d\n", i, c->gp_binds_p1[i]);
    for (int i = 0; i < KEY_BIND_COUNT; i++) fprintf(f, "p2_gp_%d=%d\n", i, c->gp_binds_p2[i]);
    fclose(f);
}

static void clipboard_copy_text(HWND hwnd, const char *text) {
    if (!text || !text[0]) return;
    if (!OpenClipboard(hwnd)) return;
    EmptyClipboard();
    size_t len = strlen(text) + 1;
    HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, len);
    if (h) {
        void *p = GlobalLock(h);
        if (p) { memcpy(p, text, len); GlobalUnlock(h); }
        SetClipboardData(CF_TEXT, h);
    }
    CloseClipboard();
}

static int clipboard_paste_text(HWND hwnd, char *out, size_t cap) {
    if (!OpenClipboard(hwnd)) return 0;
    int ok = 0;
    HANDLE h = GetClipboardData(CF_TEXT);
    if (h) {
        const char *p = (const char *)GlobalLock(h);
        if (p) {
            size_t j = 0;
            for (size_t i = 0; p[i] && j + 1 < cap; i++) {
                char c = p[i];
                if (c >= 33 && c <= 126) out[j++] = c;
            }
            out[j] = '\0';
            GlobalUnlock(h);
            ok = (j > 0);
        }
    }
    CloseClipboard();
    return ok;
}

static void apply_video_settings(void) {
    g_gen.vdp.widescreen_enable = 0;
    g_gen.vdp.no_sprite_limit   = (u8)g_cfg.no_sprite_limit;
    g_gen.uninterrupted_gunfire = (u8)g_cfg.uninterrupted_gunfire;
    vdp_set_smooth_raster(g_cfg.smooth_raster);
    if (!g_hwnd) return;

    DWORD style = (DWORD)GetWindowLongPtrA(g_hwnd, GWL_STYLE);
    if (g_cfg.fullscreen) {
        if (style & WS_OVERLAPPEDWINDOW) {
            GetWindowPlacement(g_hwnd, &g_prev_wp);
        }
        MONITORINFO mi = { sizeof(mi) };
        GetMonitorInfoA(MonitorFromWindow(g_hwnd, MONITOR_DEFAULTTOPRIMARY), &mi);
        SetWindowLongPtrA(g_hwnd, GWL_STYLE, style & ~WS_OVERLAPPEDWINDOW);
        SetWindowPos(g_hwnd, HWND_TOP,
                     mi.rcMonitor.left, mi.rcMonitor.top,
                     mi.rcMonitor.right - mi.rcMonitor.left,
                     mi.rcMonitor.bottom - mi.rcMonitor.top,
                     SWP_NOOWNERZORDER | SWP_FRAMECHANGED);
    } else {
        int tw = g_res_presets[g_cfg.res_index].w;
        int th = g_res_presets[g_cfg.res_index].h;
        RECT r = { 0, 0, tw, th };
        DWORD ws = WS_OVERLAPPEDWINDOW;
        AdjustWindowRect(&r, ws, FALSE);
        int ww = r.right - r.left;
        int wh = r.bottom - r.top;
        int sw = GetSystemMetrics(SM_CXSCREEN);
        int sh = GetSystemMetrics(SM_CYSCREEN);
        int wx = (sw - ww) / 2; if (wx < 0) wx = 0;
        int wy = (sh - wh) / 2; if (wy < 0) wy = 0;
        SetWindowLongPtrA(g_hwnd, GWL_STYLE, ws | WS_VISIBLE);
        SetWindowPos(g_hwnd, HWND_NOTOPMOST, wx, wy, ww, wh, SWP_NOOWNERZORDER | SWP_FRAMECHANGED);
    }
    RECT cr;
    GetClientRect(g_hwnd, &cr);
    render_resize(cr.right - cr.left, cr.bottom - cr.top);
}

static int prompt_select_rom_dialog(HWND owner, char *out_path, size_t cap) {
    char file_buf[512];
    memset(file_buf, 0, sizeof(file_buf));

    OPENFILENAMEA ofn;
    memset(&ofn, 0, sizeof(ofn));
    ofn.lStructSize = sizeof(ofn);
    ofn.hwndOwner = owner;
    ofn.lpstrFilter =
        "Contra: Hard Corps ROM (*.gen;*.md;*.bin;*.smd;*.rom)\0*.gen;*.md;*.bin;*.smd;*.rom\0"
        "All Files (*.*)\0*.*\0";
    ofn.lpstrFile = file_buf;
    ofn.nMaxFile = (DWORD)sizeof(file_buf);
    ofn.lpstrTitle = "Contra Hard Comp - Insert Contra: Hard Corps ROM (any filename)";
    ofn.Flags = OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST | OFN_NOCHANGEDIR | OFN_HIDEREADONLY;

    if (GetOpenFileNameA(&ofn)) {
        snprintf(out_path, cap, "%s", file_buf);
        return 1;
    }
    return 0;
}

static void boot_loaded_rom(u32 now_ms) {
    g_cfg.rom_ejected = 0;
    snprintf(g_cfg.rom_path, sizeof(g_cfg.rom_path), "%s", g_rom_loaded_path);
    config_save(&g_cfg);

    genesis_init(&g_gen);
    g_gen.vdp.widescreen_enable = 0;
    g_gen.vdp.no_sprite_limit   = (u8)g_cfg.no_sprite_limit;
    g_gen.uninterrupted_gunfire = (u8)g_cfg.uninterrupted_gunfire;
    genesis_apply_gameplay_mods(&g_gen, g_cfg.jp_3hit_lifebar, g_cfg.jp_unlim_cont,
                                g_cfg.starting_lives, g_cfg.same_char_2p, g_cfg.skip_cutscenes);
    genesis_apply_fun_mods(&g_gen, g_cfg.gunslinger_mode, g_cfg.coloured_twins);
    ra_on_rom_loaded(g_rom_loaded_path, g_rom_data, g_rom_size, g_rom_region_byte);

    g_ui.menu_open = 0;
    g_ui.tab = TAB_GAME;
    ui_set_launcher_status(&g_ui, "", 0);

    if (g_net.role == NET_HOST && g_net.state == NET_STATE_CONNECTED) {
        netplay_trigger_resync(&g_net, &g_gen);
    }
    char toast_msg[128];
    snprintf(toast_msg, sizeof(toast_msg), "ROM INSERTED: %.96s", g_rom_title_info);
    ui_toast(&g_ui, now_ms, toast_msg);
}

static int insert_rom_from_path(const char *path, u32 now_ms) {
    char err[256] = "";
    if (rom_load_file(path, err, sizeof(err))) {
        boot_loaded_rom(now_ms);
        return 1;
    }
    ui_set_launcher_status(&g_ui, "INVALID FILE: NOT A CONTRA HARD CORPS ROM!", 1);
    ui_toast(&g_ui, now_ms, "INVALID FILE: NOT CONTRA HARD CORPS ROM!");
    return 0;
}

static int scan_folders_for_rom(u32 now_ms) {
    char roms_sub[512];
    snprintf(roms_sub, sizeof(roms_sub), "%s\\roms", g_exe_dir);
    if (rom_scan_directory(g_exe_dir) ||
        rom_scan_directory(roms_sub) ||
        (g_orig_cwd[0] && _stricmp(g_orig_cwd, g_exe_dir) != 0 && rom_scan_directory(g_orig_cwd))) {
        boot_loaded_rom(now_ms);
        return 1;
    }
    return 0;
}

static void eject_rom_now(u32 now_ms) {
    if (!rom_is_loaded()) {
        ui_toast(&g_ui, now_ms, "CARTRIDGE SLOT IS ALREADY EMPTY");
        return;
    }
    if (g_net.role != NET_OFF) {
        netplay_disconnect(&g_net);
    }
    rom_eject();
    ra_on_rom_ejected();
    memset(g_gen.vdp.framebuffer, 0, sizeof(g_gen.vdp.framebuffer));
    g_gen.vdp.fb_width = 320;
    g_gen.vdp.fb_height = 224;
    memset(g_gen.audio_buf, 0, sizeof(g_gen.audio_buf));
    audio_submit(g_gen.audio_buf, AUDIO_SAMPLES_PER_FRAME, 0, 0);

    g_cfg.rom_path[0] = '\0';
    g_cfg.rom_ejected = 1;
    config_save(&g_cfg);

    g_ui.menu_open = 0;
    g_ui.tab = TAB_GAME;
    g_ui.launcher_cursor = 0;
    g_ui.launcher_slot_hover = 0;
    ui_set_launcher_status(&g_ui, "CARTRIDGE EJECTED - INSERT A ROM TO PLAY", 0);
    ui_toast(&g_ui, now_ms, "CARTRIDGE EJECTED");
}

static int client_to_ui_coords(HWND hwnd, int mx, int my, int *out_x, int *out_y) {
    RECT cr;
    GetClientRect(hwnd, &cr);
    int cw = cr.right - cr.left, ch = cr.bottom - cr.top;
    if (cw <= 0 || ch <= 0) return 0;
    float win_ar = (float)cw / (float)ch;
    float ui_ar = 16.0f / 9.0f;
    float ux = 1.0f, uy = 1.0f;
    if (win_ar > ui_ar) ux = ui_ar / win_ar;
    else uy = win_ar / ui_ar;
    float x0 = (1.0f - ux) * 0.5f * (float)cw;
    float y0 = (1.0f - uy) * 0.5f * (float)ch;
    float rw = ux * (float)cw;
    float rh = uy * (float)ch;
    int px = (int)(((float)mx - x0) * (float)UI_TEX_W / rw);
    int py = (int)(((float)my - y0) * (float)UI_TEX_H / rh);
    *out_x = px;
    *out_y = py;
    return (px >= 0 && px < UI_TEX_W && py >= 0 && py < UI_TEX_H);
}

static void execute_ui_action(UIAction act, u32 now_ms) {
    char msg[128];
    switch (act) {
        case UI_ACT_APPLY_VIDEO:
            apply_video_settings();
            if (g_net.role == NET_HOST && g_net.state != NET_STATE_IDLE) netplay_send_rules(&g_net, &g_gen);
            config_save(&g_cfg);
            break;
        case UI_ACT_APPLY_GAMEPLAY:
            if (g_net.role == NET_CLIENT && g_net.state != NET_STATE_IDLE) break;
            genesis_apply_gameplay_mods(&g_gen, g_cfg.jp_3hit_lifebar, g_cfg.jp_unlim_cont,
                                        g_cfg.starting_lives, g_cfg.same_char_2p, g_cfg.skip_cutscenes);
            genesis_apply_fun_mods(&g_gen, g_cfg.gunslinger_mode, g_cfg.coloured_twins);
            if (g_net.role == NET_HOST && g_net.state != NET_STATE_IDLE) netplay_send_rules(&g_net, &g_gen);
            config_save(&g_cfg);
            break;
        case UI_ACT_APPLY_FUN:
            if (g_net.role == NET_CLIENT && g_net.state != NET_STATE_IDLE) break;
            genesis_apply_fun_mods(&g_gen, g_cfg.gunslinger_mode, g_cfg.coloured_twins);
            if (g_net.role == NET_HOST && g_net.state != NET_STATE_IDLE) netplay_send_rules(&g_net, &g_gen);
            config_save(&g_cfg);
            break;
        case UI_ACT_APPLY_TEXPACK: {
            texpack_set_dump_enabled(g_cfg.dump_tiles);
            if (g_cfg.tex_pack[0]) {
                int loaded = texpack_load_pack(g_cfg.tex_pack);
                if (loaded > 0) {
                    snprintf(msg, sizeof(msg), "PACK: %.24s (%d TILES, %dX)",
                             g_cfg.tex_pack, loaded, texpack_get_max_scale());
                } else {
                    snprintf(msg, sizeof(msg), "NO VALID PNGS IN textures\\%.24s", g_cfg.tex_pack);
                }
                ui_toast(&g_ui, now_ms, msg);
            } else {
                texpack_load_pack(NULL);
                if (g_cfg.dump_tiles) {
                    ui_toast(&g_ui, now_ms, "TILE DUMPER ON -> textures\\dump\\");
                } else {
                    ui_toast(&g_ui, now_ms, "HD TEXTURE PACK OFF");
                }
            }
            config_save(&g_cfg);
            break;
        }
        case UI_ACT_SAVE_CONFIG:
            config_save(&g_cfg);
            break;
        case UI_ACT_ROM_INSERT: {
            char picked[512] = "";
            if (prompt_select_rom_dialog(g_hwnd, picked, sizeof(picked))) {
                insert_rom_from_path(picked, timeGetTime());
            }
            break;
        }
        case UI_ACT_ROM_EJECT:
            eject_rom_now(now_ms);
            break;
        case UI_ACT_ROM_SCAN:
            if (!scan_folders_for_rom(now_ms)) {
                ui_set_launcher_status(&g_ui, "NO CONTRA HARD CORPS ROM FOUND IN FOLDER", 1);
                ui_toast(&g_ui, now_ms, "NO CONTRA ROM FOUND IN FOLDER");
            }
            break;
        case UI_ACT_RESET_KEYS:
            ui_set_default_keys(&g_cfg);
            config_save(&g_cfg);
            ui_toast(&g_ui, now_ms, "KEYBOARD KEYS RESET TO DEFAULT");
            break;
        case UI_ACT_SAVE_STATE:
            if (!rom_is_loaded()) { ui_toast(&g_ui, now_ms, "INSERT A ROM CARTRIDGE FIRST!"); break; }
            if (savestate_save_slot(&g_gen, g_cfg.save_slot)) {
                snprintf(msg, sizeof(msg), "SAVED STATE TO SLOT %d", g_cfg.save_slot);
            } else {
                snprintf(msg, sizeof(msg), "FAILED TO SAVE SLOT %d", g_cfg.save_slot);
            }
            ui_toast(&g_ui, now_ms, msg);
            break;
        case UI_ACT_LOAD_STATE:
            if (!rom_is_loaded()) { ui_toast(&g_ui, now_ms, "INSERT A ROM CARTRIDGE FIRST!"); break; }
            if (savestate_load_slot(&g_gen, g_cfg.save_slot)) {
                snprintf(msg, sizeof(msg), "LOADED STATE FROM SLOT %d", g_cfg.save_slot);
                if (g_net.role == NET_HOST && g_net.state == NET_STATE_CONNECTED) {
                    netplay_trigger_resync(&g_net, &g_gen);
                }
            } else {
                snprintf(msg, sizeof(msg), "NO SAVE IN SLOT %d", g_cfg.save_slot);
            }
            ui_toast(&g_ui, now_ms, msg);
            break;
        case UI_ACT_ONLINE_CREATE:
            if (!rom_is_loaded()) { ui_toast(&g_ui, now_ms, "INSERT A ROM CARTRIDGE FIRST!"); break; }
            if (g_gen.true_1p_mode) { ui_toast(&g_ui, now_ms, "NETPLAY LOCKED IN 1-PLAYER MODE"); break; }
            g_net.input_delay = (u8)g_cfg.lan_delay;
            if (netplay_online_create_room(&g_net, g_cfg.room_code)) {
                snprintf(g_cfg.room_code, sizeof(g_cfg.room_code), "%s", g_net.room_code);
                clipboard_copy_text(g_hwnd, g_net.room_code);
                snprintf(msg, sizeof(msg), "ONLINE ROOM %s READY! SEND CODE TO FRIEND!", g_net.room_code);
                config_save(&g_cfg);
            } else {
                snprintf(msg, sizeof(msg), "%s", g_net.status_msg);
            }
            ui_toast(&g_ui, now_ms, msg);
            break;
        case UI_ACT_ONLINE_JOIN:
            if (!rom_is_loaded()) { ui_toast(&g_ui, now_ms, "INSERT A ROM CARTRIDGE FIRST!"); break; }
            if (g_gen.true_1p_mode) { ui_toast(&g_ui, now_ms, "NETPLAY LOCKED IN 1-PLAYER MODE"); break; }
            g_net.input_delay = (u8)g_cfg.lan_delay;
            if (netplay_online_join_room(&g_net, g_cfg.room_code)) {
                snprintf(msg, sizeof(msg), "JOINING ONLINE ROOM %s...", g_cfg.room_code);
                config_save(&g_cfg);
            } else {
                snprintf(msg, sizeof(msg), "%s", g_net.status_msg);
            }
            ui_toast(&g_ui, now_ms, msg);
            break;
        case UI_ACT_LAN_HOST:
            if (!rom_is_loaded()) { ui_toast(&g_ui, now_ms, "INSERT A ROM CARTRIDGE FIRST!"); break; }
            if (g_gen.true_1p_mode) { ui_toast(&g_ui, now_ms, "NETPLAY LOCKED IN 1-PLAYER MODE"); break; }
            g_net.input_delay = (u8)g_cfg.lan_delay;
            if (netplay_start_host(&g_net, g_cfg.lan_port)) {
                ui_toast(&g_ui, now_ms, "LAN HOST STARTED (PLAYER 1)");
            } else {
                ui_toast(&g_ui, now_ms, g_net.status_msg);
            }
            break;
        case UI_ACT_LAN_SCAN:
            if (g_gen.true_1p_mode) { ui_toast(&g_ui, now_ms, "NETPLAY LOCKED IN 1-PLAYER MODE"); break; }
            netplay_send_discovery(&g_net);
            ui_toast(&g_ui, now_ms, "SCANNING LAN FOR HOSTS...");
            break;
        case UI_ACT_LAN_JOIN:
            if (!rom_is_loaded()) { ui_toast(&g_ui, now_ms, "INSERT A ROM CARTRIDGE FIRST!"); break; }
            if (g_gen.true_1p_mode) { ui_toast(&g_ui, now_ms, "NETPLAY LOCKED IN 1-PLAYER MODE"); break; }
            g_net.input_delay = (u8)g_cfg.lan_delay;
            if (netplay_connect_client(&g_net, g_cfg.lan_ip, g_cfg.lan_port)) {
                snprintf(msg, sizeof(msg), "JOINING LAN %s:%u...", g_cfg.lan_ip, g_cfg.lan_port);
                ui_toast(&g_ui, now_ms, msg);
            } else {
                ui_toast(&g_ui, now_ms, g_net.status_msg);
            }
            break;
        case UI_ACT_LAN_DISCONNECT:
            netplay_disconnect(&g_net);
            genesis_apply_gameplay_mods(&g_gen, g_cfg.jp_3hit_lifebar, g_cfg.jp_unlim_cont,
                                        g_cfg.starting_lives, g_cfg.same_char_2p, g_cfg.skip_cutscenes);
            genesis_apply_fun_mods(&g_gen, g_cfg.gunslinger_mode, g_cfg.coloured_twins);
            ui_toast(&g_ui, now_ms, "NETWORK DISCONNECTED");
            break;
        case UI_ACT_RA_TOGGLE:
            ra_set_enabled(g_cfg.ra_enabled);
            if (g_cfg.ra_enabled && g_cfg.ra_user[0] && g_cfg.ra_token[0]) {
                ra_login_token(g_cfg.ra_user, g_cfg.ra_token);
            }
            config_save(&g_cfg);
            ui_toast(&g_ui, now_ms, g_cfg.ra_enabled ? "RETROACHIEVEMENTS: ON" : "RETROACHIEVEMENTS: OFF");
            break;
        case UI_ACT_RA_LOGIN:
            g_cfg.ra_enabled = 1;
            ra_login_password(g_cfg.ra_user, g_ui.ra_pass_buf);
            memset(g_ui.ra_pass_buf, 0, sizeof(g_ui.ra_pass_buf));
            config_save(&g_cfg);
            break;
        case UI_ACT_RA_LOGOUT:
            ra_logout();
            g_cfg.ra_token[0] = '\0';
            config_save(&g_cfg);
            ui_toast(&g_ui, now_ms, "SIGNED OUT OF RETROACHIEVEMENTS");
            break;
        case UI_ACT_RESET_GAME:
            if (!rom_is_loaded()) { ui_toast(&g_ui, now_ms, "INSERT A ROM CARTRIDGE FIRST!"); break; }
            genesis_reset(&g_gen);
            ra_on_reset();
            if (g_net.role == NET_HOST && g_net.state == NET_STATE_CONNECTED) {
                netplay_trigger_resync(&g_net, &g_gen);
            }
            ui_toast(&g_ui, now_ms, "GAME RESET");
            break;
        case UI_ACT_EXIT_GAME:
            g_running = 0;
            break;
        default:
            break;
    }
}

static int is_xinput_btn_down(const XINPUT_STATE *st, int gp_btn) {
    WORD w = st->Gamepad.wButtons;
    switch (gp_btn) {
        case GP_BTN_DPAD_UP:    return (w & XINPUT_GAMEPAD_DPAD_UP)    || st->Gamepad.sThumbLY >  12000;
        case GP_BTN_DPAD_DOWN:  return (w & XINPUT_GAMEPAD_DPAD_DOWN)  || st->Gamepad.sThumbLY < -12000;
        case GP_BTN_DPAD_LEFT:  return (w & XINPUT_GAMEPAD_DPAD_LEFT)  || st->Gamepad.sThumbLX < -12000;
        case GP_BTN_DPAD_RIGHT: return (w & XINPUT_GAMEPAD_DPAD_RIGHT) || st->Gamepad.sThumbLX >  12000;
        case GP_BTN_A:          return (w & XINPUT_GAMEPAD_A) != 0;
        case GP_BTN_B:          return (w & XINPUT_GAMEPAD_B) != 0;
        case GP_BTN_X:          return (w & XINPUT_GAMEPAD_X) != 0;
        case GP_BTN_Y:          return (w & XINPUT_GAMEPAD_Y) != 0;
        case GP_BTN_LB:         return (w & XINPUT_GAMEPAD_LEFT_SHOULDER) != 0;
        case GP_BTN_RB:         return (w & XINPUT_GAMEPAD_RIGHT_SHOULDER) != 0;
        case GP_BTN_LT:         return st->Gamepad.bLeftTrigger > 80;
        case GP_BTN_RT:         return st->Gamepad.bRightTrigger > 80;
        case GP_BTN_START:      return (w & XINPUT_GAMEPAD_START) != 0;
        case GP_BTN_BACK:       return (w & XINPUT_GAMEPAD_BACK) != 0;
        case GP_BTN_L3:         return (w & XINPUT_GAMEPAD_LEFT_THUMB) != 0;
        case GP_BTN_R3:         return (w & XINPUT_GAMEPAD_RIGHT_THUMB) != 0;
        default:                return 0;
    }
}

static int first_pressed_xinput_btn(WORD pressed, int lt_edge, int rt_edge) {
    if (pressed & XINPUT_GAMEPAD_DPAD_UP)        return GP_BTN_DPAD_UP;
    if (pressed & XINPUT_GAMEPAD_DPAD_DOWN)      return GP_BTN_DPAD_DOWN;
    if (pressed & XINPUT_GAMEPAD_DPAD_LEFT)      return GP_BTN_DPAD_LEFT;
    if (pressed & XINPUT_GAMEPAD_DPAD_RIGHT)     return GP_BTN_DPAD_RIGHT;
    if (pressed & XINPUT_GAMEPAD_A)              return GP_BTN_A;
    if (pressed & XINPUT_GAMEPAD_B)              return GP_BTN_B;
    if (pressed & XINPUT_GAMEPAD_X)              return GP_BTN_X;
    if (pressed & XINPUT_GAMEPAD_Y)              return GP_BTN_Y;
    if (pressed & XINPUT_GAMEPAD_LEFT_SHOULDER)  return GP_BTN_LB;
    if (pressed & XINPUT_GAMEPAD_RIGHT_SHOULDER) return GP_BTN_RB;
    if (lt_edge)                                 return GP_BTN_LT;
    if (rt_edge)                                 return GP_BTN_RT;
    if (pressed & XINPUT_GAMEPAD_START)          return GP_BTN_START;
    if (pressed & XINPUT_GAMEPAD_BACK)           return GP_BTN_BACK;
    if (pressed & XINPUT_GAMEPAD_LEFT_THUMB)     return GP_BTN_L3;
    if (pressed & XINPUT_GAMEPAD_RIGHT_THUMB)    return GP_BTN_R3;
    return GP_BTN_NONE;
}

/* Poll XInput OR generic USB / DirectInput (WinMM joyGetPosEx) gamepad using custom mappings! */
static u16 poll_gamepad(int player, int port) {
    if (port < 0 || port > 1) return 0;
    DWORD idx = (DWORD)port;
    u16 b = 0;
    int got_xinput = 0;
    const int *gp_map = (player == 0) ? g_cfg.gp_binds_p1 : g_cfg.gp_binds_p2;

    if (s_xinput_get_state) {
        XINPUT_STATE st;
        if (s_xinput_get_state(idx, &st) == ERROR_SUCCESS) {
            got_xinput = 1;
            for (int i = 0; i < KEY_BIND_COUNT; i++) {
                if (is_xinput_btn_down(&st, gp_map[i])) {
                    b |= s_pad_bit_order[i];
                }
            }
        }
    }

    /* Fallback to WinMM DirectInput / USB joystick (classic Sega 6-button USB, PS/Generic USB pads!) */
    if (!got_xinput) {
        JOYINFOEX ji;
        memset(&ji, 0, sizeof(ji));
        ji.dwSize = sizeof(ji);
        ji.dwFlags = JOY_RETURNALL;
        if (joyGetPosEx(idx == 0 ? JOYSTICKID1 : JOYSTICKID2, &ji) == JOYERR_NOERROR) {
            if (ji.dwYpos < 16384) b |= PAD_UP;
            if (ji.dwYpos > 49152) b |= PAD_DOWN;
            if (ji.dwXpos < 16384) b |= PAD_LEFT;
            if (ji.dwXpos > 49152) b |= PAD_RIGHT;
            if (ji.dwPOV != 0xFFFFu && ji.dwPOV < 36000u) {
                DWORD p = ji.dwPOV;
                if (p <= 4500 || p >= 31500) b |= PAD_UP;
                if (p >= 4500 && p <= 13500) b |= PAD_RIGHT;
                if (p >= 13500 && p <= 22500) b |= PAD_DOWN;
                if (p >= 22500 && p <= 31500) b |= PAD_LEFT;
            }
            DWORD btn = ji.dwButtons;
            for (int i = 4; i < KEY_BIND_COUNT; i++) {
                int gb = gp_map[i];
                int down = 0;
                if (gb == GP_BTN_X)     down = (btn & JOY_BUTTON1) != 0;
                else if (gb == GP_BTN_A) down = (btn & JOY_BUTTON2) != 0;
                else if (gb == GP_BTN_B) down = (btn & JOY_BUTTON3) != 0;
                else if (gb == GP_BTN_LB) down = (btn & JOY_BUTTON4) != 0;
                else if (gb == GP_BTN_Y) down = (btn & JOY_BUTTON5) != 0;
                else if (gb == GP_BTN_RB) down = (btn & JOY_BUTTON6) != 0;
                else if (gb == GP_BTN_BACK) down = (btn & JOY_BUTTON8) != 0;
                else if (gb == GP_BTN_START) down = (btn & (JOY_BUTTON9 | JOY_BUTTON10)) != 0;
                if (down) b |= s_pad_bit_order[i];
            }
        }
    }

    return b;
}

/* Allow opening, navigating, and rebinding the tabbed menu directly from an Xbox/XInput gamepad */
static void poll_gamepad_menu(u32 now_ms) {
    if (!s_xinput_get_state) return;

    /* Interactive gamepad button capture on the selected player's assigned gamepad port! */
    if (g_ui.menu_open && g_ui.tab == TAB_CONTROLS && g_ui.ctrl_device == 1 && g_ui.rebinding_idx >= 0) {
        int port = (g_ui.ctrl_player == 0) ? g_cfg.gp_port_p1 : g_cfg.gp_port_p2;
        if (port < 0) port = 0;
        static WORD s_prev_cap[2] = { 0, 0 };
        static int  s_prev_cap_lt[2] = { 0, 0 };
        static int  s_prev_cap_rt[2] = { 0, 0 };
        XINPUT_STATE rst;
        if (s_xinput_get_state((DWORD)port, &rst) == ERROR_SUCCESS) {
            WORD cur_r = rst.Gamepad.wButtons;
            WORD prs_r = (WORD)(cur_r & ~s_prev_cap[port]);
            s_prev_cap[port] = cur_r;
            int lt_r = (rst.Gamepad.bLeftTrigger > 80) ? 1 : 0;
            int rt_r = (rst.Gamepad.bRightTrigger > 80) ? 1 : 0;
            int lte_r = lt_r && !s_prev_cap_lt[port];
            int rte_r = rt_r && !s_prev_cap_rt[port];
            s_prev_cap_lt[port] = lt_r;
            s_prev_cap_rt[port] = rt_r;
            int gp_btn = first_pressed_xinput_btn(prs_r, lte_r, rte_r);
            if (gp_btn != GP_BTN_NONE) {
                UIAction act = ui_handle_gamepad_bind(&g_ui, &g_cfg, gp_btn, now_ms);
                if (act != UI_ACT_NONE) execute_ui_action(act, now_ms);
            }
        }
        return;
    }

    XINPUT_STATE st;
    if (s_xinput_get_state(0, &st) != ERROR_SUCCESS) {
        g_prev_gp_buttons = 0;
        g_prev_gp_lt = 0;
        g_prev_gp_rt = 0;
        return;
    }
    WORD cur = st.Gamepad.wButtons;
    WORD pressed = (WORD)(cur & ~g_prev_gp_buttons);
    g_prev_gp_buttons = cur;
    int lt_now = (st.Gamepad.bLeftTrigger > 80) ? 1 : 0;
    int rt_now = (st.Gamepad.bRightTrigger > 80) ? 1 : 0;
    int lt_edge = lt_now && !g_prev_gp_lt;
    int rt_edge = rt_now && !g_prev_gp_rt;
    g_prev_gp_lt = lt_now;
    g_prev_gp_rt = rt_now;

    /* Press Back + Start together on gamepad to toggle menu */
    if ((cur & (XINPUT_GAMEPAD_BACK | XINPUT_GAMEPAD_START)) == (XINPUT_GAMEPAD_BACK | XINPUT_GAMEPAD_START) &&
        (pressed & (XINPUT_GAMEPAD_BACK | XINPUT_GAMEPAD_START))) {
        g_ui.menu_open ^= 1;
        g_ui.rebinding_idx = -1;
        if (!g_ui.menu_open) config_save(&g_cfg);
        return;
    }

    if (!g_ui.menu_open) {
        if (!rom_is_loaded()) {
            WPARAM lvk = 0;
            if (pressed & XINPUT_GAMEPAD_DPAD_UP)        lvk = VK_UP;
            else if (pressed & XINPUT_GAMEPAD_DPAD_DOWN) lvk = VK_DOWN;
            else if (pressed & XINPUT_GAMEPAD_A)         lvk = VK_RETURN;
            if (lvk) {
                UIAction act = ui_handle_launcher_key(&g_ui, lvk);
                if (act != UI_ACT_NONE) execute_ui_action(act, now_ms);
            }
        }
        return;
    }

    WPARAM vk = 0;
    if (pressed & XINPUT_GAMEPAD_LEFT_SHOULDER)       vk = 'Q';
    else if (pressed & XINPUT_GAMEPAD_RIGHT_SHOULDER) vk = 'E';
    else if (pressed & XINPUT_GAMEPAD_DPAD_UP)        vk = VK_UP;
    else if (pressed & XINPUT_GAMEPAD_DPAD_DOWN)      vk = VK_DOWN;
    else if (pressed & XINPUT_GAMEPAD_DPAD_LEFT)      vk = VK_LEFT;
    else if (pressed & XINPUT_GAMEPAD_DPAD_RIGHT)     vk = VK_RIGHT;
    else if (pressed & XINPUT_GAMEPAD_A)              vk = VK_RETURN;
    else if (pressed & XINPUT_GAMEPAD_B) {
        g_ui.menu_open = 0;
        g_ui.rebinding_idx = -1;
        config_save(&g_cfg);
        return;
    }
    if (vk) {
        UIAction act = ui_handle_key(&g_ui, &g_cfg, &g_net, vk, now_ms);
        if (act != UI_ACT_NONE) execute_ui_action(act, now_ms);
    }
}

static u16 poll_keyboard_map(const int keys[KEY_BIND_COUNT]) {
    u16 b = 0;
    for (int i = 0; i < KEY_BIND_COUNT; i++) {
        int vk = keys[i];
        if (vk > 0 && (GetAsyncKeyState(vk) & 0x8000)) {
            b |= s_pad_bit_order[i];
        }
    }
    return b;
}

/* Distinguish LSHIFT/RSHIFT, LCONTROL/RCONTROL, LMENU/RMENU when capturing key rebinds */
static WPARAM resolve_extended_vk(WPARAM wp, LPARAM lp) {
    UINT sc = (UINT)((lp >> 16) & 0xFF);
    int ext = (lp & (1 << 24)) != 0;
    if (wp == VK_SHIFT)   return MapVirtualKeyA(sc, MAPVK_VSC_TO_VK_EX);
    if (wp == VK_CONTROL) return ext ? VK_RCONTROL : VK_LCONTROL;
    if (wp == VK_MENU)    return ext ? VK_RMENU : VK_LMENU;
    return wp;
}

static LRESULT CALLBACK wnd_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    u32 now_ms = timeGetTime();
    switch (msg) {
        case WM_CLOSE:
            g_running = 0;
            return 0;
        case WM_DESTROY:
            PostQuitMessage(0);
            return 0;
        case WM_DROPFILES: {
            HDROP hdrop = (HDROP)wp;
            char drop_path[512] = "";
            if (DragQueryFileA(hdrop, 0, drop_path, (UINT)sizeof(drop_path)) > 0) {
                insert_rom_from_path(drop_path, now_ms);
            }
            DragFinish(hdrop);
            return 0;
        }
        case WM_MOUSEMOVE: {
            int ux = 0, uy = 0;
            if (client_to_ui_coords(hwnd, GET_X_LPARAM(lp), GET_Y_LPARAM(lp), &ux, &uy)) {
                if (g_ui.menu_open) {
                    ui_handle_menu_mouse(&g_ui, &g_cfg, &g_net, ux, uy, 0, now_ms);
                } else if (!rom_is_loaded()) {
                    ui_handle_launcher_mouse(&g_ui, ux, uy, 0);
                }
            }
            return 0;
        }
        case WM_MOUSEWHEEL:
            if (g_ui.menu_open) {
                ui_handle_mouse_wheel(&g_ui, GET_WHEEL_DELTA_WPARAM(wp));
            }
            return 0;
        case WM_LBUTTONDOWN: {
            int ux = 0, uy = 0;
            if (client_to_ui_coords(hwnd, GET_X_LPARAM(lp), GET_Y_LPARAM(lp), &ux, &uy)) {
                UIAction act = UI_ACT_NONE;
                if (g_ui.menu_open) {
                    act = ui_handle_menu_mouse(&g_ui, &g_cfg, &g_net, ux, uy, 1, now_ms);
                } else if (!rom_is_loaded()) {
                    act = ui_handle_launcher_mouse(&g_ui, ux, uy, 1);
                }
                if (act != UI_ACT_NONE) execute_ui_action(act, now_ms);
            }
            return 0;
        }
        case WM_SIZE:
            if (wp != SIZE_MINIMIZED) {
                render_resize(LOWORD(lp), HIWORD(lp));
            }
            return 0;
        case WM_SYSKEYDOWN:
            if (wp == VK_RETURN && (lp & (1 << 29))) { /* Alt+Enter fullscreen toggle */
                g_cfg.fullscreen ^= 1;
                apply_video_settings();
                config_save(&g_cfg);
                return 0;
            }
            if (g_ui.menu_open && g_ui.tab == TAB_CONTROLS && g_ui.ctrl_device == 0 && g_ui.rebinding_idx >= 0) {
                WPARAM rvk = resolve_extended_vk(wp, lp);
                UIAction act = ui_handle_key(&g_ui, &g_cfg, &g_net, rvk, now_ms);
                if (act != UI_ACT_NONE) execute_ui_action(act, now_ms);
                return 0;
            }
            break;
        case WM_CHAR:
            if (g_ui.menu_open &&
                ((g_ui.tab == TAB_NETPLAY && (g_ui.editing_ip || g_ui.editing_room)) ||
                 (g_ui.tab == TAB_RA && (g_ui.editing_ra_user || g_ui.editing_ra_pass)))) {
                ui_handle_char(&g_ui, &g_cfg, (char)wp);
                return 0;
            }
            break;
        case WM_KEYDOWN:
            /* Capture ANY key immediately when waiting for a key rebind */
            if (g_ui.menu_open && g_ui.tab == TAB_CONTROLS && g_ui.ctrl_device == 0 && g_ui.rebinding_idx >= 0) {
                WPARAM rvk = resolve_extended_vk(wp, lp);
                UIAction act = ui_handle_key(&g_ui, &g_cfg, &g_net, rvk, now_ms);
                if (act != UI_ACT_NONE) execute_ui_action(act, now_ms);
                return 0;
            }
            /* Ctrl+V paste in menu -> Room Code / IP / RA username or password */
            if (g_ui.menu_open && g_ui.tab == TAB_RA && wp == 'V' && (GetKeyState(VK_CONTROL) & 0x8000)) {
                char clip[64] = {0};
                if (clipboard_paste_text(hwnd, clip, sizeof(clip))) {
                    if (g_ui.editing_ra_pass) {
                        snprintf(g_ui.ra_pass_buf, sizeof(g_ui.ra_pass_buf), "%s", clip);
                        g_ui.editing_ra_pass = 0;
                        ui_toast(&g_ui, now_ms, "PASTED PASSWORD");
                    } else {
                        snprintf(g_cfg.ra_user, sizeof(g_cfg.ra_user), "%s", clip);
                        g_ui.editing_ra_user = 0;
                        ui_toast(&g_ui, now_ms, "PASTED USERNAME");
                    }
                }
                return 0;
            }
            if (g_ui.menu_open && g_ui.tab == TAB_NETPLAY && wp == 'V' && (GetKeyState(VK_CONTROL) & 0x8000)) {
                char clip[64] = {0};
                if (clipboard_paste_text(hwnd, clip, sizeof(clip))) {
                    if (g_ui.editing_ip) {
                        snprintf(g_cfg.lan_ip, sizeof(g_cfg.lan_ip), "%s", clip);
                        g_ui.editing_ip = 0;
                        ui_toast(&g_ui, now_ms, "PASTED IP FROM CLIPBOARD");
                    } else {
                        snprintf(g_cfg.room_code, sizeof(g_cfg.room_code), "%.8s", clip);
                        g_ui.editing_room = 0;
                        char m[96]; snprintf(m, sizeof(m), "PASTED ROOM CODE: %s", g_cfg.room_code);
                        ui_toast(&g_ui, now_ms, m);
                    }
                }
                return 0;
            }
            if (wp == VK_ESCAPE || wp == VK_F1) {
                if (g_ui.editing_ip || g_ui.editing_room || g_ui.editing_ra_user || g_ui.editing_ra_pass) {
                    g_ui.editing_ip = 0;
                    g_ui.editing_room = 0;
                    g_ui.editing_ra_user = 0;
                    g_ui.editing_ra_pass = 0;
                } else if (g_ui.menu_open && g_ui.rebinding_idx >= 0) {
                    g_ui.rebinding_idx = -1;
                    ui_toast(&g_ui, now_ms, "BIND CANCELLED");
                } else {
                    g_ui.menu_open ^= 1;
                    g_ui.rebinding_idx = -1;
                    if (!g_ui.menu_open) config_save(&g_cfg);
                }
                return 0;
            }
            if (g_ui.menu_open) {
                UIAction act = ui_handle_key(&g_ui, &g_cfg, &g_net, wp, now_ms);
                if (act != UI_ACT_NONE) execute_ui_action(act, now_ms);
                return 0;
            }
            /* Launcher keyboard navigation when no cartridge is inserted */
            if (!rom_is_loaded()) {
                UIAction act = ui_handle_launcher_key(&g_ui, wp);
                if (act != UI_ACT_NONE) execute_ui_action(act, now_ms);
                return 0;
            }
            /* Gameplay hotkeys */
            if (wp == VK_F2) {
                g_cfg.show_hud ^= 1;
                return 0;
            }
            if (wp == VK_F4) {
                g_cfg.aspect = (g_cfg.aspect == ASPECT_CLASSIC_4_3) ? ASPECT_STRETCH_FULL : ASPECT_CLASSIC_4_3;
                apply_video_settings();
                ui_toast(&g_ui, now_ms, g_cfg.aspect == ASPECT_CLASSIC_4_3 ? "ASPECT: CLASSIC 4:3" : "ASPECT: STRETCH 16:9");
                config_save(&g_cfg);
                return 0;
            }
            if (wp == VK_F5) {
                execute_ui_action(UI_ACT_SAVE_STATE, now_ms);
                return 0;
            }
            if (wp == VK_F6) {
                g_cfg.save_slot = (g_cfg.save_slot + 1) % SAVESTATE_MAX_SLOTS;
                char m[64]; snprintf(m, sizeof(m), "SAVE SLOT: %d (%s)", g_cfg.save_slot,
                                     savestate_slot_exists(g_cfg.save_slot) ? "SAVED" : "EMPTY");
                ui_toast(&g_ui, now_ms, m);
                return 0;
            }
            if (wp == VK_F7 || wp == VK_F8) {
                execute_ui_action(UI_ACT_LOAD_STATE, now_ms);
                return 0;
            }
            if (wp == VK_F9) { /* Quick Mono/Stereo toggle hotkey */
                g_cfg.audio_mono ^= 1;
                ui_toast(&g_ui, now_ms, g_cfg.audio_mono ? "AUDIO: MONO" : "AUDIO: STEREO");
                config_save(&g_cfg);
                return 0;
            }
            break;
    }
    return DefWindowProcA(hwnd, msg, wp, lp);
}

/* ===== Headless Verification Mode (--headless-test) ===== */
static int run_headless_test(int num_frames) {
    printf("=== Contra Hard Comp Headless Verification (%d frames) ===\n", num_frames);

    /* 1. Static Recompiler vs Reference Interpreter bit-exact parity */
    Genesis *g_rc = (Genesis *)calloc(1, sizeof(Genesis));
    Genesis *g_in = (Genesis *)calloc(1, sizeof(Genesis));
    genesis_init(g_rc);
    genesis_init(g_in);
    g_rc->cpu.use_recomp = 1;
    g_in->cpu.use_recomp = 0;

    int mismatch = 0;
    if (g_rom_recomp_match) {
        for (int step = 0; step < 5000 && !mismatch; step++) {
            u32 pc = g_rc->cpu.pc & 0xFFFFFFu;
            if (pc < RECOMP_LUT_MAX_SIZE && (pc & 1u) == 0 && g_recomp_lut[pc >> 1]) {
                g_rc->cpu.cycles = 1000;
                g_recomp_lut[pc >> 1](g_rc);
            } else {
                int cyc = m68k_step_interp(g_rc);
                g_rc->cpu.total_cycles += (u64)cyc;
            }
            u64 target_cyc = g_rc->cpu.total_cycles;
            int guard = 0;
            while (g_in->cpu.total_cycles < target_cyc && guard++ < 200) {
                int cyc = m68k_step_interp(g_in);
                g_in->cpu.total_cycles += (u64)cyc;
            }
            if (g_rc->cpu.pc != g_in->cpu.pc || g_rc->cpu.sr != g_in->cpu.sr ||
                memcmp(g_rc->cpu.d, g_in->cpu.d, sizeof(g_rc->cpu.d)) != 0 ||
                memcmp(g_rc->cpu.a, g_in->cpu.a, sizeof(g_rc->cpu.a)) != 0) {
                printf("[FAIL] Parity mismatch at step %d\n", step);
                mismatch = 1;
            }
        }
        if (!mismatch) {
            printf("[PASS] Static Recompiler vs Reference Interpreter: 100%% BIT-IDENTICAL across 5000 blocks!\n");
        }
    } else {
        printf("[INFO] Loaded alternate Contra: Hard Corps ROM (%s) - running 68k core!\n", g_rom_title_info);
    }
    free(g_in);

    /* 2. Run frames + check video & audio */
    genesis_init(g_rc);
    int non_zero_audio = 0;
    int max_lit_px = 0;
    for (int f = 0; f < num_frames; f++) {
        genesis_run_frame(g_rc);
        for (int i = 0; i < AUDIO_SAMPLES_PER_FRAME * 2; i++) {
            if (g_rc->audio_buf[i] != 0) { non_zero_audio++; break; }
        }
        if (f == 900 || f == num_frames - 1) {
            int lit = 0;
            for (int y = 0; y < g_rc->vdp.fb_height; y++)
                for (int x = 0; x < g_rc->vdp.fb_width; x++)
                    if ((g_rc->vdp.framebuffer[y * FB_MAX_W + x] & 0x00FFFFFFu) != 0) lit++;
            if (lit > max_lit_px) max_lit_px = lit;
        }
    }
    printf("[INFO] Frame %u: VDP %ux%u, peak lit pixels=%d, active audio frames=%d\n",
           g_rc->frame_count, g_rc->vdp.fb_width, g_rc->vdp.fb_height, max_lit_px, non_zero_audio);

    /* 3. Verify Save State round-trip */
    int sv_ok = savestate_save_slot(g_rc, 9);
    u32 hash_before = savestate_state_hash(g_rc);
    genesis_run_frame(g_rc);
    u32 hash_after = savestate_state_hash(g_rc);
    int ld_ok = savestate_load_slot(g_rc, 9);
    u32 hash_restored = savestate_state_hash(g_rc);
    genesis_run_frame(g_rc);
    u32 hash_replay = savestate_state_hash(g_rc);
    int ss_pass = sv_ok && ld_ok && (hash_before == hash_restored) && (hash_after == hash_replay);
    printf("[%s] Save State (.ksv) Round-Trip: ok=%d\n", ss_pass ? "PASS" : "FAIL", ss_pass);

    /* 4. Verify Config save/load (preserving any existing user Contra Hard Comp.ini!) */
    AppConfig saved_user_cfg;
    int had_user_ini = 0;
    {
        FILE *chk = fopen("Contra Hard Comp.ini", "r");
        if (chk) { fclose(chk); had_user_ini = 1; config_load(&saved_user_cfg); }
    }
    AppConfig tc1, tc2;
    config_defaults(&tc1);
    tc1.audio_mono = 1;
    tc1.jp_3hit_lifebar = 1;
    tc1.jp_unlim_cont = 1;
    tc1.starting_lives = 5;
    tc1.same_char_2p = 1;
    tc1.skip_cutscenes = 0;
    tc1.gamepad_layout = GP_LAYOUT_MODERN_ACTION;
    tc1.keys_p1[KB_B] = VK_SPACE;
    tc1.gp_binds_p1[KB_B] = GP_BTN_RT;
    config_save(&tc1);
    config_load(&tc2);
    int cfg_pass = (tc2.audio_mono == 1) && (tc2.jp_3hit_lifebar == 1) &&
                   (tc2.jp_unlim_cont == 1) &&
                   (tc2.starting_lives == 5) &&
                   (tc2.same_char_2p == 1) &&
                   (tc2.skip_cutscenes == 0) &&
                   (tc2.gamepad_layout == GP_LAYOUT_MODERN_ACTION) &&
                   (tc2.keys_p1[KB_B] == VK_SPACE) &&
                   (tc2.gp_binds_p1[KB_B] == GP_BTN_RT);
    if (had_user_ini) {
        config_save(&saved_user_cfg);
    } else {
        remove("Contra Hard Comp.ini");
    }
    printf("[%s] Config Persistence (Audio + Gameplay Mods + Gamepad + Keys): ok=%d\n",
           cfg_pass ? "PASS" : "FAIL", cfg_pass);

    /* 4b. Verify Universal Gameplay & QoL Patch Site Detection & Hooks */
    int patch_det_ok = (g_rom_patches.hp_table_addr != 0u) &&
                       (g_rom_patches.hp_dmg_op_addr != 0u) &&
                       (g_rom_patches.hud_hp_draw_addr != 0u) &&
                       (g_rom_patches.continue_gameover_addr != 0u) &&
                       (g_rom_patches.draw_num_addr != 0u) &&
                       (g_rom_patches.continue_sub_addr != 0u || g_rom_patches.jp_continue_enter_addr != 0u) &&
                       (g_rom_patches.title_enter_opt_addr != 0u) &&
                       (g_rom_patches.copyright_wait_addr != 0u) &&
                       (g_rom_patches.text_skip_addr != 0u) &&
                       (g_rom_patches.same_char_init_addr != 0u) &&
                       (g_rom_patches.same_char_left_addr != 0u) &&
                       (g_rom_patches.same_char_right_addr != 0u) &&
                       (g_rom_patches.same_char_join_addr != 0u) &&
                       (g_rom_patches.lives_load_addr != 0u);
    printf("[%s] Universal Patch Sites: hp_tbl=0x%06X dmg=0x%06X hud=0x%06X cont_us=0x%06X jp_cont=0x%06X go=0x%06X num=0x%06X title_opt=0x%06X\n",
           patch_det_ok ? "PASS" : "FAIL",
           g_rom_patches.hp_table_addr, g_rom_patches.hp_dmg_op_addr, g_rom_patches.hud_hp_draw_addr,
           g_rom_patches.continue_sub_addr, g_rom_patches.jp_continue_enter_addr,
           g_rom_patches.continue_gameover_addr, g_rom_patches.draw_num_addr,
           g_rom_patches.title_enter_opt_addr);
    printf("[INFO] QoL Patch Sites: copy=0x%06X txt=0x%06X(fast=0x%06X) same=[0x%06X,0x%06X,0x%06X,0x%06X] lives=0x%06X 1p=0x%06X 2p=0x%06X\n",
           g_rom_patches.copyright_wait_addr, g_rom_patches.text_skip_addr, g_rom_patches.text_fast_target,
           g_rom_patches.same_char_init_addr, g_rom_patches.same_char_left_addr,
           g_rom_patches.same_char_right_addr, g_rom_patches.same_char_join_addr,
           g_rom_patches.lives_load_addr,
           g_rom_patches.title_1p_start_addr, g_rom_patches.title_2p_start_addr);
    printf("[INFO] FUN Patch Sites: wpn_disp=0x%06X wpn_rates=[0x%06X,0x%06X,0x%06X,0x%06X] hud_p2=0x%06X hud_gfx=0x%06X cmps=[0x%06X,0x%06X,0x%06X,0x%06X] spr=[0x%06X,0x%06X,0x%06X,0x%06X,0x%06X]\n",
           g_rom_patches.weapon_dispatch_addr,
           g_rom_patches.weapon_rate_addrs[0], g_rom_patches.weapon_rate_addrs[1],
           g_rom_patches.weapon_rate_addrs[2], g_rom_patches.weapon_rate_addrs[3],
           g_rom_patches.hud_p2_check_addr,
           g_rom_patches.char_hud_gfx_addr,
           g_rom_patches.weapon_slot_cmp_addrs[0], g_rom_patches.weapon_slot_cmp_addrs[1],
           g_rom_patches.weapon_slot_cmp_addrs[2], g_rom_patches.weapon_slot_cmp_addrs[3],
           g_rom_patches.spr_builder_init_addr,
           g_rom_patches.spr_limit_cmp_addrs[0], g_rom_patches.spr_limit_cmp_addrs[1],
           g_rom_patches.spr_limit_cmp_addrs[2], g_rom_patches.spr_builder_end_addr);

    /* 5. Live Online Room Test */
    Genesis *g_cli = (Genesis *)calloc(1, sizeof(Genesis));
    genesis_init(g_cli);
    Netplay np_host, np_cli;
    netplay_init(&np_host);
    netplay_init(&np_cli);

    char test_room[16];
    snprintf(test_room, sizeof(test_room), "K%03u", (unsigned)(GetTickCount() % 1000u));
    np_host.input_delay = 6;
    np_cli.input_delay  = 6;
    int h_ok = netplay_online_create_room(&np_host, test_room);
    int c_ok = netplay_online_join_room(&np_cli, test_room);

    int synced = 0;
    for (int step = 0; step < 1500 && h_ok && c_ok; step++) {
        u32 t_ms = GetTickCount();
        netplay_poll(&np_host, g_rc, t_ms);
        netplay_poll(&np_cli,  g_cli, t_ms);
        if (np_host.state == NET_STATE_CONNECTED && np_cli.state == NET_STATE_CONNECTED) {
            synced = 1;
            break;
        }
        Sleep(5);
    }
    int net_frames = 0;
    if (synced) {
        for (int step = 0; step < 1200 && net_frames < 25; step++) {
            u32 t_ms = GetTickCount();
            netplay_poll(&np_host, g_rc, t_ms);
            netplay_poll(&np_cli,  g_cli, t_ms);
            u16 hp1 = 0, hp2 = 0, cp1 = 0, cp2 = 0;
            if (netplay_step_inputs(&np_host, g_rc, PAD_RIGHT, &hp1, &hp2, t_ms)) {
                genesis_set_pad(g_rc, 0, hp1); genesis_set_pad(g_rc, 1, hp2);
                genesis_run_frame(g_rc);
            }
            if (netplay_step_inputs(&np_cli, g_cli, PAD_B, &cp1, &cp2, t_ms)) {
                genesis_set_pad(g_cli, 0, cp1); genesis_set_pad(g_cli, 1, cp2);
                genesis_run_frame(g_cli);
                net_frames++;
            }
            Sleep(5);
        }
    }
    int net_pass = synced && (net_frames >= 20) && (g_rc->frame_count == g_cli->frame_count) &&
                   (savestate_state_hash(g_rc) == savestate_state_hash(g_cli));
    printf("[%s] Live Online Room (%s): synced=%d frames=%d p2p=%d hash_match=%d\n",
           net_pass ? "PASS" : "FAIL", test_room, synced, net_frames, np_host.p2p_upgraded,
           savestate_state_hash(g_rc) == savestate_state_hash(g_cli));

    netplay_shutdown(&np_host);
    netplay_shutdown(&np_cli);
    free(g_cli);
    free(g_rc);
    return (!mismatch && ss_pass && cfg_pass && patch_det_ok && net_pass && max_lit_px > 1000) ? 0 : 1;
}

static int run_audio_diag(void) {
    Genesis *g = (Genesis *)calloc(1, sizeof(Genesis));
    genesis_init(g);
    int dac_active_frames = 0;
    s32 global_peak = 0;
    double sum_sq_music = 0.0, sum_sq_shoot = 0.0;
    int cnt_music = 0, cnt_shoot = 0;
    s32 peak_music = 0, peak_shoot = 0;

    for (int f = 0; f < 3000; f++) {
        u16 pad = 0;
        if ((f >= 880 && f < 890) || (f >= 980 && f < 990) ||
            (f >= 1080 && f < 1090) || (f >= 1180 && f < 1190) ||
            (f >= 1560 && f < 1570)) {
            pad = PAD_START | PAD_C;
        } else if (f >= 1750 && f < 1765) {
            pad = PAD_B;
        } else if (f >= 2700) {
            /* Stage 1 shooting! */
            pad = PAD_RIGHT | ((f & 4) ? PAD_B : 0);
        }
        genesis_set_pad(g, 0, pad);
        genesis_run_frame(g);

        if (g->ym.dac_enable) dac_active_frames++;
        for (int i = 0; i < AUDIO_SAMPLES_PER_FRAME * 2; i++) {
            s32 s = g->audio_buf[i];
            s32 a = s < 0 ? -s : s;
            if (a > global_peak) global_peak = a;
            if (f >= 2500 && f < 2700) {
                sum_sq_music += (double)s * (double)s;
                cnt_music++;
                if (a > peak_music) peak_music = a;
            } else if (f >= 2700) {
                sum_sq_shoot += (double)s * (double)s;
                cnt_shoot++;
                if (a > peak_shoot) peak_shoot = a;
            }
        }
        if (f == 2600 || f == 2800) {
            printf("Frame %d: Z80 pc=0x%04X rst=%d bus=%d iff1=%d bank=0x%03X | dac_en=%d dac=0x%02X | PSG vol=[%d,%d,%d,%d]\n",
                   f, g->z80.pc, g->z80.reset_line, g->z80.bus_req, g->z80.iff1, g->z80.bank,
                   g->ym.dac_enable, g->ym.dac_data,
                   g->psg.vol[0], g->psg.vol[1], g->psg.vol[2], g->psg.vol[3]);
            for (int c = 0; c < 6; c++) {
                YMChan *ch = &g->ym.ch[c];
                printf("  FM%d: fnum=%4u blk=%u algo=%u fb=%u pan=0x%02X | TL=[%2u,%2u,%2u,%2u] att=[%4u,%4u,%4u,%4u] st=[%u,%u,%u,%u]\n",
                       c, ch->fnum, ch->block, ch->algo, ch->fb, ch->pan,
                       ch->op[0].tl, ch->op[1].tl, ch->op[2].tl, ch->op[3].tl,
                       ch->op[0].env_att, ch->op[1].env_att, ch->op[2].env_att, ch->op[3].env_att,
                       ch->op[0].env_state, ch->op[1].env_state, ch->op[2].env_state, ch->op[3].env_state);
            }
        }
    }
    double rms_m = cnt_music ? sqrt(sum_sq_music / cnt_music) : 0.0;
    double rms_s = cnt_shoot ? sqrt(sum_sq_shoot / cnt_shoot) : 0.0;
    printf("AUDIO SUMMARY: global_peak=%d | dac_frames=%d | shots_routed=%u | sfx_active=%d | music_rms=%.1f peak=%d | shoot_rms=%.1f peak=%d\n",
           global_peak, dac_active_frames, g->sfx.shots_routed, g->sfx.active, rms_m, peak_music, rms_s, peak_shoot);
    free(g);
    return 0;
}

static void get_exe_dir(char *out, size_t cap) {
    char full[512] = "";
    DWORD n = GetModuleFileNameA(NULL, full, (DWORD)sizeof(full));
    if (n == 0 || n >= sizeof(full)) {
        snprintf(out, cap, ".");
        return;
    }
    char *slash = strrchr(full, '\\');
    if (!slash) slash = strrchr(full, '/');
    if (slash) *slash = '\0';
    snprintf(out, cap, "%s", full);
}

static void save_ui_bmp_stride(const char *path, const u32 *px, int w, int h, int stride) {
    FILE *f = fopen(path, "wb");
    if (!f) return;
    u32 row_bytes = (u32)(w * 3);
    u32 pad = (4u - (row_bytes & 3u)) & 3u;
    u32 img_sz = (row_bytes + pad) * (u32)h;
    u8 hdr[54];
    memset(hdr, 0, sizeof(hdr));
    hdr[0] = 'B'; hdr[1] = 'M';
    u32 fsz = 54u + img_sz;
    memcpy(hdr + 2, &fsz, 4);
    u32 off = 54u;
    memcpy(hdr + 10, &off, 4);
    u32 bi_sz = 40u;
    memcpy(hdr + 14, &bi_sz, 4);
    s32 bw = w, bh = -h;
    memcpy(hdr + 18, &bw, 4);
    memcpy(hdr + 22, &bh, 4);
    u16 planes = 1, bpp = 24;
    memcpy(hdr + 26, &planes, 2);
    memcpy(hdr + 28, &bpp, 2);
    memcpy(hdr + 34, &img_sz, 4);
    fwrite(hdr, 1, 54, f);
    u8 zero[4] = {0, 0, 0, 0};
    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++) {
            u32 c = px[y * stride + x];
            u8 bgr[3] = { (u8)(c & 0xFFu), (u8)((c >> 8) & 0xFFu), (u8)((c >> 16) & 0xFFu) };
            fwrite(bgr, 1, 3, f);
        }
        if (pad) fwrite(zero, 1, pad, f);
    }
    fclose(f);
}

static void save_ui_bmp(const char *path, const u32 *px, int w, int h) {
    save_ui_bmp_stride(path, px, w, h, w);
}

static int run_dump_launcher_ui(const char *out_dir) {
    AppConfig cfg;
    Netplay np;
    UIState ui;
    config_defaults(&cfg);
    netplay_init(&np);
    ui_init(&ui);

    char p1[512], p2[512];
    snprintf(p1, sizeof(p1), "%s\\launcher_empty.bmp", out_dir);
    ui_set_launcher_status(&ui, "CARTRIDGE EJECTED - INSERT A ROM TO PLAY", 0);
    ui_render(&ui, &cfg, &np, 0, "", 60.0, 500);
    save_ui_bmp(p1, ui.pixels, UI_TEX_W, UI_TEX_H);

    snprintf(p2, sizeof(p2), "%s\\menu_gameplay.bmp", out_dir);
    ui.menu_open = 1;
    ui.tab = TAB_GAMEPLAY;
    ui.cursor = 3; /* Highlight 2P Same Char */
    ui_render(&ui, &cfg, &np, 1, "CONTRA HARDCORPS (CRC:47D700B9 RECOMP)", 60.0, 500);
    save_ui_bmp(p2, ui.pixels, UI_TEX_W, UI_TEX_H);

    char p3[512];
    snprintf(p3, sizeof(p3), "%s\\menu_controls.bmp", out_dir);
    ui.menu_open = 1;
    ui.tab = TAB_CONTROLS;
    ui.ctrl_player = 0;
    ui.ctrl_device = 0;
    ui.cursor = 8; /* Highlight B (Shoot) on Sega Genesis 6-button pad! */
    ui_render(&ui, &cfg, &np, 1, "CONTRA HARDCORPS (CRC:47D700B9 RECOMP)", 60.0, 500);
    save_ui_bmp(p3, ui.pixels, UI_TEX_W, UI_TEX_H);

    char p4[512];
    snprintf(p4, sizeof(p4), "%s\\menu_ra.bmp", out_dir);
    ra_init();
    ui.menu_open = 1;
    ui.tab = TAB_RA;
    ui.cursor = 0;
    snprintf(cfg.ra_user, sizeof(cfg.ra_user), "Soldier");
    ui_render(&ui, &cfg, &np, 1, "CONTRA HARDCORPS (CRC:47D700B9 RECOMP)", 60.0, 500);
    save_ui_bmp(p4, ui.pixels, UI_TEX_W, UI_TEX_H);

    char p5[512];
    snprintf(p5, sizeof(p5), "%s\\popup_ra.bmp", out_dir);
    ra_push_demo_popup("Hard Corps Rookie", "Clear Stage 1 without losing a life", 10, 2000);
    ui.menu_open = 0;
    cfg.show_hud = 1;
    cfg.ra_popups = 1;
    ui_render(&ui, &cfg, &np, 1, "CONTRA HARDCORPS (CRC:47D700B9 RECOMP)", 60.0, 2000);
    save_ui_bmp(p5, ui.pixels, UI_TEX_W, UI_TEX_H);
    ra_shutdown();

    char p6[512];
    snprintf(p6, sizeof(p6), "%s\\menu_fun.bmp", out_dir);
    ui.menu_open = 1;
    ui.tab = TAB_FUN;
    ui.cursor = 0;
    cfg.gunslinger_mode = 1;
    cfg.same_char_2p = 0;
    ui_render(&ui, &cfg, &np, 1, "CONTRA HARDCORPS (CRC:47D700B9 RECOMP)", 60.0, 500);
    save_ui_bmp(p6, ui.pixels, UI_TEX_W, UI_TEX_H);

    printf("Wrote launcher previews: %s, %s, %s, %s, %s, %s\n", p1, p2, p3, p4, p5, p6);
    return 0;
}

static void count_hud_hp_tiles(const Genesis *g, int *out_full, int *out_empty) {
    /* HUD Window / Plane A sits at VRAM 0xB000..0xB7FF; scan top 4 rows (256 words) */
    int full = 0, empty = 0;
    for (u32 off = 0xB000u; off < 0xB400u; off += 2u) {
        u16 w = (u16)(((u16)g->vdp.vram[off] << 8) | g->vdp.vram[off + 1u]);
        if (w == 0x800Du) full++;
        else if (w == 0x800Eu) empty++;
    }
    *out_full = full;
    *out_empty = empty;
}

static int title_vram_has_options_row(const Genesis *g) {
    /* Plane A is at VRAM 0xC000 (width 64 tiles -> row 24 = offset 24*128 = 0x0C00 -> 0xCC00).
     * Check columns 14..26 on row 24 for non-zero text tiles (where "OPTIONS" is drawn at (16,24)). */
    int non_zero = 0;
    for (u32 col = 14u; col <= 26u; col++) {
        u32 off = 0xC000u + 24u * 128u + col * 2u;
        u16 w = (u16)(((u16)g->vdp.vram[off] << 8) | g->vdp.vram[off + 1u]);
        if ((w & 0x07FFu) != 0u) non_zero++;
    }
    return non_zero;
}

static int run_mods_test(const char *bmp_dir) {
    printf("=== Gameplay Mods End-to-End Verification ===\n");
    Genesis *g = (Genesis *)calloc(1, sizeof(Genesis));
    int all_ok = 1;

    /* 1. Test Title Screen OPTIONS -> redirects cleanly to our PC client ESC menu! */
    genesis_init(g);
    genesis_apply_gameplay_mods(g, 0, 0, 3, 0, 1);
    for (int f = 0; f < 1200; f++) {
        u16 p1 = (f == 400 || f == 480 || f == 560) ? PAD_START : 0;
        genesis_set_pad(g, 0, p1);
        genesis_run_frame(g);
        if (g->ram[0xA002u] == 0u && g->ram[0xA003u] == 4u &&
            g->ram[0xA004u] == 0u && g->ram[0xA005u] >= 5u && f > 700) {
            break;
        }
    }
    int opt_tiles = title_vram_has_options_row(g);
    /* Move cursor down twice to item 2 (OPTIONS), then press START */
    for (int step = 0; step < 2; step++) {
        for (int k = 0; k < 6; k++) {
            genesis_set_pad(g, 0, (k < 2) ? PAD_DOWN : 0);
            genesis_run_frame(g);
        }
    }
    int cur_before = ((int)g->ram[0xA00Cu] << 8) | g->ram[0xA00Du];
    int got_menu_req = 0;
    for (int k = 0; k < 6; k++) {
        genesis_set_pad(g, 0, (k < 2) ? PAD_START : 0);
        genesis_run_frame(g);
        if (g->open_client_menu_req) { got_menu_req = 1; g->open_client_menu_req = 0; }
    }
    u16 mode_after = (u16)(((u16)g->ram[0xA002u] << 8) | g->ram[0xA003u]);
    u16 idle_after = (u16)(((u16)g->ram[0xA400u] << 8) | g->ram[0xA401u]);
    int title_ok = (opt_tiles >= 5) && (cur_before == 2) && (got_menu_req == 1) &&
                   (mode_after == 4u) && (idle_after > 500u);
    printf("[%s] Title OPTIONS -> Client ESC Menu Redirect: tiles=%d cur=%d req=%d mode=%u idle=%u\n",
           title_ok ? "PASS" : "FAIL", opt_tiles, cur_before, got_menu_req, mode_after, idle_after);
    if (!title_ok) all_ok = 0;

    /* 2. Boot into Stage 1 with 3-Hit = OFF (enforced 1-Hit even on JP ROM!), then live-toggle to 3-Hit ON,
     *    then take real enemy hit and verify HP values + HUD tiles 0x800D (full) & 0x800E (empty)! */
    genesis_init(g);
    genesis_apply_gameplay_mods(g, 0, 0, 3, 0, 1); /* 3-Hit OFF + Unlim Continues OFF */
    int stage_ready_frame = -1;
    for (int f = 0; f < 4000; f++) {
        u16 pad = 0;
        u16 p1_obj = (u16)(((u16)g->ram[0xD700u] << 8) | g->ram[0xD701u]);
        int in_cutscene = (g->ram[0xA086u] == 2u || g->ram[0xA086u] == 4u);
        if ((p1_obj == 0u || in_cutscene) && (f % 35 == 10 || f % 35 == 11)) {
            pad = PAD_START | PAD_B | PAD_C;
        } else if (p1_obj != 0u && !in_cutscene && stage_ready_frame < 0) {
            stage_ready_frame = f;
        }
        genesis_set_pad(g, 0, pad);
        genesis_run_frame(g);
        if (stage_ready_frame >= 0 && f >= stage_ready_frame + 120) {
            break;
        }
    }

    int full_1h = 0, empty_1h = 0;
    count_hud_hp_tiles(g, &full_1h, &empty_1h);
    u8 hp_1h = g->ram[0xFA0Du], max_1h = g->ram[0xFA12u];
    int mode1h_ok = (hp_1h == 1u && max_1h == 1u && full_1h == 0 && empty_1h == 0);
    printf("[%s] 3-Hit OFF on JP ROM (enforced 1-Hit): hp=%u max=%u hud_full=%d hud_empty=%d\n",
           mode1h_ok ? "PASS" : "FAIL", hp_1h, max_1h, full_1h, empty_1h);
    if (!mode1h_ok) all_ok = 0;

    /* Live mid-stage switch: 3-Hit OFF -> ON */
    genesis_apply_gameplay_mods(g, 1, 0, 3, 0, 1);
    for (int f = 0; f < 6; f++) { genesis_set_pad(g, 0, 0); genesis_run_frame(g); }
    int full_3h = 0, empty_3h = 0;
    count_hud_hp_tiles(g, &full_3h, &empty_3h);
    u8 hp_3h = g->ram[0xFA0Du], max_3h = g->ram[0xFA12u];
    int mode3h_ok = (hp_3h == 3u && max_3h == 3u && full_3h == 3 && empty_3h == 0);
    printf("[%s] Live Toggle -> 3-Hit ON (JP): hp=%u max=%u hud_full=%d hud_empty=%d\n",
           mode3h_ok ? "PASS" : "FAIL", hp_3h, max_3h, full_3h, empty_3h);
    if (!mode3h_ok) all_ok = 0;

    /* Advance right into Stage 1 sniper/enemy zone until 1st REAL enemy hit (3->2 HP + i-frames + HUD)! */
    int hit1_frame = -1;
    for (int f = 0; f < 900; f++) {
        u16 p = (f < 360 || (f & 64)) ? PAD_RIGHT : 0;
        genesis_set_pad(g, 0, p);
        genesis_run_frame(g);
        if (g->ram[0xFA0Du] < 3u) { hit1_frame = f; break; }
    }
    for (int f = 0; f < 6; f++) { genesis_set_pad(g, 0, 0); genesis_run_frame(g); }
    int full_hit1 = 0, empty_hit1 = 0;
    count_hud_hp_tiles(g, &full_hit1, &empty_hit1);
    u8 hp_hit1 = g->ram[0xFA0Du];
    u16 inv_hit1 = (u16)(((u16)g->ram[0xD700u + 88u] << 8) | g->ram[0xD700u + 89u]);
    int hit1_ok = (hit1_frame >= 0 && hp_hit1 == 2u && full_hit1 == 2 && empty_hit1 == 1 && inv_hit1 > 100u);
    printf("[%s] 3-Hit Real Enemy Hit #1 (Non-lethal + i-frames): frame=%d hp=%u hud_full=%d hud_empty=%d inv=%u\n",
           hit1_ok ? "PASS" : "FAIL", hit1_frame, hp_hit1, full_hit1, empty_hit1, inv_hit1);
    if (!hit1_ok) all_ok = 0;
    if (bmp_dir && bmp_dir[0]) {
        char p[512]; snprintf(p, sizeof(p), "%s\\stage1_3hit_2of3.bmp", bmp_dir);
        save_ui_bmp_stride(p, g->vdp.framebuffer, (int)g->vdp.fb_width, (int)g->vdp.fb_height, FB_MAX_W);
    }

    /* 3a. Verify Unlimited Continues OFF on JP ROM -> decrements $FA44 (6->5->...->0->Game Over!) */
    int jp_cont_ok = 1;
    if (g_rom_patches.jp_continue_enter_addr != 0u && g_rom_patches.continue_gameover_addr != 0u) {
        genesis_apply_gameplay_mods(g, 0, 0, 3, 0, 1); /* Unlimited Continues OFF */
        bus_write16(g, 0xFFFFFA44u, 2u); /* 1 continue left */
        g->cont_hook_returning = 0u;
        g->cpu.a[7] = 0xFFFFFF00u;
        g->cpu.pc = g_rom_patches.jp_continue_enter_addr;
        int h1 = genesis_try_rom_hook(g, g_rom_patches.jp_continue_enter_addr);
        u16 rem1 = bus_read16(g, 0xFFFFFA44u);
        int drew_num = (h1 == 1 && rem1 == 1u && g->cpu.pc == g_rom_patches.draw_num_addr && g->cont_hook_returning == 1u);
        int h_ret = genesis_try_rom_hook(g, g_rom_patches.jp_continue_enter_addr);
        int h2 = genesis_try_rom_hook(g, g_rom_patches.jp_continue_enter_addr);
        u16 rem2 = bus_read16(g, 0xFFFFFA44u);
        int hit_go = (h2 == 1 && rem2 == 0u && g->cpu.pc == g_rom_patches.continue_gameover_addr);
        jp_cont_ok = drew_num && (h_ret == 0) && hit_go;
        printf("[%s] JP ROM Limited Continues (OFF -> 5 cont + digit + Game Over): drew=%d ret=%d go=%d\n",
               jp_cont_ok ? "PASS" : "FAIL", drew_num, h_ret == 0, hit_go);
        if (!jp_cont_ok) all_ok = 0;
    }

    /* 3b. Verify Unlimited Continues ON on US/Probotector ROM -> skips $FA44 decrement */
    RomPatches saved_p = g_rom_patches;
    genesis_apply_gameplay_mods(g, 1, 1, 3, 0, 1); /* Unlimited Continues ON */
    g_rom_patches.continue_sub_addr    = 0x00C550u;
    g_rom_patches.continue_skip_target = 0x00C570u;
    g->cpu.pc = 0x00C550u;
    int cont_hooked = genesis_try_rom_hook(g, 0x00C550u);
    int cont_ok = (cont_hooked == 1 && g->cpu.pc == 0x00C570u);
    g_rom_patches = saved_p;
    printf("[%s] US/EU Unlimited Continues (ON -> skips limit): hooked=%d pc=0x%06X\n",
           cont_ok ? "PASS" : "FAIL", cont_hooked, g->cpu.pc);
    if (!cont_ok) all_ok = 0;

    free(g);
    return all_ok ? 0 : 1;
}

/* Headless verification for Gunslinger [EXP] (Power Punch / Psychic / Victory Laser / Flamethrower)
 * AND Coloured Twins visual capture + SAT tile diagnostics across all 4 characters! */
static int run_twins_and_gunslinger_test(const char *out_dir) {
    Genesis *g = (Genesis *)calloc(1, sizeof(Genesis));
    if (!g) return 1;
    int all_ok = 1;

    /* Part A: Gunslinger [EXP] test on Ray with Fang Punch B (9), Fang Psychic D (11),
     *         Browny Victory Laser A (12), Fang Flamethrower C (10) */
    genesis_init(g);
    genesis_apply_gameplay_mods(g, 1, 1, 3, 1, 1);
    g->gunslinger_mode = 1;

    int stage_f = -1;
    for (int f = 0; f < 4500; f++) {
        u16 pad = 0;
        u16 p1_obj = (u16)(((u16)g->ram[0xD700u] << 8) | g->ram[0xD701u]);
        u8 hud = g->ram[0xA086u];
        int playable = (p1_obj != 0u && (hud == 3u || hud == 6u));
        if (!playable && (f % 35 == 10 || f % 35 == 11)) {
            pad = PAD_START | PAD_B | PAD_C;
        } else if (playable && stage_f < 0) {
            stage_f = f;
        }
        genesis_set_pad(g, 0, pad);
        genesis_run_frame(g);
        /* Keep P1 invincible during intro drop & wait until Ray has landed and enemies clear */
        if (playable) g->ram[0xFA0Du] = 3u;
        if (stage_f >= 0 && f >= stage_f + 260) break;
    }

    /* Assign deterministic 4-weapon Gunslinger loadout AFTER entering Stage 1 */
    g->gunslinger_rolled = 1;
    g->gunslinger_map[0][0] = 9;  /* Slot A = Fang Power Punch (B) */
    g->gunslinger_map[0][1] = 11; /* Slot B = Fang Psychic Blaster (D) */
    g->gunslinger_map[0][2] = 12; /* Slot C = Browny Victory Laser (A) */
    g->gunslinger_map[0][3] = 10; /* Slot D = Fang Flamethrower (C) */
    g->ram[0xFA0Fu] = 0x1Fu;      /* Unlock all 4 weapon slots in test harness */
    for (int f = 0; f < 6; f++) { genesis_set_pad(g, 0, 0); genesis_run_frame(g); }

    s8 piv_x = (s8)g->ram[0xD700u + 0x44u];
    s8 piv_y = (s8)g->ram[0xD700u + 0x45u];
    u8 piv_r = g->ram[0xD700u + 0x7Eu];
    u16 px = (u16)(((u16)g->ram[0xD706u] << 8) | g->ram[0xD707u]);
    u16 py = (u16)(((u16)g->ram[0xD70Au] << 8) | g->ram[0xD70Bu]);
    int pivot_ok = (piv_y < -15 && piv_r >= 16);
    printf("[%s] Gunslinger Ray Pivot: player=(%u,%u) pivot=(%d,%d) rad=%u hud=%u\n",
           pivot_ok ? "PASS" : "FAIL", px, py, (int)piv_x, (int)piv_y, (unsigned)piv_r, g->ram[0xA086u]);
    if (!pivot_ok) all_ok = 0;

    const char *w_names[4] = { "Fang Power Punch (slot 1)", "Fang Psychic Blaster (slot 2)",
                               "Browny Victory Laser (slot 3)", "Fang Flamethrower (slot 4)" };
    const char *w_files[4] = { "gunslinger_ray_punch.bmp", "gunslinger_ray_psychic.bmp",
                               "gunslinger_ray_vlaser_up.bmp", "gunslinger_ray_flame_up.bmp" };
    for (int s = 1; s <= 4; s++) {
        g->ram[0xFA0Eu] = (u8)s;
        for (int f = 0; f < 10; f++) {
            g->ram[0xFA0Du] = 3u;
            genesis_set_pad(g, 0, 0);
            genesis_run_frame(g);
        }
        int spawned = 0;
        u16 best_bx = 0, best_by = 0;
        int fire_frames = (s == 2) ? 60 : 30;
        int snap_f      = (s == 2) ? 44 : 15;
        for (int f = 0; f < fire_frames; f++) {
            g->ram[0xFA0Du] = 3u;
            u16 pad = (s == 2) ? ((f < 30) ? PAD_B : 0)
                               : (PAD_B | ((s >= 3) ? (PAD_UP | PAD_RIGHT) : 0));
            genesis_set_pad(g, 0, pad);
            genesis_run_frame(g);
            for (u32 a = 0xDC00u; a < 0xDF80u; a += 0x40u) {
                u16 id = (u16)(((u16)g->ram[a] << 8) | g->ram[a + 1u]);
                if (id != 0u) {
                    u16 bx = (u16)(((u16)g->ram[a + 6u] << 8) | g->ram[a + 7u]);
                    u16 by = (u16)(((u16)g->ram[a + 10u] << 8) | g->ram[a + 11u]);
                    if (!spawned && by > 0u) { best_bx = bx; best_by = by; }
                    spawned++;
                }
            }
            if (f == snap_f && out_dir && out_dir[0]) {
                char p[512]; snprintf(p, sizeof(p), "%s\\%s", out_dir, w_files[s - 1]);
                save_ui_bmp_stride(p, g->vdp.framebuffer, (int)g->vdp.fb_width, (int)g->vdp.fb_height, FB_MAX_W);
            }
        }
        u16 cur_py = (u16)(((u16)g->ram[0xD70Au] << 8) | g->ram[0xD70Bu]);
        printf("[INFO] Gunslinger %s: active_bullet_frames=%d first_pos=(%u,%u) player_y=%u\n",
               w_names[s - 1], spawned, best_bx, best_by, cur_py);
    }

    /* Part B: Coloured Twins capture & SAT tile audit for all 4 characters */
    const char *cnames[4] = { "ray", "sheena", "fang", "browny" };
    for (int ci = 0; ci < 4; ci++) {
        genesis_init(g);
        genesis_apply_gameplay_mods(g, 1, 1, 3, 1, 1);
        g->same_char_2p = 1;
        g->coloured_twins = 1;
        g->gunslinger_mode = 0;

        int stage_ready = -1;
        for (int f = 0; f < 5500; f++) {
            u16 p1 = 0, p2 = 0;
            u8 active_mask = g->ram[0xA081u];
            u16 p1_obj = (u16)(((u16)g->ram[0xD700u] << 8) | g->ram[0xD701u]);
            u16 p2_obj = (u16)(((u16)g->ram[0xD780u] << 8) | g->ram[0xD781u]);
            u8 hud = g->ram[0xA086u];
            int playable = (p1_obj != 0u && (hud == 3u || hud == 6u));

            if (active_mask == 0u) {
                /* Wait until Title Screen is active, move cursor ($A00C) to 1 (2 PLAYERS), then START! */
                u16 title_cur = (u16)(((u16)g->ram[0xA00Cu] << 8) | g->ram[0xA00Du]);
                u16 mode_id   = (u16)(((u16)g->ram[0xA002u] << 8) | g->ram[0xA003u]);
                if (mode_id != 4u) {
                    /* Skip Konami logo / intro cutscene */
                    if (f % 45 == 20 || f % 45 == 21) p1 = PAD_START;
                } else if (title_cur != 1u) {
                    /* On Title menu: press DOWN until cursor == 1 (2 PLAYERS) */
                    if (f % 18 == 5 || f % 18 == 6) p1 = PAD_DOWN;
                } else {
                    /* Cursor is on 2 PLAYERS -> press START! */
                    if (f % 18 == 12 || f % 18 == 13) p1 = PAD_START;
                }
            } else if (!playable) {
                /* Character select & Briefing cutscene: force both chars = ci & advance */
                g->ram[0xFA15u] = (u8)ci;
                g->ram[0xFA35u] = (u8)ci;
                if (f % 30 == 10 || f % 30 == 11) {
                    p1 = PAD_START | PAD_B | PAD_C;
                    p2 = PAD_START | PAD_B | PAD_C;
                }
            } else {
                g->ram[0xFA0Du] = 3u;
                g->ram[0xFA2Du] = 3u;
                /* If P2 hasn't joined yet, press P2 START */
                if (p2_obj == 0u && (f % 20 == 5 || f % 20 == 6)) {
                    g->ram[0xFA35u] = (u8)ci;
                    p2 = PAD_START;
                }
                if (p2_obj != 0u) {
                    u16 cur_p1y = (u16)(((u16)g->ram[0xD70Au] << 8) | g->ram[0xD70Bu]);
                    u16 cur_p2y = (u16)(((u16)g->ram[0xD78Au] << 8) | g->ram[0xD78Bu]);
                    /* Trigger stage_ready only AFTER both players have landed on the street (y >= 324)! */
                    if (stage_ready < 0 && cur_p1y >= 324u && cur_p2y >= 324u) {
                        stage_ready = f;
                    }
                    if (stage_ready >= 0) {
                        /* Walk P1 slightly left and P2 slightly right so both twins stand clearly side-by-side */
                        if (f >= stage_ready + 15 && f < stage_ready + 32) {
                            p1 = PAD_LEFT;
                            p2 = PAD_RIGHT;
                        } else if (f >= stage_ready + 32 && f < stage_ready + 34) {
                            p1 = PAD_RIGHT; /* Turn P1 back facing right */
                        }
                    }
                }
            }
            genesis_set_pad(g, 0, p1);
            genesis_set_pad(g, 1, p2);
            genesis_run_frame(g);
            if (stage_ready >= 0 && f >= stage_ready + 165) break;
        }

        u16 p1x = (u16)(((u16)g->ram[0xD706u] << 8) | g->ram[0xD707u]);
        u16 p1y = (u16)(((u16)g->ram[0xD70Au] << 8) | g->ram[0xD70Bu]);
        u16 p2x = (u16)(((u16)g->ram[0xD786u] << 8) | g->ram[0xD787u]);
        u16 p2y = (u16)(((u16)g->ram[0xD78Au] << 8) | g->ram[0xD78Bu]);
        printf("[TWINS %s] active=0x%02X p1_char=%u p2_char=%u p1=(%u,%u) p2=(%u,%u) p1_id=%u p2_id=%u\n",
               cnames[ci], g->ram[0xA081u], g->ram[0xFA15u], g->ram[0xFA35u], p1x, p1y, p2x, p2y,
               (unsigned)(((u16)g->ram[0xD700u] << 8) | g->ram[0xD701u]),
               (unsigned)(((u16)g->ram[0xD780u] << 8) | g->ram[0xD781u]));

        /* Dump SAT entries in gameplay area (y >= 40) so we see P1 & P2's EXACT VRAM tiles & palettes! */
        u32 sat_base = ((u32)(g->vdp.regs[5] & 0x7Eu)) << 9;
        int idx = 0, vis = 0;
        while (vis < 80) {
            u32 sa = sat_base + (u32)(idx * 8);
            u16 w0 = (u16)(((u16)g->vdp.vram[sa] << 8) | g->vdp.vram[sa + 1]);
            u16 w1 = (u16)(((u16)g->vdp.vram[sa + 2] << 8) | g->vdp.vram[sa + 3]);
            u16 w2 = (u16)(((u16)g->vdp.vram[sa + 4] << 8) | g->vdp.vram[sa + 5]);
            u16 w3 = (u16)(((u16)g->vdp.vram[sa + 6] << 8) | g->vdp.vram[sa + 7]);
            int sy = (w0 & 0x3FF) - 128;
            int sx = (w3 & 0x1FF) - 128;
            int tile = w2 & 0x7FF;
            int pal = (w2 >> 13) & 3;
            int sh = ((w1 >> 8) & 3) + 1;
            int sw = ((w1 >> 10) & 3) + 1;
            int next = w1 & 0x7F;
            if (sy >= 120 && sy <= 220 && sx >= 0 && sx <= 300) {
                printf("  SAT#%02d: xy=(%3d,%3d) %dx%d pal=%d tile=0x%03X..0x%03X\n",
                       idx, sx, sy, sw * 8, sh * 8, pal, tile, tile + sw * sh - 1);
            }
            vis++;
            if (next == 0 || next >= 80) break;
            idx = next;
        }
        /* Print player sprite CRAM palette (line 0 and line 1) for each character */
        for (int pl = 0; pl < 2; pl++) {
            printf("  CRAM pal%d:", pl);
            for (int k = 0; k < 16; k++) printf(" %06X", g->vdp.cram_rgb[1][pl * 16 + k] & 0xFFFFFFu);
            printf("\n");
        }

        if (out_dir && out_dir[0]) {
            char p[512];
            snprintf(p, sizeof(p), "%s\\twin_%d_%s.bmp", out_dir, ci, cnames[ci]);
            save_ui_bmp_stride(p, g->vdp.framebuffer, (int)g->vdp.fb_width, (int)g->vdp.fb_height, FB_MAX_W);
        }
    }

    free(g);
    return all_ok ? 0 : 1;
}

static void delete_dir_files_and_self(const char *dir) {
    char pat[600];
    snprintf(pat, sizeof(pat), "%s\\*", dir);
    WIN32_FIND_DATAA fd;
    HANDLE h = FindFirstFileA(pat, &fd);
    if (h != INVALID_HANDLE_VALUE) {
        do {
            if (strcmp(fd.cFileName, ".") == 0 || strcmp(fd.cFileName, "..") == 0) continue;
            char p[640];
            snprintf(p, sizeof(p), "%s\\%s", dir, fd.cFileName);
            if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)) DeleteFileA(p);
        } while (FindNextFileA(h, &fd));
        FindClose(h);
    }
    RemoveDirectoryA(dir);
}

static int run_texpack_selftest(void) {
    Genesis *g = (Genesis *)calloc(1, sizeof(Genesis));
    if (!g) return 1;
    int all_ok = 1;

    char tex_dir[560], dump_dir[580], pack_dir[580];
    snprintf(tex_dir, sizeof(tex_dir), "%s\\textures", g_exe_dir);
    snprintf(dump_dir, sizeof(dump_dir), "%s\\dump", tex_dir);
    snprintf(pack_dir, sizeof(pack_dir), "%s\\_selftest_pack", tex_dir);
    delete_dir_files_and_self(pack_dir);
    delete_dir_files_and_self(dump_dir);

    texpack_init(g_exe_dir);
    vdp_set_smooth_raster(0);
    texpack_set_dump_enabled(1);

    genesis_init(g);
    int nonbg_px = 0;
    for (int f = 0; f < 950; f++) {
        genesis_set_pad(g, 0, (f % 45 == 10 || f % 45 == 11) ? PAD_START : 0);
        genesis_run_frame(g);
        if (f >= 400 && (f % 10 == 0)) {
            nonbg_px = 0;
            u32 bgc = g->vdp.cram_rgb[1][g->vdp.regs[7] & 0x3Fu] & 0x00FFFFFFu;
            int fw = (int)g->vdp.fb_width, fh = (int)g->vdp.fb_height;
            for (int y = 0; y < fh; y++) {
                for (int x = 0; x < fw; x++) {
                    if ((g->vdp.framebuffer[y * FB_MAX_W + x] & 0x00FFFFFFu) != bgc) nonbg_px++;
                }
            }
            if (nonbg_px > 4000) break;
        }
    }
    int dumped = texpack_get_dumped_count();
    int dump_ok = (dumped > 0);
    printf("[%s] TexPack Tile Dump: dumped=%d PNGs to textures\\dump\\ (nonbg_px=%d sh_mode=%d disp=%d)\n",
           dump_ok ? "PASS" : "FAIL", dumped, nonbg_px, (g->vdp.regs[12] & 0x08) != 0, (g->vdp.regs[1] & 0x40) != 0);
    if (!dump_ok) all_ok = 0;

    /* Replace every dumped PNG from this session with a 2x (16x16) magenta HD test tile,
     * so tiles currently visible on the next frame are guaranteed to match! */
    texpack_set_dump_enabled(0);
    int replace_ok = 0;
    int copied = 0;
    CreateDirectoryA(tex_dir, NULL);
    CreateDirectoryA(pack_dir, NULL);
    u32 mag[16 * 16];
    for (int i = 0; i < 16 * 16; i++) mag[i] = 0xFFFF00FFu;
    char pat[620];
    snprintf(pat, sizeof(pat), "%s\\*.png", dump_dir);
    WIN32_FIND_DATAA fd;
    HANDLE h = FindFirstFileA(pat, &fd);
    if (h != INVALID_HANDLE_VALUE) {
        do {
            if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) continue;
            char dst[660];
            snprintf(dst, sizeof(dst), "%s\\%s", pack_dir, fd.cFileName);
            if (texpack_save_bgra_png(dst, mag, 16, 16)) copied++;
        } while (FindNextFileA(h, &fd));
        FindClose(h);
    }
    if (copied > 0) {
        int loaded = texpack_load_pack("_selftest_pack");
        genesis_run_frame(g);
        int ow = 0, oh = 0, ostr = 0, obh = 0;
        const u32 *fb = vdp_get_present_fb(&g->vdp, &ow, &oh, &ostr, &obh);
        int mag_px = 0;
        for (int y = 0; y < oh; y++) {
            for (int x = 0; x < ow; x++) {
                u32 rgb = fb[y * ostr + x] & 0x00FFFFFFu;
                u32 r = (rgb >> 16) & 0xFFu, gr = (rgb >> 8) & 0xFFu, b = rgb & 0xFFu;
                if (r > 100u && b > 100u && gr < 20u) mag_px++;
            }
        }
        replace_ok = (loaded == copied && vdp_get_hd_scale() == 2 && ow == (int)g->vdp.fb_width * 2 && mag_px > 0);
        printf("[%s] TexPack 2x HD Replacement: loaded=%d/%d scale=%d fb=%dx%d magenta_px=%d\n",
               replace_ok ? "PASS" : "FAIL", loaded, copied, vdp_get_hd_scale(), ow, oh, mag_px);
    }
    if (!replace_ok) {
        if (copied == 0) printf("[FAIL] TexPack 2x HD Replacement: no dumped PNG found\n");
        all_ok = 0;
    }

    /* Verify 2x Smooth Raster mode (2-cell VScroll boss seams + HScroll tilts) + 300-frame benchmark */
    texpack_load_pack(NULL);
    vdp_set_smooth_raster(1);
    LARGE_INTEGER fq, t0, t1;
    QueryPerformanceFrequency(&fq);
    QueryPerformanceCounter(&t0);
    for (int f = 0; f < 300; f++) {
        genesis_run_frame(g);
    }
    QueryPerformanceCounter(&t1);
    double avg_ms = (double)(t1.QuadPart - t0.QuadPart) * 1000.0 / (double)fq.QuadPart / 300.0;
    int ow2 = 0, oh2 = 0, ostr2 = 0, obh2 = 0;
    const u32 *fb2 = vdp_get_present_fb(&g->vdp, &ow2, &oh2, &ostr2, &obh2);
    int smooth_ok = (fb2 != NULL && vdp_get_hd_scale() == 2 &&
                     ow2 == (int)g->vdp.fb_width * 2 && oh2 == (int)g->vdp.fb_height * 2 &&
                     avg_ms < 5.0);
    printf("[%s] Smooth Raster 3D (2x HD): scale=%d fb=%dx%d base_h=%d avg_ms=%.2f (target <5.00)\n",
           smooth_ok ? "PASS" : "FAIL", vdp_get_hd_scale(), ow2, oh2, obh2, avg_ms);
    if (!smooth_ok) all_ok = 0;

    /* Synthetic 2-cell VScroll seam test: verify a horizontal stripe bends smoothly INSIDE column 0 (x=0..15) */
    {
        VDP *tv = (VDP *)calloc(1, sizeof(VDP));
        if (tv) {
            vdp_reset(tv);
            tv->regs[1]  = 0x40u; /* Display ON */
            tv->regs[2]  = 0x30u; /* Plane A at 0xC000 */
            tv->regs[4]  = 0x07u; /* Plane B at 0xE000 */
            tv->regs[11] = 0x04u; /* 2-cell column VScroll */
            tv->regs[12] = 0x81u; /* H40 320px */
            tv->regs[16] = 0x01u; /* 64x32 tiles */
            tv->cram[1]  = 0x0EEEu; /* White */
            vdp_rebuild_cram_lut(tv);
            /* Tile 1: solid row 0 of color 1 (1-pixel horizontal line) */
            tv->vram[32] = 0x11; tv->vram[33] = 0x11; tv->vram[34] = 0x11; tv->vram[35] = 0x11;
            /* Place tile 1 across row 10 of Plane B (y=80) */
            for (int c = 0; c < 40; c++) {
                u32 a = 0xE000u + (u32)((10 * 64 + c) * 2);
                tv->vram[a] = 0x00; tv->vram[a + 1] = 0x01;
            }
            /* Apply steep 2-cell VScroll slope (8px per 16px column) */
            tv->vsram[1] = 0; tv->vsram[3] = 8; tv->vsram[5] = 16;
            vdp_set_smooth_raster(1);
            vdp_begin_frame(tv);
            for (int y = 60; y < 90; y++) vdp_render_scanline(tv, y);
            int sw = 0, sh = 0, sstr = 0, sbh = 0;
            const u32 *sfb = vdp_get_present_fb(tv, &sw, &sh, &sstr, &sbh);
            int y_x0 = -1, y_x8 = -1, y_x15 = -1;
            for (int hy = 120; hy < 179; hy++) {
                if (y_x0 < 0  && (sfb[hy * sstr + 0]  & 0xFFFFFFu) == 0xFFFFFFu) y_x0  = hy;
                if (y_x8 < 0  && (sfb[hy * sstr + 16] & 0xFFFFFFu) == 0xFFFFFFu) y_x8  = hy;
                if (y_x15 < 0 && (sfb[hy * sstr + 30] & 0xFFFFFFu) == 0xFFFFFFu) y_x15 = hy;
            }
            int vscroll_ok = (y_x0 >= 0 && y_x8 >= 0 && y_x15 >= 0 && y_x8 < y_x0 && y_x15 < y_x8);
            printf("[%s] Smooth 2-Cell VScroll Slope: y(x=0)=%d y(x=8)=%d y(x=15)=%d\n",
                   vscroll_ok ? "PASS" : "FAIL", y_x0, y_x8, y_x15);
            if (!vscroll_ok) all_ok = 0;
            free(tv);
        }
    }

    vdp_set_smooth_raster(0);
    texpack_shutdown();
    delete_dir_files_and_self(pack_dir);
    delete_dir_files_and_self(dump_dir);
    RemoveDirectoryA(tex_dir); /* only succeeds if empty */
    free(g);
    return all_ok ? 0 : 1;
}

static int run_netplay_sfx_test(void) {
    Genesis *host = (Genesis *)calloc(1, sizeof(Genesis));
    Genesis *cli  = (Genesis *)calloc(1, sizeof(Genesis));
    u8 *buf = (u8 *)malloc(SAVESTATE_BUF_CAP);
    if (!host || !cli || !buf) { free(host); free(cli); free(buf); return 1; }
    int all_ok = 1;

    /* 1. Boot Host into Stage 1 with custom rules & rolled Gunslinger map */
    genesis_init(host);
    genesis_apply_gameplay_mods(host, 1, 1, 5, 1, 1);
    genesis_apply_fun_mods(host, 1, 1);
    host->gunslinger_rolled = 1;
    for (int p = 0; p < 2; p++)
        for (int s = 0; s < 4; s++)
            host->gunslinger_map[p][s] = (u8)(p * 4 + s);

    int stage_f = -1;
    for (int f = 0; f < 4500; f++) {
        u16 pad = 0;
        u16 p1_obj = (u16)(((u16)host->ram[0xD700u] << 8) | host->ram[0xD701u]);
        u8 hud = host->ram[0xA086u];
        int playable = (p1_obj != 0u && (hud == 3u || hud == 6u));
        if (!playable && (f % 35 == 10 || f % 35 == 11)) pad = PAD_START | PAD_B | PAD_C;
        else if (playable && stage_f < 0) stage_f = f;
        genesis_set_pad(host, 0, pad);
        genesis_run_frame(host);
        if (stage_f >= 0 && f >= stage_f + 160) break;
    }

    size_t sz = savestate_to_buffer(host, buf, SAVESTATE_BUF_CAP);
    if (sz == 0) { printf("[FAIL] savestate_to_buffer failed\n"); free(host); free(cli); free(buf); return 1; }

    /* 2. Simulate Player 2 joining mid-stage on a brand-new Genesis instance (has_driver_image == 0!) */
    genesis_init(cli);
    cli->uninterrupted_gunfire = 1;
    int load_ok = savestate_from_buffer(cli, buf, sz);
    cli->sfx.shots_routed = 0;
    int peak_sfx = 0;
    /* Route real player gunfire SFX command (0x25 = Ray Machine Gun) directly through bus_write8
     * (simulating the 68k firing on P2's fresh client immediately after receiving Host's state!) */
    cli->z80.bus_req = 1;
    cli->z80.reset_line = 0;
    bus_write8(cli, 0xA01E00u, 0x25u);
    cli->z80.bus_req = 0;
    for (int f = 0; f < 30; f++) {
        genesis_set_pad(cli, 0, (f % 8 < 4) ? PAD_B : 0);
        genesis_run_frame(cli);
        for (int s = 0; s < AUDIO_SAMPLES_PER_FRAME; s++) {
            s16 syml, symr;
            ym2612_sample(&cli->sfx.ym, &syml, &symr);
            s16 spsg = psg_sample(&cli->sfx.psg);
            int al = abs((int)syml + (int)spsg);
            int ar = abs((int)symr + (int)spsg);
            if (al > peak_sfx) peak_sfx = al;
            if (ar > peak_sfx) peak_sfx = ar;
        }
        if (f == 12) {
            cli->z80.bus_req = 1;
            bus_write8(cli, 0xA01E00u, 0x25u);
            cli->z80.bus_req = 0;
        }
    }
    int sfx_ok = (load_ok && cli->sfx.active && cli->sfx.shots_routed > 0 &&
                  peak_sfx > 500 && cli->sfx.z80.ram[0x1E00] == 0);
    printf("[%s] P2 Post-Sync Gunfire SFX (cold join): loaded=%d active=%d routed=%u peak=%d zpc=0x%04X mbox=0x%02X (target >500)\n",
           sfx_ok ? "PASS" : "FAIL", load_ok, cli->sfx.active, cli->sfx.shots_routed, peak_sfx,
           cli->sfx.z80.pc, cli->sfx.z80.ram[0x1E00]);
    if (!sfx_ok) all_ok = 0;

    /* 2b. Simulate Player 2 joining mid-stage after booting the ROM locally (has_driver_image == 1) */
    genesis_init(cli);
    cli->uninterrupted_gunfire = 1;
    for (int f = 0; f < 120; f++) {
        genesis_run_frame(cli);
    }
    int load_ok2 = savestate_from_buffer(cli, buf, sz);
    cli->sfx.shots_routed = 0;
    int peak_sfx2 = 0;
    cli->z80.bus_req = 1;
    cli->z80.reset_line = 0;
    bus_write8(cli, 0xA01E00u, 0x25u);
    cli->z80.bus_req = 0;
    for (int f = 0; f < 30; f++) {
        genesis_set_pad(cli, 0, (f % 8 < 4) ? PAD_B : 0);
        genesis_run_frame(cli);
        for (int s = 0; s < AUDIO_SAMPLES_PER_FRAME; s++) {
            s16 syml, symr;
            ym2612_sample(&cli->sfx.ym, &syml, &symr);
            s16 spsg = psg_sample(&cli->sfx.psg);
            int al = abs((int)syml + (int)spsg);
            int ar = abs((int)symr + (int)spsg);
            if (al > peak_sfx2) peak_sfx2 = al;
            if (ar > peak_sfx2) peak_sfx2 = ar;
        }
        if (f == 12) {
            cli->z80.bus_req = 1;
            bus_write8(cli, 0xA01E00u, 0x25u);
            cli->z80.bus_req = 0;
        }
    }
    int sfx_ok2 = (load_ok2 && cli->sfx.active && cli->sfx.shots_routed > 0 &&
                   peak_sfx2 > 500 && cli->sfx.z80.ram[0x1E00] == 0);
    printf("[%s] P2 Post-Sync Gunfire SFX (warm join): loaded=%d active=%d routed=%u peak=%d zpc=0x%04X mbox=0x%02X (target >500)\n",
           sfx_ok2 ? "PASS" : "FAIL", load_ok2, cli->sfx.active, cli->sfx.shots_routed, peak_sfx2,
           cli->sfx.z80.pc, cli->sfx.z80.ram[0x1E00]);
    if (!sfx_ok2) all_ok = 0;

    /* 3. Verify Host -> Client session rules sync over local UDP loopback */
    Netplay nh, nc;
    netplay_init(&nh);
    netplay_init(&nc);
    int h_ok = netplay_start_host(&nh, 27991);
    int c_ok = netplay_connect_client(&nc, "127.0.0.1", 27991);
    for (int i = 0; i < 60 && !(nc.has_host_rules && nc.state == NET_STATE_CONNECTED); i++) {
        u32 ms = timeGetTime();
        netplay_poll(&nh, host, ms);
        netplay_poll(&nc, cli, ms);
        Sleep(10);
    }
    int rules_ok = (h_ok && c_ok && nc.has_host_rules &&
                    cli->jp_3hit_lifebar == 1 && cli->jp_unlim_cont == 1 &&
                    cli->starting_lives == 5 && cli->same_char_2p == 1 &&
                    cli->gunslinger_mode == 1 && cli->coloured_twins == 1 &&
                    memcmp(cli->gunslinger_map, host->gunslinger_map, 8) == 0);
    printf("[%s] Host-Authoritative Rules Sync: h=%d c=%d has_rules=%d hp3=%u cont=%u lives=%u same=%u gun=%u twins=%u\n",
           rules_ok ? "PASS" : "FAIL", h_ok, c_ok, nc.has_host_rules,
           cli->jp_3hit_lifebar, cli->jp_unlim_cont, cli->starting_lives,
           cli->same_char_2p, cli->gunslinger_mode, cli->coloured_twins);
    if (!rules_ok) all_ok = 0;

    netplay_shutdown(&nc);
    netplay_shutdown(&nh);
    free(buf);
    free(cli);
    free(host);
    return all_ok ? 0 : 1;
}

int main(int argc, char **argv) {
    char cli_rom_full[512] = "";
    char dump_ui_dir[512] = "";
    char test_mods_dir[512] = "";
    char dump_twins_dir[512] = "";
    int  do_headless = 0;
    int  headless_frames = 920;
    int  do_audio_diag = 0;
    int  do_test_mods = 0;
    int  do_dump_twins = 0;
    int  do_test_texpack = 0;
    int  do_test_netplay_sfx = 0;

    GetCurrentDirectoryA((DWORD)sizeof(g_orig_cwd), g_orig_cwd);
    get_exe_dir(g_exe_dir, sizeof(g_exe_dir));

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--audio-diag") == 0) {
            do_audio_diag = 1;
        } else if (strcmp(argv[i], "--test-mods") == 0) {
            do_test_mods = 1;
            if (i + 1 < argc && argv[i + 1][0] != '-') {
                snprintf(test_mods_dir, sizeof(test_mods_dir), "%s", argv[++i]);
            }
        } else if (strcmp(argv[i], "--dump-twins") == 0) {
            do_dump_twins = 1;
            if (i + 1 < argc && argv[i + 1][0] != '-') {
                snprintf(dump_twins_dir, sizeof(dump_twins_dir), "%s", argv[++i]);
            }
        } else if (strcmp(argv[i], "--test-texpack") == 0) {
            do_test_texpack = 1;
        } else if (strcmp(argv[i], "--test-netplay-sfx") == 0) {
            do_test_netplay_sfx = 1;
        } else if (strcmp(argv[i], "--dump-launcher") == 0 && i + 1 < argc) {
            snprintf(dump_ui_dir, sizeof(dump_ui_dir), "%s", argv[++i]);
        } else if (strcmp(argv[i], "--headless-test") == 0) {
            do_headless = 1;
            if (i + 1 < argc && argv[i + 1][0] >= '0' && argv[i + 1][0] <= '9') {
                headless_frames = atoi(argv[++i]);
                if (headless_frames <= 0) headless_frames = 920;
            }
        } else if (strcmp(argv[i], "--rom") == 0 && i + 1 < argc) {
            GetFullPathNameA(argv[++i], (DWORD)sizeof(cli_rom_full), cli_rom_full, NULL);
        } else if (argv[i][0] != '-') {
            GetFullPathNameA(argv[i], (DWORD)sizeof(cli_rom_full), cli_rom_full, NULL);
        }
    }

    if (dump_ui_dir[0]) {
        return run_dump_launcher_ui(dump_ui_dir);
    }

    /* Keep Contra Hard Comp.ini and saves/ neatly next to Contra Hard Comp.exe */
    SetCurrentDirectoryA(g_exe_dir);

    if (do_headless || do_audio_diag || do_test_mods || do_dump_twins || do_test_texpack || do_test_netplay_sfx) {
        char err[256] = "";
        int loaded = 0;
        if (cli_rom_full[0]) {
            loaded = rom_load_file(cli_rom_full, err, sizeof(err));
        } else {
            loaded = rom_scan_directory(g_exe_dir) ||
                     (g_orig_cwd[0] && rom_scan_directory(g_orig_cwd));
        }
        if (!loaded) {
            printf("[FAIL] No valid Contra: Hard Corps ROM provided/found. %s\n", err);
            printf("Usage: \"Contra Hard Comp.exe\" --headless-test [frames] --rom <path_to_rom>\n");
            return 1;
        }
        printf("[ROM] Loaded: %s (%u bytes) -> %s\n", g_rom_loaded_path, g_rom_size, g_rom_title_info);
        if (do_audio_diag) return run_audio_diag();
        if (do_test_mods) return run_mods_test(test_mods_dir);
        if (do_dump_twins) return run_twins_and_gunslinger_test(dump_twins_dir);
        if (do_test_texpack) return run_texpack_selftest();
        if (do_test_netplay_sfx) return run_netplay_sfx_test();
        int rc = run_headless_test(headless_frames);
        /* Also test Cartridge Eject -> Empty -> Re-Insert lifecycle */
        char saved_path[512];
        snprintf(saved_path, sizeof(saved_path), "%s", g_rom_loaded_path);
        rom_eject();
    ra_on_rom_ejected();
        int eject_ok = (!rom_is_loaded() && g_rom_size == 0);
        int reinsert_ok = rom_load_file(saved_path, NULL, 0) && rom_is_loaded();
        printf("[%s] Cartridge Eject & Re-Insert Cycle: eject=%d reinsert=%d\n",
               (eject_ok && reinsert_ok) ? "PASS" : "FAIL", eject_ok, reinsert_ok);
        return (rc == 0 && eject_ok && reinsert_ok) ? 0 : 1;
    }

    timeBeginPeriod(1);
    init_xinput();
    config_load(&g_cfg);

    memset(&g_gen, 0, sizeof(g_gen));
    g_gen.vdp.fb_width = 320;
    g_gen.vdp.fb_height = 224;
    netplay_init(&g_net);
    ui_init(&g_ui);
    audio_init(44100);
    texpack_init(g_exe_dir);
    vdp_set_smooth_raster(g_cfg.smooth_raster);
    if (g_cfg.tex_pack[0]) texpack_load_pack(g_cfg.tex_pack);
    texpack_set_dump_enabled(g_cfg.dump_tiles);
    ra_init();
    ra_set_enabled(g_cfg.ra_enabled);
    if (g_cfg.ra_enabled && g_cfg.ra_user[0] && g_cfg.ra_token[0]) {
        ra_login_token(g_cfg.ra_user, g_cfg.ra_token);
    }

    WNDCLASSEXA wc;
    memset(&wc, 0, sizeof(wc));
    wc.cbSize = sizeof(wc);
    wc.lpfnWndProc = wnd_proc;
    wc.hInstance = GetModuleHandleA(NULL);
    wc.hCursor = LoadCursorA(NULL, IDC_ARROW);
    wc.hIcon   = LoadIconA(wc.hInstance, MAKEINTRESOURCEA(101));
    wc.hIconSm = (HICON)LoadImageA(wc.hInstance, MAKEINTRESOURCEA(101), IMAGE_ICON, 16, 16, LR_DEFAULTCOLOR);
    wc.lpszClassName = "ContraHardCompWindow";
    RegisterClassExA(&wc);

    int init_w = g_res_presets[g_cfg.res_index].w;
    int init_h = g_res_presets[g_cfg.res_index].h;
    RECT wr = { 0, 0, init_w, init_h };
    AdjustWindowRect(&wr, WS_OVERLAPPEDWINDOW, FALSE);

    g_hwnd = CreateWindowExA(
        0, wc.lpszClassName,
        "Contra Hard Comp [ESC: Menu | F4: 4:3/Full | F5/F8: Save | F9: Mono/Stereo]",
        WS_OVERLAPPEDWINDOW | WS_VISIBLE,
        CW_USEDEFAULT, CW_USEDEFAULT,
        wr.right - wr.left, wr.bottom - wr.top,
        NULL, NULL, wc.hInstance, NULL
    );
    DragAcceptFiles(g_hwnd, TRUE);

    if (!render_init(g_hwnd, init_w, init_h)) {
        MessageBoxA(g_hwnd, "Failed to initialize Direct3D 11 renderer.", "Contra Hard Comp Error", MB_ICONERROR);
        return 1;
    }
    apply_video_settings();

    /* Attempt automatic cartridge insert on startup (unless user explicitly ejected it) */
    u32 start_ms = timeGetTime();
    if (cli_rom_full[0]) {
        insert_rom_from_path(cli_rom_full, start_ms);
    } else if (!g_cfg.rom_ejected) {
        if (g_cfg.rom_path[0] && rom_load_file(g_cfg.rom_path, NULL, 0)) {
            boot_loaded_rom(start_ms);
        } else {
            scan_folders_for_rom(start_ms);
        }
    } else {
        ui_set_launcher_status(&g_ui, "CARTRIDGE EJECTED - INSERT A ROM TO PLAY", 0);
    }

    LARGE_INTEGER freq, prev_t, cur_t;
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&prev_t);

    const double target_dt = 1.0 / 60.0; /* Native 60 FPS only */
    double fps_timer = 0.0;
    int    fps_frames = 0;
    double measured_fps = 60.0;
    int    prev_net_role = NET_OFF;
    u8     prev_gun_rolled = 0;
    u8     prev_gun_map[2][4] = { {0} };

    MSG msg;
    while (g_running) {
        while (PeekMessageA(&msg, NULL, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT) { g_running = 0; break; }
            TranslateMessage(&msg);
            DispatchMessageA(&msg);
        }
        if (!g_running) break;

        u32 now_ms = timeGetTime();
        poll_gamepad_menu(now_ms);
        if (rom_is_loaded()) {
            g_gen.is_net_client = (g_net.role == NET_CLIENT) ? 1u : 0u;
            netplay_poll(&g_net, &g_gen, now_ms);
            g_gen.is_net_client = (g_net.role == NET_CLIENT) ? 1u : 0u;
            if (g_net.rules_updated_toast) {
                g_net.rules_updated_toast = 0;
                ui_toast(&g_ui, now_ms, "HOST SESSION RULES APPLIED");
            }
            if (prev_net_role == NET_CLIENT && g_net.role == NET_OFF) {
                g_gen.vdp.no_sprite_limit = (u8)g_cfg.no_sprite_limit;
                genesis_apply_gameplay_mods(&g_gen, g_cfg.jp_3hit_lifebar, g_cfg.jp_unlim_cont,
                                            g_cfg.starting_lives, g_cfg.same_char_2p, g_cfg.skip_cutscenes);
                genesis_apply_fun_mods(&g_gen, g_cfg.gunslinger_mode, g_cfg.coloured_twins);
            }
            prev_net_role = (int)g_net.role;

            u16 p1 = poll_keyboard_map(g_cfg.keys_p1) | poll_gamepad(0, g_cfg.gp_port_p1);
            u16 p2 = poll_keyboard_map(g_cfg.keys_p2) | poll_gamepad(1, g_cfg.gp_port_p2);

            /* Soft Reset combo: A + B + C + Start (rising edge on P1 or P2) */
            const u16 sr_mask = PAD_A | PAD_B | PAD_C | PAD_START;
            int sr_now = (!g_ui.menu_open && (((p1 & sr_mask) == sr_mask) || ((p2 & sr_mask) == sr_mask))) ? 1 : 0;
            if (sr_now && !g_prev_soft_reset) {
                execute_ui_action(UI_ACT_RESET_GAME, now_ms);
                ui_toast(&g_ui, now_ms, "SOFT RESET (A+B+C+START)");
            }
            g_prev_soft_reset = sr_now;

            if (!g_ui.menu_open || g_net.state == NET_STATE_CONNECTED) {
                u16 out_p1 = p1, out_p2 = p2;
                if (netplay_step_inputs(&g_net, &g_gen, p1, &out_p1, &out_p2, now_ms)) {
                    genesis_set_pad(&g_gen, 0, out_p1);
                    genesis_set_pad(&g_gen, 1, out_p2);
                    genesis_run_frame(&g_gen);
                    if (g_net.role == NET_HOST && g_net.state == NET_STATE_CONNECTED &&
                        (g_gen.gunslinger_rolled != prev_gun_rolled ||
                         memcmp(g_gen.gunslinger_map, prev_gun_map, sizeof(prev_gun_map)) != 0)) {
                        prev_gun_rolled = g_gen.gunslinger_rolled;
                        memcpy(prev_gun_map, g_gen.gunslinger_map, sizeof(prev_gun_map));
                        netplay_send_rules(&g_net, &g_gen);
                    }
                    ra_do_frame(&g_gen, now_ms);
                    audio_submit(g_gen.audio_buf, g_gen.audio_samples_ready, g_cfg.volume, g_cfg.audio_mono);
                    if (g_gen.open_client_menu_req) {
                        g_gen.open_client_menu_req = 0;
                        g_ui.menu_open = 1;
                        g_ui.tab = TAB_GAMEPLAY;
                        g_ui.cursor = 0;
                        g_ui.rebinding_idx = -1;
                    }
                }
            } else {
                ra_poll_idle(now_ms);
            }
        } else {
            ra_poll_idle(now_ms);
        }

        /* Persist fresh RA session token as soon as background login completes */
        {
            RaStatus rast;
            ra_get_status(&rast);
            if (rast.token_dirty) {
                snprintf(g_cfg.ra_token, sizeof(g_cfg.ra_token), "%s", rast.token);
                if (rast.username[0]) snprintf(g_cfg.ra_user, sizeof(g_cfg.ra_user), "%s", rast.username);
                ra_clear_token_dirty();
                config_save(&g_cfg);
            }
        }

        g_ui.true_1p_mode = g_gen.true_1p_mode;
        int ui_vis = ui_render(&g_ui, &g_cfg, &g_net, rom_is_loaded(), g_rom_title_info, measured_fps, now_ms);
        {
            int gw = 0, gh = 0, gstride = 0, gbase_h = 0;
            const u32 *gfb = vdp_get_present_fb(&g_gen.vdp, &gw, &gh, &gstride, &gbase_h);
            render_frame(
                gfb, gw, gh, gstride, gbase_h,
                g_ui.pixels, ui_vis,
                g_cfg.aspect, g_cfg.filter,
                0
            );
        }

        for (;;) {
            QueryPerformanceCounter(&cur_t);
            double elapsed = (double)(cur_t.QuadPart - prev_t.QuadPart) / (double)freq.QuadPart;
            double remain = target_dt - elapsed;
            if (remain <= 0.0) break;
            if (remain > 0.0025) {
                Sleep((DWORD)((remain - 0.0015) * 1000.0));
            } else {
                SwitchToThread();
            }
        }

        QueryPerformanceCounter(&cur_t);
        double frame_dt = (double)(cur_t.QuadPart - prev_t.QuadPart) / (double)freq.QuadPart;
        prev_t = cur_t;

        fps_timer += frame_dt;
        fps_frames++;
        if (fps_timer >= 0.5) {
            measured_fps = (double)fps_frames / fps_timer;
            fps_timer = 0.0;
            fps_frames = 0;
        }
    }

    config_save(&g_cfg);
    ra_shutdown();
    texpack_shutdown();
    netplay_shutdown(&g_net);
    audio_shutdown();
    render_shutdown();
    timeEndPeriod(1);
    return 0;
}
