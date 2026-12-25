#include "ui_overlay.h"
#include "savestate.h"
#include "rom_loader.h"
#include "retroachievements.h"
#include "texpack.h"
#include <stdio.h>
#include <string.h>

const ResPreset g_res_presets[RES_PRESET_COUNT] = {
    { 1366,  768, "1366x768 (WXGA)" },
    { 1600,  900, "1600x900 (HD+)"  },
    { 1920, 1080, "1920x1080 (FHD)" },
    { 2560, 1440, "2560x1440 (QHD)" },
    { 3840, 2160, "3840x2160 (4K)"  }
};

static const char *s_tab_labels[TAB_COUNT] = {
    "GAME",
    "GAMEPLAY",
    "VIDEO/AUDIO",
    "CONTROLS",
    "NETPLAY",
    "ACHIEVE",
    "FUN"
};

static const char *s_bind_short[KEY_BIND_COUNT] = {
    "UP", "DOWN", "LEFT", "RIGHT",
    "A", "B", "C", "X", "Y", "Z",
    "START", "MODE"
};

static const char *s_bind_roles[KEY_BIND_COUNT] = {
    "UP    - Move / Aim Up",
    "DOWN  - Crouch / Aim Down",
    "LEFT  - Move / Aim Left",
    "RIGHT - Move / Aim Right",
    "A     - Switch Weapon / Lock",
    "B     - Shoot / Fire",
    "C     - Jump / Double-Jump",
    "X     - 6-Button Extra",
    "Y     - 6-Button Extra",
    "Z     - 6-Button Extra",
    "START - Start / Pause / Skip",
    "MODE  - Fix Aim / Select"
};

/* Clean 8x8 monochrome bitmap font for ASCII 0x20..0x7E */
static const u8 s_font8x8[96][8] = {
    {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}, /*   */
    {0x18,0x3C,0x3C,0x18,0x18,0x00,0x18,0x00}, /* ! */
    {0x36,0x36,0x00,0x00,0x00,0x00,0x00,0x00}, /* " */
    {0x36,0x36,0x7F,0x36,0x7F,0x36,0x36,0x00}, /* # */
    {0x0C,0x3E,0x03,0x1E,0x30,0x1F,0x0C,0x00}, /* $ */
    {0x00,0x63,0x33,0x18,0x0C,0x66,0x63,0x00}, /* % */
    {0x1C,0x36,0x1C,0x6E,0x3B,0x33,0x6E,0x00}, /* & */
    {0x06,0x06,0x03,0x00,0x00,0x00,0x00,0x00}, /* ' */
    {0x18,0x0C,0x06,0x06,0x06,0x0C,0x18,0x00}, /* ( */
    {0x06,0x0C,0x18,0x18,0x18,0x0C,0x06,0x00}, /* ) */
    {0x00,0x66,0x3C,0xFF,0x3C,0x66,0x00,0x00}, /* * */
    {0x00,0x0C,0x0C,0x3F,0x0C,0x0C,0x00,0x00}, /* + */
    {0x00,0x00,0x00,0x00,0x00,0x0C,0x0C,0x06}, /* , */
    {0x00,0x00,0x00,0x3F,0x00,0x00,0x00,0x00}, /* - */
    {0x00,0x00,0x00,0x00,0x00,0x0C,0x0C,0x00}, /* . */
    {0x60,0x30,0x18,0x0C,0x06,0x03,0x01,0x00}, /* / */
    {0x3E,0x63,0x73,0x7B,0x6F,0x67,0x3E,0x00}, /* 0 */
    {0x0C,0x0E,0x0C,0x0C,0x0C,0x0C,0x3F,0x00}, /* 1 */
    {0x1E,0x33,0x30,0x1C,0x06,0x33,0x3F,0x00}, /* 2 */
    {0x1E,0x33,0x30,0x1C,0x30,0x33,0x1E,0x00}, /* 3 */
    {0x38,0x3C,0x36,0x33,0x7F,0x30,0x78,0x00}, /* 4 */
    {0x3F,0x03,0x1F,0x30,0x30,0x33,0x1E,0x00}, /* 5 */
    {0x1C,0x06,0x03,0x1F,0x33,0x33,0x1E,0x00}, /* 6 */
    {0x3F,0x33,0x30,0x18,0x0C,0x0C,0x0C,0x00}, /* 7 */
    {0x1E,0x33,0x33,0x1E,0x33,0x33,0x1E,0x00}, /* 8 */
    {0x1E,0x33,0x33,0x3E,0x30,0x18,0x0E,0x00}, /* 9 */
    {0x00,0x0C,0x0C,0x00,0x00,0x0C,0x0C,0x00}, /* : */
    {0x00,0x0C,0x0C,0x00,0x00,0x0C,0x0C,0x06}, /* ; */
    {0x18,0x0C,0x06,0x03,0x06,0x0C,0x18,0x00}, /* < */
    {0x00,0x00,0x3F,0x00,0x00,0x3F,0x00,0x00}, /* = */
    {0x06,0x0C,0x18,0x30,0x18,0x0C,0x06,0x00}, /* > */
    {0x1E,0x33,0x30,0x18,0x0C,0x00,0x0C,0x00}, /* ? */
    {0x3E,0x63,0x7B,0x7B,0x7B,0x03,0x1E,0x00}, /* @ */
    {0x0C,0x1E,0x33,0x33,0x3F,0x33,0x33,0x00}, /* A */
    {0x3F,0x66,0x66,0x3E,0x66,0x66,0x3F,0x00}, /* B */
    {0x3C,0x66,0x03,0x03,0x03,0x66,0x3C,0x00}, /* C */
    {0x1F,0x36,0x66,0x66,0x66,0x36,0x1F,0x00}, /* D */
    {0x7F,0x46,0x16,0x1E,0x16,0x46,0x7F,0x00}, /* E */
    {0x7F,0x46,0x16,0x1E,0x16,0x06,0x0F,0x00}, /* F */
    {0x3C,0x66,0x03,0x03,0x73,0x66,0x7C,0x00}, /* G */
    {0x33,0x33,0x33,0x3F,0x33,0x33,0x33,0x00}, /* H */
    {0x1E,0x0C,0x0C,0x0C,0x0C,0x0C,0x1E,0x00}, /* I */
    {0x78,0x30,0x30,0x30,0x33,0x33,0x1E,0x00}, /* J */
    {0x67,0x66,0x36,0x1E,0x36,0x66,0x67,0x00}, /* K */
    {0x0F,0x06,0x06,0x06,0x46,0x66,0x7F,0x00}, /* L */
    {0x63,0x77,0x7F,0x7F,0x6B,0x63,0x63,0x00}, /* M */
    {0x63,0x67,0x6F,0x7B,0x73,0x63,0x63,0x00}, /* N */
    {0x1C,0x36,0x63,0x63,0x63,0x36,0x1C,0x00}, /* O */
    {0x3F,0x66,0x66,0x3E,0x06,0x06,0x0F,0x00}, /* P */
    {0x1E,0x33,0x33,0x33,0x3B,0x1E,0x38,0x00}, /* Q */
    {0x3F,0x66,0x66,0x3E,0x36,0x66,0x67,0x00}, /* R */
    {0x1E,0x33,0x07,0x0E,0x38,0x33,0x1E,0x00}, /* S */
    {0x3F,0x2D,0x0C,0x0C,0x0C,0x0C,0x1E,0x00}, /* T */
    {0x33,0x33,0x33,0x33,0x33,0x33,0x3F,0x00}, /* U */
    {0x33,0x33,0x33,0x33,0x33,0x1E,0x0C,0x00}, /* V */
    {0x63,0x63,0x63,0x6B,0x7F,0x77,0x63,0x00}, /* W */
    {0x63,0x63,0x36,0x1C,0x1C,0x36,0x63,0x00}, /* X */
    {0x33,0x33,0x33,0x1E,0x0C,0x0C,0x1E,0x00}, /* Y */
    {0x7F,0x63,0x31,0x18,0x4C,0x66,0x7F,0x00}, /* Z */
    {0x1E,0x06,0x06,0x06,0x06,0x06,0x1E,0x00}, /* [ */
    {0x03,0x06,0x0C,0x18,0x30,0x60,0x40,0x00}, /* \ */
    {0x1E,0x18,0x18,0x18,0x18,0x18,0x1E,0x00}, /* ] */
    {0x08,0x1C,0x36,0x63,0x00,0x00,0x00,0x00}, /* ^ */
    {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0xFF}, /* _ */
    {0x0C,0x0C,0x18,0x00,0x00,0x00,0x00,0x00}, /* ` */
    {0x00,0x00,0x1E,0x30,0x3E,0x33,0x6E,0x00}, /* a */
    {0x07,0x06,0x06,0x3E,0x66,0x66,0x3B,0x00}, /* b */
    {0x00,0x00,0x1E,0x33,0x03,0x33,0x1E,0x00}, /* c */
    {0x38,0x30,0x30,0x3E,0x33,0x33,0x6E,0x00}, /* d */
    {0x00,0x00,0x1E,0x33,0x3F,0x03,0x1E,0x00}, /* e */
    {0x1C,0x36,0x06,0x0F,0x06,0x06,0x0F,0x00}, /* f */
    {0x00,0x00,0x6E,0x33,0x33,0x3E,0x30,0x1F}, /* g */
    {0x07,0x06,0x36,0x6E,0x66,0x66,0x67,0x00}, /* h */
    {0x0C,0x00,0x0E,0x0C,0x0C,0x0C,0x1E,0x00}, /* i */
    {0x30,0x00,0x30,0x30,0x30,0x33,0x33,0x1E}, /* j */
    {0x07,0x06,0x66,0x36,0x1E,0x36,0x67,0x00}, /* k */
    {0x0E,0x0C,0x0C,0x0C,0x0C,0x0C,0x1E,0x00}, /* l */
    {0x00,0x00,0x33,0x7F,0x7F,0x6B,0x63,0x00}, /* m */
    {0x00,0x00,0x1F,0x33,0x33,0x33,0x33,0x00}, /* n */
    {0x00,0x00,0x1E,0x33,0x33,0x33,0x1E,0x00}, /* o */
    {0x00,0x00,0x3B,0x66,0x66,0x3E,0x06,0x0F}, /* p */
    {0x00,0x00,0x6E,0x33,0x33,0x3E,0x30,0x78}, /* q */
    {0x00,0x00,0x3B,0x6E,0x66,0x06,0x0F,0x00}, /* r */
    {0x00,0x00,0x3E,0x03,0x1E,0x30,0x1F,0x00}, /* s */
    {0x08,0x0C,0x3E,0x0C,0x0C,0x2C,0x18,0x00}, /* t */
    {0x00,0x00,0x33,0x33,0x33,0x33,0x6E,0x00}, /* u */
    {0x00,0x00,0x33,0x33,0x33,0x1E,0x0C,0x00}, /* v */
    {0x00,0x00,0x63,0x6B,0x7F,0x7F,0x36,0x00}, /* w */
    {0x00,0x00,0x63,0x36,0x1C,0x36,0x63,0x00}, /* x */
    {0x00,0x00,0x33,0x33,0x33,0x3E,0x30,0x1F}, /* y */
    {0x00,0x00,0x3F,0x19,0x0C,0x26,0x3F,0x00}, /* z */
    {0x38,0x0C,0x0C,0x07,0x0C,0x0C,0x38,0x00}, /* { */
    {0x18,0x18,0x18,0x00,0x18,0x18,0x18,0x00}, /* | */
    {0x07,0x0C,0x0C,0x38,0x0C,0x0C,0x07,0x00}, /* } */
    {0x6E,0x3B,0x00,0x00,0x00,0x00,0x00,0x00}, /* ~ */
    {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00},
};

/* Per-tab item indices */
enum GameItems {
    GI_RESUME = 0, GI_ROM_INSERT, GI_ROM_EJECT, GI_SAVE_SLOT,
    GI_SAVE_NOW, GI_LOAD_NOW, GI_RESET, GI_EXIT, GI_COUNT
};

enum GameplayItems {
    PI_LIFE_MODE = 0, PI_UNLIM_CONT, PI_START_LIVES,
    PI_SAME_CHAR, PI_SKIP_SCENES, PI_SPRITE_LIMIT, PI_COUNT
};

enum VideoAudioItems {
    VI_RES = 0, VI_FULLSCREEN, VI_ASPECT, VI_FILTER,
    VI_SMOOTH_RASTER, VI_TEX_PACK, VI_DUMP_TILES,
    VI_AUDIO_MODE, VI_GUNFIRE_SFX, VI_VOLUME, VI_HUD, VI_COUNT
};

enum CtrlItems {
    CI_PLAYER = 0, CI_DEVICE, CI_PRESET,
    CI_BIND_0,
    CI_BIND_LAST = CI_BIND_0 + KEY_BIND_COUNT - 1,
    CI_RESET_DEFAULTS,
    CI_COUNT
};

enum NetItems {
    NI_ROOM_CODE = 0, NI_ONLINE_CREATE, NI_ONLINE_JOIN,
    NI_LAN_HOST, NI_LAN_SCAN, NI_LAN_IP, NI_LAN_JOIN,
    NI_LAN_DELAY, NI_LAN_DISC, NI_COUNT
};

enum RaItems {
    RI_ENABLED = 0, RI_POPUPS,
    RI_USERNAME, RI_PASSWORD, RI_LOGIN_LOGOUT,
    RI_ACH_START,
    RI_FIXED_COUNT = RI_ACH_START
};

#define RA_VISIBLE_ROWS 7

enum FunItems {
    FI_GUNSLINGER = 0,
    FI_COLOURED_TWINS,
    FI_COUNT
};

static int tab_item_count(int tab) {
    switch (tab) {
        case TAB_GAME:        return GI_COUNT;
        case TAB_GAMEPLAY:    return PI_COUNT;
        case TAB_VIDEO_AUDIO: return VI_COUNT;
        case TAB_CONTROLS:    return CI_COUNT;
        case TAB_NETPLAY:     return NI_COUNT;
        case TAB_RA:          return RI_FIXED_COUNT + ra_get_achievement_count();
        case TAB_FUN:         return FI_COUNT;
        default:              return GI_COUNT;
    }
}

/* Launcher Screen buttons (when no cartridge is inserted) */
enum LauncherItems {
    LI_INSERT_ROM = 0,
    LI_SCAN_FOLDER,
    LI_SETTINGS,
    LI_EXIT,
    LI_COUNT
};

/* Launcher geometry */
#define L_SLOT_X   76
#define L_SLOT_Y   44
#define L_SLOT_W  488
#define L_SLOT_H  104
#define L_BTN_X   120
#define L_BTN_Y0  176
#define L_BTN_W   400
#define L_BTN_H    24
#define L_BTN_STEP 27

/* Tab bar geometry */
static const int s_tab_x[TAB_COUNT] = { 16, 84, 176, 284, 376, 460, 544 };
static const int s_tab_w[TAB_COUNT] = { 64, 88, 104,  88,  80,  80,  80 };
#define TAB_BAR_Y 28
#define TAB_BAR_H 20

/* Visual Sega Genesis 6-Button Controller geometry (inside right panel x=322..620) */
typedef struct PadBtnHit {
    int kb_idx;
    int x, y, w, h;
} PadBtnHit;

static const PadBtnHit s_pad_hits[KEY_BIND_COUNT] = {
    { KB_UP,    387, 112, 16, 18 },
    { KB_DOWN,  387, 142, 16, 18 },
    { KB_LEFT,  371, 128, 18, 16 },
    { KB_RIGHT, 401, 128, 18, 16 },
    { KB_A,     518, 142, 20, 20 },
    { KB_B,     540, 135, 20, 20 },
    { KB_C,     561, 128, 20, 20 },
    { KB_X,     516, 119, 16, 16 },
    { KB_Y,     537, 111, 16, 16 },
    { KB_Z,     557, 107, 16, 16 },
    { KB_START, 454, 130, 34, 12 },
    { KB_MODE,  524,  74, 44, 13 }
};

void ui_apply_kb_preset(AppConfig *cfg, int player, int preset) {
    if (player == 0) {
        cfg->kb_preset_p1 = preset;
        if (preset == 0) { /* Classic Arrows + Z/X/C */
            cfg->keys_p1[KB_UP]    = VK_UP;
            cfg->keys_p1[KB_DOWN]  = VK_DOWN;
            cfg->keys_p1[KB_LEFT]  = VK_LEFT;
            cfg->keys_p1[KB_RIGHT] = VK_RIGHT;
            cfg->keys_p1[KB_A]     = 'Z';
            cfg->keys_p1[KB_B]     = 'X';
            cfg->keys_p1[KB_C]     = 'C';
            cfg->keys_p1[KB_X]     = 'A';
            cfg->keys_p1[KB_Y]     = 'S';
            cfg->keys_p1[KB_Z]     = 'D';
            cfg->keys_p1[KB_START] = VK_RETURN;
            cfg->keys_p1[KB_MODE]  = VK_RSHIFT;
        } else { /* Modern PC WASD + J/K/L */
            cfg->keys_p1[KB_UP]    = 'W';
            cfg->keys_p1[KB_DOWN]  = 'S';
            cfg->keys_p1[KB_LEFT]  = 'A';
            cfg->keys_p1[KB_RIGHT] = 'D';
            cfg->keys_p1[KB_A]     = 'L';
            cfg->keys_p1[KB_B]     = 'J';
            cfg->keys_p1[KB_C]     = 'K';
            cfg->keys_p1[KB_X]     = 'U';
            cfg->keys_p1[KB_Y]     = 'I';
            cfg->keys_p1[KB_Z]     = 'O';
            cfg->keys_p1[KB_START] = VK_RETURN;
            cfg->keys_p1[KB_MODE]  = VK_SHIFT;
        }
    } else {
        cfg->kb_preset_p2 = preset;
        if (preset == 0) { /* Classic IJKL */
            cfg->keys_p2[KB_UP]    = 'I';
            cfg->keys_p2[KB_DOWN]  = 'K';
            cfg->keys_p2[KB_LEFT]  = 'J';
            cfg->keys_p2[KB_RIGHT] = 'L';
            cfg->keys_p2[KB_A]     = 'U';
            cfg->keys_p2[KB_B]     = 'O';
            cfg->keys_p2[KB_C]     = 'P';
            cfg->keys_p2[KB_X]     = '7';
            cfg->keys_p2[KB_Y]     = '8';
            cfg->keys_p2[KB_Z]     = '9';
            cfg->keys_p2[KB_START] = 'Y';
            cfg->keys_p2[KB_MODE]  = 'H';
        } else { /* Numpad */
            cfg->keys_p2[KB_UP]    = VK_NUMPAD8;
            cfg->keys_p2[KB_DOWN]  = VK_NUMPAD5;
            cfg->keys_p2[KB_LEFT]  = VK_NUMPAD4;
            cfg->keys_p2[KB_RIGHT] = VK_NUMPAD6;
            cfg->keys_p2[KB_A]     = VK_NUMPAD1;
            cfg->keys_p2[KB_B]     = VK_NUMPAD2;
            cfg->keys_p2[KB_C]     = VK_NUMPAD3;
            cfg->keys_p2[KB_X]     = VK_NUMPAD7;
            cfg->keys_p2[KB_Y]     = VK_NUMPAD9;
            cfg->keys_p2[KB_Z]     = VK_ADD;
            cfg->keys_p2[KB_START] = VK_NUMPAD0;
            cfg->keys_p2[KB_MODE]  = VK_DECIMAL;
        }
    }
}

void ui_apply_gp_preset(AppConfig *cfg, int player, GamepadLayout layout) {
    int *gp = (player == 0) ? cfg->gp_binds_p1 : cfg->gp_binds_p2;
    cfg->gamepad_layout = layout;
    gp[KB_UP]    = GP_BTN_DPAD_UP;
    gp[KB_DOWN]  = GP_BTN_DPAD_DOWN;
    gp[KB_LEFT]  = GP_BTN_DPAD_LEFT;
    gp[KB_RIGHT] = GP_BTN_DPAD_RIGHT;
    if (layout == GP_LAYOUT_CLASSIC_GENESIS) {
        gp[KB_A] = GP_BTN_X;
        gp[KB_B] = GP_BTN_A;
        gp[KB_C] = GP_BTN_B;
    } else {
        gp[KB_A] = GP_BTN_B;
        gp[KB_B] = GP_BTN_X;
        gp[KB_C] = GP_BTN_A;
    }
    gp[KB_X]     = GP_BTN_LB;
    gp[KB_Y]     = GP_BTN_Y;
    gp[KB_Z]     = GP_BTN_RB;
    gp[KB_START] = GP_BTN_START;
    gp[KB_MODE]  = GP_BTN_BACK;
}

void ui_set_default_keys(AppConfig *cfg) {
    ui_apply_kb_preset(cfg, 0, 0);
    ui_apply_kb_preset(cfg, 1, 0);
    ui_apply_gp_preset(cfg, 0, GP_LAYOUT_CLASSIC_GENESIS);
    ui_apply_gp_preset(cfg, 1, GP_LAYOUT_CLASSIC_GENESIS);
}

void ui_vk_name(int vk, char *out, size_t cap) {
    if ((vk >= 'A' && vk <= 'Z') || (vk >= '0' && vk <= '9')) {
        snprintf(out, cap, "%c", (char)vk);
        return;
    }
    if (vk >= VK_NUMPAD0 && vk <= VK_NUMPAD9) {
        snprintf(out, cap, "NUM%d", vk - VK_NUMPAD0);
        return;
    }
    if (vk >= VK_F1 && vk <= VK_F12) {
        snprintf(out, cap, "F%d", vk - VK_F1 + 1);
        return;
    }
    switch (vk) {
        case VK_UP:         snprintf(out, cap, "UP"); break;
        case VK_DOWN:       snprintf(out, cap, "DOWN"); break;
        case VK_LEFT:       snprintf(out, cap, "LEFT"); break;
        case VK_RIGHT:      snprintf(out, cap, "RIGHT"); break;
        case VK_RETURN:     snprintf(out, cap, "ENTER"); break;
        case VK_SPACE:      snprintf(out, cap, "SPACE"); break;
        case VK_TAB:        snprintf(out, cap, "TAB"); break;
        case VK_BACK:       snprintf(out, cap, "BKSP"); break;
        case VK_SHIFT:      snprintf(out, cap, "SHIFT"); break;
        case VK_LSHIFT:     snprintf(out, cap, "LSHIFT"); break;
        case VK_RSHIFT:     snprintf(out, cap, "RSHIFT"); break;
        case VK_CONTROL:    snprintf(out, cap, "CTRL"); break;
        case VK_LCONTROL:   snprintf(out, cap, "LCTRL"); break;
        case VK_RCONTROL:   snprintf(out, cap, "RCTRL"); break;
        case VK_MENU:       snprintf(out, cap, "ALT"); break;
        case VK_LMENU:      snprintf(out, cap, "LALT"); break;
        case VK_RMENU:      snprintf(out, cap, "RALT"); break;
        case VK_INSERT:     snprintf(out, cap, "INS"); break;
        case VK_DELETE:     snprintf(out, cap, "DEL"); break;
        case VK_HOME:       snprintf(out, cap, "HOME"); break;
        case VK_END:        snprintf(out, cap, "END"); break;
        case VK_PRIOR:      snprintf(out, cap, "PGUP"); break;
        case VK_NEXT:       snprintf(out, cap, "PGDN"); break;
        case VK_ADD:        snprintf(out, cap, "NUM+"); break;
        case VK_DECIMAL:    snprintf(out, cap, "NUM."); break;
        case VK_OEM_COMMA:  snprintf(out, cap, ","); break;
        case VK_OEM_PERIOD: snprintf(out, cap, "."); break;
        case VK_OEM_1:      snprintf(out, cap, ";"); break;
        case VK_OEM_2:      snprintf(out, cap, "/"); break;
        case VK_OEM_4:      snprintf(out, cap, "["); break;
        case VK_OEM_6:      snprintf(out, cap, "]"); break;
        case VK_OEM_7:      snprintf(out, cap, "'"); break;
        case VK_OEM_MINUS:  snprintf(out, cap, "-"); break;
        case VK_OEM_PLUS:   snprintf(out, cap, "="); break;
        default:            snprintf(out, cap, "KEY%02X", vk & 0xFF); break;
    }
}

void ui_gp_btn_name(int gp_btn, char *out, size_t cap) {
    switch (gp_btn) {
        case GP_BTN_DPAD_UP:    snprintf(out, cap, "D-UP"); break;
        case GP_BTN_DPAD_DOWN:  snprintf(out, cap, "D-DN"); break;
        case GP_BTN_DPAD_LEFT:  snprintf(out, cap, "D-LT"); break;
        case GP_BTN_DPAD_RIGHT: snprintf(out, cap, "D-RT"); break;
        case GP_BTN_A:          snprintf(out, cap, "GP:A"); break;
        case GP_BTN_B:          snprintf(out, cap, "GP:B"); break;
        case GP_BTN_X:          snprintf(out, cap, "GP:X"); break;
        case GP_BTN_Y:          snprintf(out, cap, "GP:Y"); break;
        case GP_BTN_LB:         snprintf(out, cap, "LB"); break;
        case GP_BTN_RB:         snprintf(out, cap, "RB"); break;
        case GP_BTN_LT:         snprintf(out, cap, "LT"); break;
        case GP_BTN_RT:         snprintf(out, cap, "RT"); break;
        case GP_BTN_START:      snprintf(out, cap, "START"); break;
        case GP_BTN_BACK:       snprintf(out, cap, "BACK"); break;
        case GP_BTN_L3:         snprintf(out, cap, "L3"); break;
        case GP_BTN_R3:         snprintf(out, cap, "R3"); break;
        default:                snprintf(out, cap, "NONE"); break;
    }
}

/* ===== Minimal 2D Drawing Primitives ===== */
static void fill_rect(u32 *fb, int x, int y, int w, int h, u32 col) {
    if (x < 0) { w += x; x = 0; }
    if (y < 0) { h += y; y = 0; }
    if (x + w > UI_TEX_W) w = UI_TEX_W - x;
    if (y + h > UI_TEX_H) h = UI_TEX_H - y;
    for (int py = y; py < y + h; py++) {
        u32 *row = fb + py * UI_TEX_W + x;
        for (int px = 0; px < w; px++) row[px] = col;
    }
}

static void draw_border(u32 *fb, int x, int y, int w, int h, u32 col) {
    fill_rect(fb, x, y, w, 1, col);
    fill_rect(fb, x, y + h - 1, w, 1, col);
    fill_rect(fb, x, y, 1, h, col);
    fill_rect(fb, x + w - 1, y, 1, h, col);
}

static void fill_circle(u32 *fb, int cx, int cy, int r, u32 col) {
    int r2 = r * r;
    for (int dy = -r; dy <= r; dy++) {
        int py = cy + dy;
        if (py < 0 || py >= UI_TEX_H) continue;
        for (int dx = -r; dx <= r; dx++) {
            if (dx * dx + dy * dy <= r2) {
                int px = cx + dx;
                if (px >= 0 && px < UI_TEX_W) fb[py * UI_TEX_W + px] = col;
            }
        }
    }
}

static void draw_circle_ring(u32 *fb, int cx, int cy, int r_out, int r_in, u32 col) {
    int o2 = r_out * r_out, i2 = r_in * r_in;
    for (int dy = -r_out; dy <= r_out; dy++) {
        int py = cy + dy;
        if (py < 0 || py >= UI_TEX_H) continue;
        for (int dx = -r_out; dx <= r_out; dx++) {
            int d2 = dx * dx + dy * dy;
            if (d2 <= o2 && d2 >= i2) {
                int px = cx + dx;
                if (px >= 0 && px < UI_TEX_W) fb[py * UI_TEX_W + px] = col;
            }
        }
    }
}

static void fill_round_rect(u32 *fb, int x, int y, int w, int h, int r, u32 col) {
    fill_rect(fb, x + r, y, w - 2 * r, h, col);
    fill_rect(fb, x, y + r, r, h - 2 * r, col);
    fill_rect(fb, x + w - r, y + r, r, h - 2 * r, col);
    fill_circle(fb, x + r, y + r, r, col);
    fill_circle(fb, x + w - r - 1, y + r, r, col);
    fill_circle(fb, x + r, y + h - r - 1, r, col);
    fill_circle(fb, x + w - r - 1, y + h - r - 1, r, col);
}

static const u8 *ui_get_glyph(u8 ch) {
    if (ch < 32 || ch > 126) ch = '?';
    if (rom_is_loaded() && g_rom_ui_assets.has_font) {
        return g_rom_ui_assets.font_8x8[ch - 32];
    }
    return s_font8x8[ch - 32];
}

static u32 darken_rgb(u32 col, int delta) {
    int a = (int)((col >> 24) & 0xFFu);
    int r = (int)((col >> 16) & 0xFFu) - delta;
    int g = (int)((col >> 8) & 0xFFu) - delta;
    int b = (int)(col & 0xFFu) - delta;
    if (r < 0) r = 0;
    if (g < 0) g = 0;
    if (b < 0) b = 0;
    return ((u32)a << 24) | ((u32)r << 16) | ((u32)g << 8) | (u32)b;
}

static void draw_bevel_panel(u32 *fb, int x, int y, int w, int h,
                             u32 bg, u32 hi, u32 lo, int rivets) {
    u32 bg_alt = darken_rgb(bg, 4);
    for (int py = y; py < y + h; py++) {
        if (py < 0 || py >= UI_TEX_H) continue;
        u32 col = (((py - y) / 2) & 1) ? bg_alt : bg;
        int x0 = (x < 0) ? 0 : x;
        int x1 = (x + w > UI_TEX_W) ? UI_TEX_W : x + w;
        u32 *row = fb + py * UI_TEX_W;
        for (int px = x0; px < x1; px++) row[px] = col;
    }
    /* Inner dark seam */
    if (w > 2 && h > 2) draw_border(fb, x + 1, y + 1, w - 2, h - 2, 0xFF10151Eu);
    /* Outer 3D steel bevel: top & left highlight, bottom & right shadow */
    fill_rect(fb, x, y, w, 1, hi);
    fill_rect(fb, x, y, 1, h, hi);
    fill_rect(fb, x, y + h - 1, w, 1, lo);
    fill_rect(fb, x + w - 1, y, 1, h, lo);

    if (rivets && w >= 20 && h >= 20) {
        const int rx[4] = { x + 4, x + w - 6, x + 4, x + w - 6 };
        const int ry[4] = { y + 4, y + 4, y + h - 6, y + h - 6 };
        for (int i = 0; i < 4; i++) {
            fill_rect(fb, rx[i], ry[i], 2, 2, 0xFF5A6B82u);
            fill_rect(fb, rx[i], ry[i], 1, 1, 0xFF9AB0C8u);
            fill_rect(fb, rx[i] + 1, ry[i] + 1, 1, 1, 0xFF0A0E14u);
        }
    }
}

static void draw_text_clipped(u32 *fb, int x, int y, int max_x, const char *s, u32 col) {
    if (max_x > UI_TEX_W) max_x = UI_TEX_W;
    int cx = x;
    while (*s) {
        if (cx + 8 > max_x) break;
        const u8 *glyph = ui_get_glyph((u8)*s++);
        for (int row = 0; row < 8; row++) {
            int py = y + row;
            if (py < 0 || py >= UI_TEX_H) continue;
            u8 bits = glyph[row];
            for (int bit = 0; bit < 8; bit++) {
                if (bits & (1u << bit)) {
                    int px = cx + bit;
                    if (px + 1 >= 0 && px + 1 < max_x && py + 1 < UI_TEX_H) {
                        fb[(py + 1) * UI_TEX_W + (px + 1)] = 0xFF07090Eu;
                    }
                }
            }
        }
        for (int row = 0; row < 8; row++) {
            int py = y + row;
            if (py < 0 || py >= UI_TEX_H) continue;
            u8 bits = glyph[row];
            for (int bit = 0; bit < 8; bit++) {
                if (bits & (1u << bit)) {
                    int px = cx + bit;
                    if (px >= 0 && px < max_x) fb[py * UI_TEX_W + px] = col;
                }
            }
        }
        cx += 8;
    }
}

static void draw_text(u32 *fb, int x, int y, const char *s, u32 col) {
    draw_text_clipped(fb, x, y, UI_TEX_W, s, col);
}

static void draw_text_centered(u32 *fb, int x, int y, int w, const char *s, u32 col) {
    int tw = (int)strlen(s) * 8;
    draw_text_clipped(fb, x + (w - tw) / 2, y, x + w, s, col);
}

static void draw_text_right(u32 *fb, int right_x, int y, const char *s, u32 col) {
    int tw = (int)strlen(s) * 8;
    draw_text(fb, right_x - tw, y, s, col);
}

static void draw_text_metal(u32 *fb, int x, int y, const char *s,
                            u32 col_top, u32 col_mid, u32 col_bot) {
    int cx = x;
    while (*s) {
        if (cx + 8 > UI_TEX_W) break;
        const u8 *glyph = ui_get_glyph((u8)*s++);
        for (int row = 0; row < 8; row++) {
            int py = y + row;
            if (py < 0 || py >= UI_TEX_H) continue;
            u8 bits = glyph[row];
            for (int bit = 0; bit < 8; bit++) {
                if (bits & (1u << bit)) {
                    int px = cx + bit;
                    if (px + 1 >= 0 && px + 1 < UI_TEX_W && py + 1 < UI_TEX_H) {
                        fb[(py + 1) * UI_TEX_W + (px + 1)] = 0xFF06070Au;
                    }
                }
            }
        }
        for (int row = 0; row < 8; row++) {
            int py = y + row;
            if (py < 0 || py >= UI_TEX_H) continue;
            u32 rc = (row < 3) ? col_top : ((row < 5) ? col_mid : col_bot);
            u8 bits = glyph[row];
            for (int bit = 0; bit < 8; bit++) {
                if (bits & (1u << bit)) {
                    int px = cx + bit;
                    if (px >= 0 && px < UI_TEX_W) fb[py * UI_TEX_W + px] = rc;
                }
            }
        }
        cx += 8;
    }
}

static void draw_text_metal_2x(u32 *fb, int x, int y, const char *s,
                               u32 col_top, u32 col_mid, u32 col_bot) {
    int cx = x;
    while (*s) {
        const u8 *glyph = ui_get_glyph((u8)*s++);
        for (int row = 0; row < 8; row++) {
            u8 bits = glyph[row];
            for (int bit = 0; bit < 8; bit++) {
                if (bits & (1u << bit)) {
                    fill_rect(fb, cx + bit * 2 + 2, y + row * 2 + 2, 2, 2, 0xFF050609u);
                }
            }
        }
        for (int row = 0; row < 8; row++) {
            u32 rc = (row < 3) ? col_top : ((row < 5) ? col_mid : col_bot);
            u8 bits = glyph[row];
            for (int bit = 0; bit < 8; bit++) {
                if (bits & (1u << bit)) {
                    fill_rect(fb, cx + bit * 2, y + row * 2, 2, 2, rc);
                }
            }
        }
        cx += 16;
    }
}

static void draw_info_box(u32 *fb, int x, int y, int w, int h,
                          const char *tag, const char *line1, const char *line2) {
    draw_bevel_panel(fb, x, y, w, h, 0xFF0F141Du, 0xFF4A5A70u, 0xFF070A0Fu, 0);
    fill_rect(fb, x + 1, y + 1, 3, h - 2, 0xFFD82820u);
    fill_rect(fb, x + 4, y + 1, 1, h - 2, 0xFFFFB830u);
    int max_x = x + w - 8;
    if (tag && tag[0]) draw_text_clipped(fb, x + 11, y + 4, max_x, tag, 0xFFFFC040u);
    if (line1 && line1[0]) draw_text_clipped(fb, x + 11, y + 14, max_x, line1, 0xFFF0F4FAu);
    if (line2 && line2[0]) draw_text_clipped(fb, x + 11, y + 24, max_x, line2, 0xFFA4B4C8u);
}

void ui_init(UIState *ui) {
    memset(ui, 0, sizeof(*ui));
    ui->rebinding_idx = -1;
}

void ui_toast(UIState *ui, u32 now_ms, const char *msg) {
    snprintf(ui->toast, sizeof(ui->toast), "%s", msg);
    ui->toast_until_ms = now_ms + 2800u;
}

void ui_set_launcher_status(UIState *ui, const char *msg, int is_err) {
    snprintf(ui->launcher_status, sizeof(ui->launcher_status), "%s", msg ? msg : "");
    ui->launcher_status_is_err = is_err ? 1 : 0;
}

/* ===== Launcher Screen ===== */
static UIAction launcher_trigger_item(UIState *ui, int idx) {
    switch (idx) {
        case LI_INSERT_ROM:  return UI_ACT_ROM_INSERT;
        case LI_SCAN_FOLDER: return UI_ACT_ROM_SCAN;
        case LI_SETTINGS:
            ui->menu_open = 1;
            ui->tab = TAB_GAMEPLAY;
            ui->cursor = 0;
            ui->rebinding_idx = -1;
            return UI_ACT_NONE;
        case LI_EXIT:        return UI_ACT_EXIT_GAME;
        default:             return UI_ACT_NONE;
    }
}

UIAction ui_handle_launcher_key(UIState *ui, WPARAM vk) {
    if (vk == VK_UP || vk == 'W') {
        ui->launcher_cursor = (ui->launcher_cursor + LI_COUNT - 1) % LI_COUNT;
        ui->launcher_slot_hover = 0;
        return UI_ACT_NONE;
    }
    if (vk == VK_DOWN || vk == 'S') {
        ui->launcher_cursor = (ui->launcher_cursor + 1) % LI_COUNT;
        ui->launcher_slot_hover = 0;
        return UI_ACT_NONE;
    }
    if (vk == VK_RETURN || vk == VK_SPACE || vk == 'Z') {
        return launcher_trigger_item(ui, ui->launcher_cursor);
    }
    return UI_ACT_NONE;
}

UIAction ui_handle_launcher_mouse(UIState *ui, int ux, int uy, int clicked) {
    int in_slot = (ux >= L_SLOT_X && ux < L_SLOT_X + L_SLOT_W &&
                   uy >= L_SLOT_Y && uy < L_SLOT_Y + L_SLOT_H);
    ui->launcher_slot_hover = in_slot;
    if (in_slot) {
        ui->launcher_cursor = LI_INSERT_ROM;
        if (clicked) return UI_ACT_ROM_INSERT;
        return UI_ACT_NONE;
    }
    for (int i = 0; i < LI_COUNT; i++) {
        int by = L_BTN_Y0 + i * L_BTN_STEP;
        if (ux >= L_BTN_X && ux < L_BTN_X + L_BTN_W && uy >= by && uy < by + L_BTN_H) {
            ui->launcher_cursor = i;
            if (clicked) return launcher_trigger_item(ui, i);
            return UI_ACT_NONE;
        }
    }
    return UI_ACT_NONE;
}

/* ===== Text Entry & Rebinding ===== */
void ui_handle_char(UIState *ui, AppConfig *cfg, char ch) {
    if (!ui->menu_open) return;
    if (ui->tab == TAB_NETPLAY) {
        if (ui->editing_room) {
            size_t len = strlen(cfg->room_code);
            if (ch == '\b') {
                if (len > 0) cfg->room_code[len - 1] = '\0';
            } else if ((ch >= '0' && ch <= '9') || (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
                if (ch >= 'a' && ch <= 'z') ch = (char)(ch - 'a' + 'A');
                if (len < 8) { cfg->room_code[len] = ch; cfg->room_code[len + 1] = '\0'; }
            }
        } else if (ui->editing_ip) {
            size_t len = strlen(cfg->lan_ip);
            if (ch == '\b') {
                if (len > 0) cfg->lan_ip[len - 1] = '\0';
            } else if ((ch >= '0' && ch <= '9') || ch == '.') {
                if (len < 15) { cfg->lan_ip[len] = ch; cfg->lan_ip[len + 1] = '\0'; }
            }
        }
    } else if (ui->tab == TAB_RA) {
        if (ui->editing_ra_user) {
            size_t len = strlen(cfg->ra_user);
            if (ch == '\b') {
                if (len > 0) cfg->ra_user[len - 1] = '\0';
            } else if (ch >= 33 && ch <= 126 && len < sizeof(cfg->ra_user) - 1) {
                cfg->ra_user[len] = ch;
                cfg->ra_user[len + 1] = '\0';
            }
        } else if (ui->editing_ra_pass) {
            size_t len = strlen(ui->ra_pass_buf);
            if (ch == '\b') {
                if (len > 0) ui->ra_pass_buf[len - 1] = '\0';
            } else if (ch >= 32 && ch <= 126 && len < sizeof(ui->ra_pass_buf) - 1) {
                ui->ra_pass_buf[len] = ch;
                ui->ra_pass_buf[len + 1] = '\0';
            }
        }
    }
}

UIAction ui_handle_gamepad_bind(UIState *ui, AppConfig *cfg, int gp_btn, u32 now_ms) {
    if (ui->tab != TAB_CONTROLS || ui->ctrl_device != 1 || ui->rebinding_idx < 0) return UI_ACT_NONE;
    if (gp_btn == GP_BTN_NONE) return UI_ACT_NONE;
    int *arr = (ui->ctrl_player == 0) ? cfg->gp_binds_p1 : cfg->gp_binds_p2;
    arr[ui->rebinding_idx] = gp_btn;
    char bn[24], msg[96];
    ui_gp_btn_name(gp_btn, bn, sizeof(bn));
    snprintf(msg, sizeof(msg), "BOUND P%d %s -> [%s]", ui->ctrl_player + 1, s_bind_short[ui->rebinding_idx], bn);
    ui_toast(ui, now_ms, msg);
    ui->rebinding_idx = -1;
    return UI_ACT_SAVE_CONFIG;
}

static void switch_tab(UIState *ui, int new_tab) {
    ui->tab = (new_tab + TAB_COUNT) % TAB_COUNT;
    ui->cursor = 0;
    ui->rebinding_idx = -1;
    ui->editing_ip = 0;
    ui->editing_room = 0;
    ui->editing_ra_user = 0;
    ui->editing_ra_pass = 0;
    ui->ra_scroll = 0;
}

static int is_net_client_locked(const Netplay *np) {
    return (np && np->role == NET_CLIENT && np->state != NET_STATE_IDLE) ? 1 : 0;
}

static UIAction activate_current_item(UIState *ui, AppConfig *cfg, const Netplay *np, int dir) {
    int host_locked = is_net_client_locked(np);
    if (ui->tab == TAB_GAME) {
        switch (ui->cursor) {
            case GI_RESUME:     if (dir == 0) ui->menu_open = 0; return UI_ACT_NONE;
            case GI_ROM_INSERT: return (dir == 0) ? UI_ACT_ROM_INSERT : UI_ACT_NONE;
            case GI_ROM_EJECT:  return (dir == 0) ? UI_ACT_ROM_EJECT : UI_ACT_NONE;
            case GI_SAVE_SLOT:
                cfg->save_slot = (cfg->save_slot + SAVESTATE_MAX_SLOTS + (dir ? dir : 1)) % SAVESTATE_MAX_SLOTS;
                return UI_ACT_NONE;
            case GI_SAVE_NOW:   return (dir == 0) ? UI_ACT_SAVE_STATE : UI_ACT_NONE;
            case GI_LOAD_NOW:   return (dir == 0) ? UI_ACT_LOAD_STATE : UI_ACT_NONE;
            case GI_RESET:      if (dir == 0) { ui->menu_open = 0; return UI_ACT_RESET_GAME; } return UI_ACT_NONE;
            case GI_EXIT:       return (dir == 0) ? UI_ACT_EXIT_GAME : UI_ACT_NONE;
        }
    } else if (ui->tab == TAB_GAMEPLAY) {
        if (host_locked) return UI_ACT_NONE;
        switch (ui->cursor) {
            case PI_LIFE_MODE:    cfg->jp_3hit_lifebar ^= 1; return UI_ACT_APPLY_GAMEPLAY;
            case PI_UNLIM_CONT:   cfg->jp_unlim_cont ^= 1; return UI_ACT_APPLY_GAMEPLAY;
            case PI_START_LIVES: {
                int step = dir ? dir : 1;
                int lv = cfg->starting_lives + step;
                if (lv > 5) lv = 3;
                if (lv < 3) lv = 5;
                cfg->starting_lives = lv;
                return UI_ACT_APPLY_GAMEPLAY;
            }
            case PI_SAME_CHAR:    cfg->same_char_2p ^= 1; return UI_ACT_APPLY_GAMEPLAY;
            case PI_SKIP_SCENES:  cfg->skip_cutscenes ^= 1; return UI_ACT_APPLY_GAMEPLAY;
            case PI_SPRITE_LIMIT: cfg->no_sprite_limit ^= 1; return UI_ACT_APPLY_VIDEO;
        }
    } else if (ui->tab == TAB_VIDEO_AUDIO) {
        int step = dir ? dir : 1;
        switch (ui->cursor) {
            case VI_RES:
                cfg->res_index = (cfg->res_index + RES_PRESET_COUNT + step) % RES_PRESET_COUNT;
                return UI_ACT_APPLY_VIDEO;
            case VI_FULLSCREEN:
                cfg->fullscreen ^= 1;
                return UI_ACT_APPLY_VIDEO;
            case VI_ASPECT:
                cfg->aspect = (cfg->aspect == ASPECT_CLASSIC_4_3) ? ASPECT_STRETCH_FULL : ASPECT_CLASSIC_4_3;
                return UI_ACT_APPLY_VIDEO;
            case VI_FILTER:
                cfg->filter = (VideoFilter)(((int)cfg->filter + 3 + step) % 3);
                return UI_ACT_SAVE_CONFIG;
            case VI_SMOOTH_RASTER:
                cfg->smooth_raster ^= 1;
                return UI_ACT_APPLY_VIDEO;
            case VI_TEX_PACK: {
                int npacks = texpack_rescan_packs();
                if (npacks <= 0) {
                    cfg->tex_pack[0] = '\0';
                    return UI_ACT_APPLY_TEXPACK;
                }
                int cur = -1;
                if (cfg->tex_pack[0]) {
                    for (int pi = 0; pi < npacks; pi++) {
                        if (_stricmp(cfg->tex_pack, texpack_get_pack_name(pi)) == 0) {
                            cur = pi;
                            break;
                        }
                    }
                }
                int total = npacks + 1; /* 0 = OFF, 1..npacks = packs */
                int pos = cur + 1;
                pos = (pos + total + step) % total;
                if (pos == 0) {
                    cfg->tex_pack[0] = '\0';
                } else {
                    snprintf(cfg->tex_pack, sizeof(cfg->tex_pack), "%s", texpack_get_pack_name(pos - 1));
                }
                return UI_ACT_APPLY_TEXPACK;
            }
            case VI_DUMP_TILES:
                cfg->dump_tiles ^= 1;
                return UI_ACT_APPLY_TEXPACK;
            case VI_AUDIO_MODE:
                cfg->audio_mono ^= 1;
                return UI_ACT_SAVE_CONFIG;
            case VI_GUNFIRE_SFX:
                cfg->uninterrupted_gunfire ^= 1;
                return UI_ACT_APPLY_VIDEO;
            case VI_VOLUME:
                if (dir == 0) cfg->volume = (cfg->volume + 10) % 110;
                else {
                    cfg->volume += dir * 10;
                    if (cfg->volume < 0) cfg->volume = 0;
                    if (cfg->volume > 100) cfg->volume = 100;
                }
                return UI_ACT_SAVE_CONFIG;
            case VI_HUD:
                cfg->show_hud ^= 1;
                return UI_ACT_SAVE_CONFIG;
        }
    } else if (ui->tab == TAB_CONTROLS) {
        switch (ui->cursor) {
            case CI_PLAYER:
                ui->ctrl_player ^= 1;
                return UI_ACT_NONE;
            case CI_DEVICE: {
                int *port = (ui->ctrl_player == 0) ? &cfg->gp_port_p1 : &cfg->gp_port_p2;
                int step = (dir < 0) ? -1 : 1;
                /* Cycle: 0=KEYBOARD, 1=PAD 1, 2=PAD 2, 3=GAMEPAD OFF */
                int state = (ui->ctrl_device == 0) ? 0 : (*port == 0 ? 1 : (*port == 1 ? 2 : 3));
                state = (state + 4 + step) % 4;
                if (state == 0) {
                    ui->ctrl_device = 0;
                } else {
                    ui->ctrl_device = 1;
                    *port = (state == 1) ? 0 : ((state == 2) ? 1 : -1);
                }
                return UI_ACT_SAVE_CONFIG;
            }
            case CI_PRESET:
                if (ui->ctrl_device == 0) {
                    int *pr = (ui->ctrl_player == 0) ? &cfg->kb_preset_p1 : &cfg->kb_preset_p2;
                    int next = (*pr == 0) ? 1 : 0;
                    ui_apply_kb_preset(cfg, ui->ctrl_player, next);
                } else {
                    GamepadLayout next = (cfg->gamepad_layout == GP_LAYOUT_CLASSIC_GENESIS)
                                         ? GP_LAYOUT_MODERN_ACTION : GP_LAYOUT_CLASSIC_GENESIS;
                    ui_apply_gp_preset(cfg, ui->ctrl_player, next);
                }
                return UI_ACT_SAVE_CONFIG;
            case CI_RESET_DEFAULTS:
                return (dir == 0) ? UI_ACT_RESET_KEYS : UI_ACT_NONE;
            default:
                if (dir == 0 && ui->cursor >= CI_BIND_0 && ui->cursor <= CI_BIND_LAST) {
                    ui->rebinding_idx = ui->cursor - CI_BIND_0;
                }
                return UI_ACT_NONE;
        }
    } else if (ui->tab == TAB_NETPLAY) {
        switch (ui->cursor) {
            case NI_ROOM_CODE:     if (dir == 0) ui->editing_room = 1; return UI_ACT_NONE;
            case NI_ONLINE_CREATE: return (dir == 0) ? UI_ACT_ONLINE_CREATE : UI_ACT_NONE;
            case NI_ONLINE_JOIN:   return (dir == 0) ? UI_ACT_ONLINE_JOIN : UI_ACT_NONE;
            case NI_LAN_HOST:      return (dir == 0) ? UI_ACT_LAN_HOST : UI_ACT_NONE;
            case NI_LAN_SCAN:      return (dir == 0) ? UI_ACT_LAN_SCAN : UI_ACT_NONE;
            case NI_LAN_IP:
                if (dir == 0) {
                    if (np->discovered_ip[0] && strcmp(cfg->lan_ip, np->discovered_ip) != 0) {
                        snprintf(cfg->lan_ip, sizeof(cfg->lan_ip), "%s", np->discovered_ip);
                    } else {
                        ui->editing_ip = 1;
                    }
                }
                return UI_ACT_NONE;
            case NI_LAN_JOIN:      return (dir == 0) ? UI_ACT_LAN_JOIN : UI_ACT_NONE;
            case NI_LAN_DELAY:
                if (dir == 0) cfg->lan_delay = (cfg->lan_delay % 12) + 1;
                else {
                    cfg->lan_delay += dir;
                    if (cfg->lan_delay < 1) cfg->lan_delay = 1;
                    if (cfg->lan_delay > 12) cfg->lan_delay = 12;
                }
                return UI_ACT_SAVE_CONFIG;
            case NI_LAN_DISC:      return (dir == 0) ? UI_ACT_LAN_DISCONNECT : UI_ACT_NONE;
        }
    } else if (ui->tab == TAB_RA) {
        RaStatus st;
        ra_get_status(&st);
        switch (ui->cursor) {
            case RI_ENABLED:
                cfg->ra_enabled ^= 1;
                return UI_ACT_RA_TOGGLE;
            case RI_POPUPS:
                cfg->ra_popups ^= 1;
                return UI_ACT_SAVE_CONFIG;
            case RI_USERNAME:
                if (dir == 0 && !st.logged_in) {
                    ui->editing_ra_user = 1;
                    ui->editing_ra_pass = 0;
                }
                return UI_ACT_NONE;
            case RI_PASSWORD:
                if (dir == 0 && !st.logged_in) {
                    ui->editing_ra_pass = 1;
                    ui->editing_ra_user = 0;
                }
                return UI_ACT_NONE;
            case RI_LOGIN_LOGOUT:
                if (dir == 0) return st.logged_in ? UI_ACT_RA_LOGOUT : UI_ACT_RA_LOGIN;
                return UI_ACT_NONE;
            default:
                return UI_ACT_NONE;
        }
    } else if (ui->tab == TAB_FUN) {
        if (host_locked) return UI_ACT_NONE;
        switch (ui->cursor) {
            case FI_GUNSLINGER:
                cfg->gunslinger_mode ^= 1;
                return UI_ACT_APPLY_FUN;
            case FI_COLOURED_TWINS:
                if (!cfg->same_char_2p) return UI_ACT_NONE;
                cfg->coloured_twins ^= 1;
                return UI_ACT_APPLY_FUN;
            default:
                return UI_ACT_NONE;
        }
    }
    return UI_ACT_NONE;
}

UIAction ui_handle_key(UIState *ui, AppConfig *cfg, const Netplay *np, WPARAM vk, u32 now_ms) {
    /* Capture keyboard rebind immediately */
    if (ui->tab == TAB_CONTROLS && ui->ctrl_device == 0 && ui->rebinding_idx >= 0) {
        if (vk == VK_ESCAPE) {
            ui->rebinding_idx = -1;
            ui_toast(ui, now_ms, "KEY BIND CANCELLED");
            return UI_ACT_NONE;
        }
        int *arr = (ui->ctrl_player == 0) ? cfg->keys_p1 : cfg->keys_p2;
        arr[ui->rebinding_idx] = (int)vk;
        if (ui->ctrl_player == 0) cfg->kb_preset_p1 = 2; /* Custom */
        else cfg->kb_preset_p2 = 2;
        char kn[32], msg[96];
        ui_vk_name((int)vk, kn, sizeof(kn));
        snprintf(msg, sizeof(msg), "BOUND P%d %s -> [%s]", ui->ctrl_player + 1, s_bind_short[ui->rebinding_idx], kn);
        ui_toast(ui, now_ms, msg);
        ui->rebinding_idx = -1;
        return UI_ACT_SAVE_CONFIG;
    }

    if (ui->tab == TAB_CONTROLS && ui->ctrl_device == 1 && ui->rebinding_idx >= 0) {
        if (vk == VK_ESCAPE) {
            ui->rebinding_idx = -1;
            ui_toast(ui, now_ms, "GAMEPAD BIND CANCELLED");
        }
        return UI_ACT_NONE;
    }

    if (ui->editing_ip || ui->editing_room || ui->editing_ra_user || ui->editing_ra_pass) {
        if (vk == VK_RETURN || vk == VK_ESCAPE) {
            ui->editing_ip = 0;
            ui->editing_room = 0;
            ui->editing_ra_user = 0;
            ui->editing_ra_pass = 0;
        }
        return UI_ACT_NONE;
    }

    /* Switch tabs with Q / E / Tab */
    if (vk == 'Q') { switch_tab(ui, ui->tab - 1); return UI_ACT_NONE; }
    if (vk == 'E' || vk == VK_TAB) { switch_tab(ui, ui->tab + 1); return UI_ACT_NONE; }

    int count = tab_item_count(ui->tab);
    if (vk == VK_UP || vk == 'W') {
        ui->cursor = (ui->cursor + count - 1) % count;
        if (ui->tab == TAB_RA && ui->cursor >= RI_ACH_START) {
            int ai = ui->cursor - RI_ACH_START;
            if (ai < ui->ra_scroll) ui->ra_scroll = ai;
            if (ai >= ui->ra_scroll + RA_VISIBLE_ROWS) ui->ra_scroll = ai - RA_VISIBLE_ROWS + 1;
        } else if (ui->tab == TAB_RA) {
            ui->ra_scroll = 0;
        }
        return UI_ACT_NONE;
    }
    if (vk == VK_DOWN || vk == 'S') {
        ui->cursor = (ui->cursor + 1) % count;
        if (ui->tab == TAB_RA && ui->cursor >= RI_ACH_START) {
            int ai = ui->cursor - RI_ACH_START;
            if (ai < ui->ra_scroll) ui->ra_scroll = ai;
            if (ai >= ui->ra_scroll + RA_VISIBLE_ROWS) ui->ra_scroll = ai - RA_VISIBLE_ROWS + 1;
        } else if (ui->tab == TAB_RA) {
            ui->ra_scroll = 0;
        }
        return UI_ACT_NONE;
    }
    if (vk == VK_LEFT || vk == 'A')  return activate_current_item(ui, cfg, np, -1);
    if (vk == VK_RIGHT || vk == 'D') return activate_current_item(ui, cfg, np, 1);
    if (vk == VK_RETURN || vk == VK_SPACE || vk == 'Z') return activate_current_item(ui, cfg, np, 0);
    return UI_ACT_NONE;
}

void ui_handle_mouse_wheel(UIState *ui, int delta) {
    if (!ui || !ui->menu_open || ui->tab != TAB_RA) return;
    int ach_n = ra_get_achievement_count();
    int max_scroll = (ach_n > RA_VISIBLE_ROWS) ? (ach_n - RA_VISIBLE_ROWS) : 0;
    if (max_scroll <= 0) {
        ui->ra_scroll = 0;
        return;
    }
    if (delta > 0) ui->ra_scroll -= 2;
    else if (delta < 0) ui->ra_scroll += 2;
    if (ui->ra_scroll < 0) ui->ra_scroll = 0;
    if (ui->ra_scroll > max_scroll) ui->ra_scroll = max_scroll;
}

/* Full mouse navigation for tabs, rows, and direct clicks on the visual Sega controller */
UIAction ui_handle_menu_mouse(UIState *ui, AppConfig *cfg, const Netplay *np,
                              int ux, int uy, int clicked, u32 now_ms) {
    (void)now_ms;
    if (!ui->menu_open || ui->rebinding_idx >= 0 || ui->editing_ip || ui->editing_room ||
        ui->editing_ra_user || ui->editing_ra_pass) {
        return UI_ACT_NONE;
    }

    /* Tab bar clicks */
    if (uy >= TAB_BAR_Y && uy < TAB_BAR_Y + TAB_BAR_H) {
        for (int t = 0; t < TAB_COUNT; t++) {
            if (ux >= s_tab_x[t] && ux < s_tab_x[t] + s_tab_w[t]) {
                if (clicked) switch_tab(ui, t);
                return UI_ACT_NONE;
            }
        }
    }

    if (ui->tab == TAB_CONTROLS) {
        /* Left controls list hit-testing */
        if (ux >= 20 && ux < 314) {
            for (int r = 0; r < 3; r++) {
                int ry = 57 + r * 14;
                if (uy >= ry && uy < ry + 13) {
                    ui->cursor = r;
                    if (clicked) return activate_current_item(ui, cfg, np, 0);
                    return UI_ACT_NONE;
                }
            }
            for (int i = 0; i < KEY_BIND_COUNT; i++) {
                int ry = 103 + i * 14;
                if (uy >= ry && uy < ry + 13) {
                    ui->cursor = CI_BIND_0 + i;
                    if (clicked) return activate_current_item(ui, cfg, np, 0);
                    return UI_ACT_NONE;
                }
            }
            if (uy >= 275 && uy < 290) {
                ui->cursor = CI_RESET_DEFAULTS;
                if (clicked) return activate_current_item(ui, cfg, np, 0);
                return UI_ACT_NONE;
            }
        }
        /* Direct clicks on the visual Sega Genesis 6-button controller! */
        for (int i = 0; i < KEY_BIND_COUNT; i++) {
            const PadBtnHit *b = &s_pad_hits[i];
            if (ux >= b->x && ux < b->x + b->w && uy >= b->y && uy < b->y + b->h) {
                ui->cursor = CI_BIND_0 + b->kb_idx;
                if (clicked) {
                    ui->rebinding_idx = b->kb_idx;
                }
                return UI_ACT_NONE;
            }
        }
        return UI_ACT_NONE;
    }

    if (ui->tab == TAB_RA) {
        if (ux >= 26 && ux < 536) {
            for (int r = 0; r < RI_FIXED_COUNT; r++) {
                int ry = 58 + r * 17;
                if (uy >= ry && uy < ry + 16) {
                    ui->cursor = r;
                    if (clicked) return activate_current_item(ui, cfg, np, 0);
                    return UI_ACT_NONE;
                }
            }
        }
        if (ux >= 26 && ux < 606) {
            int ach_n = ra_get_achievement_count();
            for (int v = 0; v < RA_VISIBLE_ROWS; v++) {
                int ai = ui->ra_scroll + v;
                if (ai >= ach_n) break;
                int ry = 169 + v * 17;
                if (uy >= ry && uy < ry + 16) {
                    ui->cursor = RI_ACH_START + ai;
                    return UI_ACT_NONE;
                }
            }
        }
        return UI_ACT_NONE;
    }

    /* Standard full-width tab rows */
    int cnt = tab_item_count(ui->tab);
    int row_h = (cnt >= 11) ? 20 : ((cnt >= 9) ? 22 : 25);
    int y0 = (cnt >= 9) ? 58 : 62;
    if (ux >= 26 && ux < 614) {
        for (int i = 0; i < cnt; i++) {
            int ry = y0 + i * row_h;
            if (uy >= ry && uy < ry + row_h - 2) {
                ui->cursor = i;
                if (clicked) return activate_current_item(ui, cfg, np, 0);
                return UI_ACT_NONE;
            }
        }
    }
    return UI_ACT_NONE;
}

/* ===== Contextual Help Text ===== */
static void get_launcher_help(int idx, int slot_hover, const char **l1, const char **l2) {
    if (slot_hover || idx == LI_INSERT_ROM) {
        *l1 = "Opens file browser to insert any Contra: Hard Corps ROM.";
        *l2 = "Auto-applies sibling .ips patches in memory if present.";
    } else if (idx == LI_SCAN_FOLDER) {
        *l1 = "Scans Contra Hard Comp folder and roms\\ subfolder automatically";
        *l2 = "for a valid Contra: Hard Corps / Probotector ROM file.";
    } else if (idx == LI_SETTINGS) {
        *l1 = "Open tabbed settings: gameplay rules, video/audio, controls,";
        *l2 = "visual Sega 6-button controller mapper, and netplay.";
    } else {
        *l1 = "Saves settings to Contra Hard Comp.ini and closes the client.";
        *l2 = "Tip: You can also drag & drop a ROM file onto this window.";
    }
}

static void get_tab_help(const UIState *ui, const Netplay *np, int rom_loaded, const char **tag, const char **l1, const char **l2) {
    *tag = "INFO";
    if (is_net_client_locked(np) &&
        (ui->tab == TAB_GAMEPLAY || ui->tab == TAB_FUN)) {
        *tag = "LOCKED BY HOST (NETPLAY)";
        *l1 = "Host controls all session rules during online/LAN co-op.";
        *l2 = "Your local settings restore automatically after disconnect.";
        return;
    }
    if (ui->tab == TAB_GAME) {
        switch (ui->cursor) {
            case GI_RESUME:
                *l1 = rom_loaded ? "Return immediately to gameplay (ESC / F1)."
                                 : "Return to the Cartridge Launcher.";
                *l2 = "Gamepad shortcut: Back + Start toggles this menu.";
                break;
            case GI_ROM_INSERT:
                *l1 = "Load any Contra: Hard Corps / Probotector ROM (.gen/.md/.bin/.smd).";
                *l2 = "A matching <rom>.ips file in the same folder auto-patches in RAM.";
                break;
            case GI_ROM_EJECT:
                *l1 = "Eject the current cartridge and return to the Launcher screen.";
                *l2 = "Clears saved ROM path until you insert a ROM again.";
                break;
            case GI_SAVE_SLOT:
                *l1 = "Select active save state slot (0..9). Key: F6.";
                *l2 = "Saves are stored in saves\\slot_X.ksv (backward-compatible).";
                break;
            case GI_SAVE_NOW:
                *l1 = "Save exact game state to the selected slot (Key: F5).";
                *l2 = "Safe to use during gameplay or while paused in this menu.";
                break;
            case GI_LOAD_NOW:
                *l1 = "Load state from the selected slot (Key: F8).";
                *l2 = "In online/LAN co-op, Host loading syncs Player 2 automatically.";
                break;
            case GI_RESET:
                *l1 = "Clean hardware reset. In-game shortcut: A + B + C + Start.";
                *l2 = "In netplay, Host reset resyncs Player 2 automatically.";
                break;
            case GI_EXIT:
                *l1 = "Save all settings to Contra Hard Comp.ini and exit.";
                *l2 = "Remember to Quick Save (F5) if you want to resume later.";
                break;
            default: *l1 = ""; *l2 = ""; break;
        }
    } else if (ui->tab == TAB_GAMEPLAY) {
        *tag = "UNIVERSAL OVERRIDE (ALL ROMS & IPS)";
        switch (ui->cursor) {
            case PI_LIFE_MODE:
                *l1 = "ON: 3-hit JP lifebar with HUD pips on US/EU/JP/IPS ROMs.";
                *l2 = "OFF: 1-hit hardcore kill enforced even on the JP ROM.";
                break;
            case PI_UNLIM_CONT:
                *l1 = "ON: Infinite continues on US/EU/JP/IPS ROMs.";
                *l2 = "OFF: 5 continues with counter -> Game Over even on JP ROM.";
                break;
            case PI_START_LIVES:
                *l1 = "Sets starting lives (3, 4, or 5) on ANY ROM version.";
                *l2 = "Overrides the ROM's built-in option setting at all times.";
                break;
            case PI_SAME_CHAR:
                *l1 = "ON: Both players can pick the same character in 2P co-op.";
                *l2 = "OFF: Enforces unique characters even on patched ROMs.";
                break;
            case PI_SKIP_SCENES:
                *l1 = "ON: Start skips copyright/briefings; hold B or C for fast text.";
                *l2 = "OFF: Restores original copyright timer & dialog pacing.";
                break;
            case PI_SPRITE_LIMIT:
                *l1 = "ON: Removes the 20-sprites-per-scanline Genesis flicker limit.";
                *l2 = "OFF: Authentic Mega Drive hardware sprite flicker.";
                break;
            default: *l1 = ""; *l2 = ""; break;
        }
    } else if (ui->tab == TAB_VIDEO_AUDIO) {
        *tag = "DISPLAY & AUDIO";
        switch (ui->cursor) {
            case VI_RES:
                *l1 = "Windowed output resolution (1366x768 up to 4K 3840x2160).";
                *l2 = "Use Left / Right arrows or click to cycle presets.";
                break;
            case VI_FULLSCREEN:
                *l1 = "Toggle Windowed / Borderless Fullscreen (Alt + Enter).";
                *l2 = "Keeps instant switching with zero display mode flicker.";
                break;
            case VI_ASPECT:
                *l1 = "Classic 4:3 (authentic MD) or Stretch 16:9 widescreen (F4).";
                *l2 = "Tip: Use Classic 4:3 for accurate sprite proportions.";
                break;
            case VI_FILTER:
                *l1 = "Sharp Bilinear, Nearest Pixel, or CRT Scanlines.";
                *l2 = "Applies immediately in hardware D3D11 shader.";
                break;
            case VI_SMOOTH_RASTER:
                *l1 = "Subpixel smoothing for 2-cell VScroll boss seams & HScroll tilts.";
                *l2 = "Erases 16px vertical staircase steps on Noiman Cascade & bosses.";
                break;
            case VI_TEX_PACK:
                *l1 = "Load custom 1x/2x/4x PNG pack from textures\\<pack_name>\\.";
                *l2 = "Auto-rescans subfolders when cycling with Left/Right/Enter.";
                break;
            case VI_DUMP_TILES:
                *l1 = "Saves seen 8x8 tiles to textures\\dump\\<hash>_<pal>.png.";
                *l2 = "Copy into textures\\MyPack\\ and upscale 2x/4x to replace.";
                break;
            case VI_AUDIO_MODE:
                *l1 = "Toggle YM2612 + PSG Stereo / Mono output (Key: F9).";
                *l2 = "Genesis Model 1 HPF+LPF active for clean punchy audio.";
                break;
            case VI_GUNFIRE_SFX:
                *l1 = "UNINTERRUPTED: dedicated synth keeps shots crisp over music.";
                *l2 = "ORIGINAL: authentic Genesis hardware channel stealing.";
                break;
            case VI_VOLUME:
                *l1 = "Master audio output volume from 0% to 100% (10% steps).";
                *l2 = "Applies immediately to both music and gunfire SFX.";
                break;
            case VI_HUD:
                *l1 = "Show or hide the compact top FPS / slot status bar (Key: F2).";
                *l2 = "Hidden automatically while this settings menu is open.";
                break;
            default: *l1 = ""; *l2 = ""; break;
        }
    } else if (ui->tab == TAB_CONTROLS) {
        *tag = "CONTROLLER SETUP";
        if (ui->rebinding_idx >= 0) {
            *l1 = (ui->ctrl_device == 0)
                  ? "Waiting for KEYBOARD input... Press ESC to cancel."
                  : "Waiting for GAMEPAD input... Press ESC to cancel.";
            *l2 = s_bind_roles[ui->rebinding_idx];
        } else if (ui->cursor == CI_PLAYER) {
            *l1 = "Choose Player 1 or Player 2 input mappings to customize.";
            *l2 = "Both players support independent keyboard & gamepad maps.";
        } else if (ui->cursor == CI_DEVICE) {
            *l1 = "Cycle KEYBOARD, GAMEPAD (PAD 1 / PAD 2), or GAMEPAD OFF.";
            *l2 = "Tip: P1 can use Keyboard while P2 uses Pad 1, or 2 Pads!";
        } else if (ui->cursor == CI_PRESET) {
            *l1 = (ui->ctrl_device == 0)
                  ? "Switch keyboard preset: Classic (Arrows+ZXC) / Modern (WASD+JKL)."
                  : "Switch gamepad preset: Classic Genesis / Modern Action.";
            *l2 = "Manual edits automatically mark the preset as Custom.";
        } else if (ui->cursor == CI_RESET_DEFAULTS) {
            *l1 = "Restore default keyboard AND gamepad mappings for P1 and P2.";
            *l2 = "Changes are saved immediately to Contra Hard Comp.ini.";
        } else {
            int bi = ui->cursor - CI_BIND_0;
            *l1 = (bi >= 0 && bi < KEY_BIND_COUNT) ? s_bind_roles[bi] : "";
            *l2 = "Press Enter or click the highlighted button on the pad to rebind.";
        }
    } else if (ui->tab == TAB_NETPLAY) {
        *tag = "ONLINE & LAN CO-OP";
        switch (ui->cursor) {
            case NI_ROOM_CODE:     *l1 = "Shared room code for internet co-op (no VPN needed)."; *l2 = "Enter to type, or Ctrl+V to paste from clipboard."; break;
            case NI_ONLINE_CREATE: *l1 = "Create an online room as P1 & copy code to clipboard."; *l2 = "Share the code with P2 (both need the same ROM)."; break;
            case NI_ONLINE_JOIN:   *l1 = "Join the room code above as Player 2."; *l2 = "Connects peer-to-peer with automatic relay fallback."; break;
            case NI_LAN_HOST:      *l1 = "Host a direct LAN game on UDP port 27888 as Player 1."; *l2 = "Lowest latency for two PCs on the same Wi-Fi/router."; break;
            case NI_LAN_SCAN:      *l1 = "Broadcast on your local network to find a LAN Host."; *l2 = "Discovered IP fills in automatically next to IP."; break;
            case NI_LAN_IP:        *l1 = "Target LAN Host IPv4 address. Enter to edit manually."; *l2 = "Press Enter when a host is discovered to grab its IP."; break;
            case NI_LAN_JOIN:      *l1 = "Join the LAN Host IP above as Player 2."; *l2 = "Ensure the Host started LAN Host first."; break;
            case NI_LAN_DELAY:     *l1 = "Input delay buffer in frames (2-3 LAN, 5-8 Online)."; *l2 = "Higher delay reduces stutter on distant connections."; break;
            case NI_LAN_DISC:      *l1 = "Disconnect from active Online or LAN session."; *l2 = "Returns immediately to local single/2-player mode."; break;
            default: *l1 = ""; *l2 = ""; break;
        }
    } else if (ui->tab == TAB_RA) {
        *tag = "RETROACHIEVEMENTS";
        static char s_ra_desc1[160];
        static char s_ra_desc2[160];
        if (ui->cursor == RI_ENABLED) {
            *l1 = "Enable or disable RetroAchievements tracking (Softcore mode).";
            *l2 = "Supports US, JP, EU Probotector & recognized ROM hacks.";
        } else if (ui->cursor == RI_POPUPS) {
            *l1 = "Show armored unlock banners in the top-right during gameplay.";
            *l2 = "Turn OFF if you prefer tracking unlocks only in this tab.";
        } else if (ui->cursor == RI_USERNAME) {
            *l1 = "Your retroachievements.org username (Enter to type, Ctrl+V paste).";
            *l2 = "Stored in Contra Hard Comp.ini after signing in.";
        } else if (ui->cursor == RI_PASSWORD) {
            *l1 = "Your RA password (used once to obtain a session token).";
            *l2 = "SECURITY: password is NEVER written to disk.";
        } else if (ui->cursor == RI_LOGIN_LOGOUT) {
            *l1 = "Sign in to retroachievements.org or sign out & clear token.";
            *l2 = "Network requests run in background without frame drops.";
        } else {
            RaAchItem it;
            if (ra_get_achievement(ui->cursor - RI_ACH_START, &it)) {
                snprintf(s_ra_desc1, sizeof(s_ra_desc1), "%s (%u pts) - %s",
                         it.title, it.points, it.unlocked ? "UNLOCKED" : "LOCKED");
                snprintf(s_ra_desc2, sizeof(s_ra_desc2), "%s", it.desc);
                *l1 = s_ra_desc1;
                *l2 = s_ra_desc2;
            } else {
                *l1 = "Load a recognized ROM and sign in to view achievements.";
                *l2 = "";
            }
        }
    } else {
        *tag = "FUN & EXPERIMENTAL MODES";
        if (ui->cursor == FI_GUNSLINGER) {
            *l1 = "[EXP] Shuffles all 16 weapons from all 4 characters per run.";
            *l2 = "4 unique weapons in 1P (8 unique in 2P) - zero duplicates!";
        } else {
            *l1 = "Recolors Player 2 when both players pick the same character.";
            *l2 = "Requires 2P SAME CHAR: ON in the GAMEPLAY tab to activate.";
        }
    }
}

/* ===== Visual Sega Genesis 6-Button Controller Renderer ===== */
static void render_sega_pad(u32 *fb, const UIState *ui, const AppConfig *cfg, u32 now_ms) {
    /* Right armored steel panel card */
    draw_bevel_panel(fb, 322, 54, 298, 238, 0xFF0E131Cu, 0xFF4A5A70u, 0xFF070A0Fu, 1);

    int active_kb = (ui->cursor >= CI_BIND_0 && ui->cursor <= CI_BIND_LAST)
                    ? (ui->cursor - CI_BIND_0) : -1;
    int rebind_kb = ui->rebinding_idx;
    int pulse_on = ((now_ms / 180u) & 1u) != 0;

    u32 col_gold  = 0xFFFFC038u;
    u32 col_alert = pulse_on ? 0xFFFF4830u : 0xFFFF9820u;

    const int LX = 395;
    const int RX = 547;
    const int CY = 136;

    /* Top-right MODE shoulder button (drawn slightly taller so it seats into the wing rim) */
    {
        int sel = (active_kb == KB_MODE);
        int reb = (rebind_kb == KB_MODE);
        u32 mc = reb ? col_alert : (sel ? col_gold : 0xFF28303Eu);
        fill_round_rect(fb, 524, 74, 44, 18, 3, mc);
        draw_border(fb, 524, 74, 44, 18, (reb || sel) ? 0xFFFFFFFFu : 0xFF56647Au);
        draw_text_centered(fb, 524, 77, 44, "MODE", (reb || sel) ? 0xFF0A0D12u : 0xFFD8E2F0u);
    }

    /* Symmetric dual-wing Sega Genesis 6-button shell */
    /* 1. Drop shadow (+2px Y) */
    fill_circle(fb, LX, CY + 2, 47, 0xFF07090Du);
    fill_circle(fb, RX, CY + 2, 47, 0xFF07090Du);
    fill_rect(fb, LX, 93, RX - LX, 82, 0xFF07090Du);
    /* 2. Outer steel highlight bevel rim */
    fill_circle(fb, LX, CY, 47, 0xFF3E4858u);
    fill_circle(fb, RX, CY, 47, 0xFF3E4858u);
    fill_rect(fb, LX, 91, RX - LX, 82, 0xFF3E4858u);
    /* 3. Main charcoal body */
    fill_circle(fb, LX, CY, 45, 0xFF1F242Eu);
    fill_circle(fb, RX, CY, 45, 0xFF1F242Eu);
    fill_rect(fb, LX, 93, RX - LX, 78, 0xFF1F242Eu);
    /* 4. Inner recessed dark face plate */
    fill_circle(fb, LX, CY, 41, 0xFF161A22u);
    fill_circle(fb, RX, CY, 41, 0xFF161A22u);
    fill_rect(fb, LX, 97, RX - LX, 70, 0xFF161A22u);

    /* Center branding stripe */
    fill_rect(fb, 443, 102, 56, 2, 0xFF982420u);
    draw_text_centered(fb, 431, 107, 80, "SEGA 6-BTN", 0xFF6A7D96u);

    /* Left D-Pad circular dish (centered at LX, CY) */
    fill_circle(fb, LX, CY, 30, 0xFF0C0F15u);
    draw_circle_ring(fb, LX, CY, 31, 30, 0xFF344052u);
    /* D-Pad base cross */
    fill_round_rect(fb, 387, 112, 16, 48, 2, 0xFF232934u);
    fill_round_rect(fb, 371, 128, 48, 16, 2, 0xFF232934u);
    /* Individual symmetric D-Pad direction pads */
    const int d_idx[4] = { KB_UP, KB_DOWN, KB_LEFT, KB_RIGHT };
    for (int d = 0; d < 4; d++) {
        int kb = d_idx[d];
        const PadBtnHit *b = &s_pad_hits[kb];
        int sel = (active_kb == kb);
        int reb = (rebind_kb == kb);
        u32 fill = reb ? col_alert : (sel ? col_gold : 0xFF2D3544u);
        fill_round_rect(fb, b->x + 1, b->y + 1, b->w - 2, b->h - 2, 2, fill);
        if (sel || reb) {
            draw_border(fb, b->x, b->y, b->w, b->h, 0xFFFFFFFFu);
        }
    }
    fill_circle(fb, LX, CY, 5, 0xFF141820u);

    /* Center START pill */
    {
        int sel = (active_kb == KB_START);
        int reb = (rebind_kb == KB_START);
        u32 sc = reb ? col_alert : (sel ? col_gold : 0xFF2D3544u);
        fill_round_rect(fb, 454, 130, 34, 12, 5, sc);
        draw_border(fb, 454, 130, 34, 12, (reb || sel) ? 0xFFFFFFFFu : 0xFF56647Au);
        draw_text_centered(fb, 450, 146, 42, "START", reb ? col_alert : (sel ? col_gold : 0xFF8C9EB6u));
    }

    /* Right 6-button cluster dish (centered at RX, CY, radius 39) */
    fill_circle(fb, RX, CY, 39, 0xFF0C0F15u);
    draw_circle_ring(fb, RX, CY, 40, 39, 0xFF344052u);

    /* Top small row: X, Y, Z (radius 8, all strictly inside dish) */
    const int xyz_idx[3] = { KB_X, KB_Y, KB_Z };
    const char *xyz_lbl[3] = { "X", "Y", "Z" };
    for (int i = 0; i < 3; i++) {
        int kb = xyz_idx[i];
        const PadBtnHit *b = &s_pad_hits[kb];
        int cx = b->x + b->w / 2;
        int cy = b->y + b->h / 2;
        int sel = (active_kb == kb);
        int reb = (rebind_kb == kb);
        u32 fill = reb ? col_alert : (sel ? col_gold : 0xFF394254u);
        fill_circle(fb, cx, cy, 8, fill);
        draw_circle_ring(fb, cx, cy, 8, 8, (sel || reb) ? 0xFFFFFFFFu : 0xFF5B6982u);
        draw_text(fb, cx - 4, cy - 4, xyz_lbl[i], (sel || reb) ? 0xFF0A0D12u : 0xFFE2EBF6u);
    }

    /* Bottom large row: A, B, C (radius 10, all strictly inside dish) */
    const int abc_idx[3] = { KB_A, KB_B, KB_C };
    const char *abc_lbl[3] = { "A", "B", "C" };
    for (int i = 0; i < 3; i++) {
        int kb = abc_idx[i];
        const PadBtnHit *b = &s_pad_hits[kb];
        int cx = b->x + b->w / 2;
        int cy = b->y + b->h / 2;
        int sel = (active_kb == kb);
        int reb = (rebind_kb == kb);
        u32 fill = reb ? col_alert : (sel ? col_gold : 0xFF28303Eu);
        fill_circle(fb, cx, cy, 10, fill);
        draw_circle_ring(fb, cx, cy, 10, 10, (sel || reb) ? 0xFFFFFFFFu : 0xFF586780u);
        draw_text(fb, cx - 4, cy - 4, abc_lbl[i], (sel || reb) ? 0xFF0A0D12u : 0xFFF2F6FCu);
    }

    /* Device indicator badge below pad */
    char dev_hdr[48];
    if (ui->ctrl_device == 0) {
        snprintf(dev_hdr, sizeof(dev_hdr), "P%d - KEYBOARD", ui->ctrl_player + 1);
    } else {
        int port = (ui->ctrl_player == 0) ? cfg->gp_port_p1 : cfg->gp_port_p2;
        if (port == 0)      snprintf(dev_hdr, sizeof(dev_hdr), "P%d - GAMEPAD 1", ui->ctrl_player + 1);
        else if (port == 1) snprintf(dev_hdr, sizeof(dev_hdr), "P%d - GAMEPAD 2", ui->ctrl_player + 1);
        else                snprintf(dev_hdr, sizeof(dev_hdr), "P%d - GAMEPAD OFF", ui->ctrl_player + 1);
    }
    draw_text_centered(fb, 330, 191, 282, dev_hdr, 0xFFFFC040u);

    /* Armored Action Callout Card below the pad */
    draw_bevel_panel(fb, 332, 206, 278, 76, 0xFF101620u, 0xFF4A5A70u, 0xFF070A0Fu, 0);
    fill_rect(fb, 333, 207, 3, 74, rebind_kb >= 0 ? col_alert : 0xFFD82820u);
    fill_rect(fb, 336, 207, 1, 74, rebind_kb >= 0 ? 0xFFFFFFFFu : 0xFFFFB830u);

    int show_kb = (rebind_kb >= 0) ? rebind_kb : active_kb;
    if (show_kb >= 0 && show_kb < KEY_BIND_COUNT) {
        char bn[32], line_bind[64];
        if (ui->ctrl_device == 0) {
            const int *arr = (ui->ctrl_player == 0) ? cfg->keys_p1 : cfg->keys_p2;
            ui_vk_name(arr[show_kb], bn, sizeof(bn));
        } else {
            const int *arr = (ui->ctrl_player == 0) ? cfg->gp_binds_p1 : cfg->gp_binds_p2;
            ui_gp_btn_name(arr[show_kb], bn, sizeof(bn));
        }
        draw_text_clipped(fb, 344, 215, 602, s_bind_roles[show_kb], 0xFFF0F4FAu);
        snprintf(line_bind, sizeof(line_bind), "CURRENT: [%s]", bn);
        draw_text_clipped(fb, 344, 236, 602, line_bind, rebind_kb >= 0 ? col_alert : col_gold);
        if (rebind_kb >= 0) {
            draw_text_clipped(fb, 344, 258, 602,
                              ui->ctrl_device == 0 ? "PRESS ANY KEY NOW (ESC=CANCEL)"
                                                   : "PRESS GAMEPAD BTN (ESC=CANCEL)",
                              col_alert);
        } else {
            draw_text_clipped(fb, 344, 258, 602, "CLICK PAD OR PRESS ENTER", 0xFFA4B4C8u);
        }
    } else {
        draw_text_clipped(fb, 344, 216, 602, "CLICK ANY BUTTON ON THE PAD", 0xFFF0F4FAu);
        draw_text_clipped(fb, 344, 236, 602, "OR SELECT A ROW ON THE LEFT", 0xFFA4B4C8u);
        draw_text_clipped(fb, 344, 256, 602, "TO REMAP KEYBOARD / GAMEPAD", col_gold);
    }
}

static void render_controls_tab(u32 *fb, const UIState *ui, const AppConfig *cfg, u32 now_ms) {
    /* Left Panel: armored steel binding list */
    draw_bevel_panel(fb, 20, 54, 294, 238, 0xFF0E131Cu, 0xFF4A5A70u, 0xFF070A0Fu, 1);

    const char *preset_str = "";
    if (ui->ctrl_device == 0) {
        int pr = (ui->ctrl_player == 0) ? cfg->kb_preset_p1 : cfg->kb_preset_p2;
        if (ui->ctrl_player == 0) preset_str = (pr == 0) ? "ARROWS+ZXC" : ((pr == 1) ? "WASD+JKL" : "CUSTOM");
        else                      preset_str = (pr == 0) ? "IJKL+UOP"   : ((pr == 1) ? "NUMPAD"   : "CUSTOM");
    } else {
        preset_str = (cfg->gamepad_layout == GP_LAYOUT_CLASSIC_GENESIS) ? "CLASSIC" : "MODERN";
    }

    char top_lbl[3][32];
    char top_val[3][32];
    snprintf(top_lbl[0], 32, "PLAYER");
    snprintf(top_val[0], 32, "< P%d >", ui->ctrl_player + 1);
    snprintf(top_lbl[1], 32, "DEVICE");
    if (ui->ctrl_device == 0) {
        snprintf(top_val[1], 32, "< KEYBOARD >");
    } else {
        int port = (ui->ctrl_player == 0) ? cfg->gp_port_p1 : cfg->gp_port_p2;
        snprintf(top_val[1], 32, "< %s >", port == 0 ? "PAD 1" : (port == 1 ? "PAD 2" : "PAD OFF"));
    }
    snprintf(top_lbl[2], 32, "PRESET");
    snprintf(top_val[2], 32, "< %s >", preset_str);

    for (int r = 0; r < 3; r++) {
        int ry = 57 + r * 14;
        int sel = (ui->cursor == r);
        if (sel) {
            fill_rect(fb, 23, ry, 288, 13, 0xFF282026u);
            fill_rect(fb, 23, ry, 3, 13, 0xFFE83024u);
            fill_rect(fb, 26, ry, 1, 13, 0xFFFFB830u);
        }
        draw_text(fb, 32, ry + 3, top_lbl[r], sel ? 0xFFFFFFFFu : 0xFF9AA8BCu);
        draw_text_right(fb, 305, ry + 3, top_val[r], sel ? 0xFFFFD048u : 0xFFC8D4E4u);
    }

    fill_rect(fb, 26, 100, 282, 1, 0xFF344052u);

    const int *keys = (ui->ctrl_player == 0) ? cfg->keys_p1 : cfg->keys_p2;
    const int *gps  = (ui->ctrl_player == 0) ? cfg->gp_binds_p1 : cfg->gp_binds_p2;
    int pulse_on = ((now_ms / 180u) & 1u) != 0;

    for (int i = 0; i < KEY_BIND_COUNT; i++) {
        int ry = 103 + i * 14;
        int sel = (ui->cursor == CI_BIND_0 + i);
        int reb = (ui->rebinding_idx == i);
        if (reb) {
            fill_rect(fb, 23, ry, 288, 13, pulse_on ? 0xFF5A2414u : 0xFF3E180Eu);
            fill_rect(fb, 23, ry, 3, 13, 0xFFFF4830u);
            fill_rect(fb, 26, ry, 1, 13, 0xFFFFD048u);
        } else if (sel) {
            fill_rect(fb, 23, ry, 288, 13, 0xFF282026u);
            fill_rect(fb, 23, ry, 3, 13, 0xFFE83024u);
            fill_rect(fb, 26, ry, 1, 13, 0xFFFFB830u);
        }
        char vbuf[32];
        if (reb) {
            snprintf(vbuf, sizeof(vbuf), "[PRESS...]");
        } else {
            char bn[24];
            if (ui->ctrl_device == 0) ui_vk_name(keys[i], bn, sizeof(bn));
            else                      ui_gp_btn_name(gps[i], bn, sizeof(bn));
            snprintf(vbuf, sizeof(vbuf), "[%s]", bn);
        }
        draw_text(fb, 32, ry + 3, s_bind_short[i], (sel || reb) ? 0xFFFFFFFFu : 0xFFBCCADCu);
        draw_text_right(fb, 305, ry + 3, vbuf, reb ? 0xFFFFD060u : (sel ? 0xFFFFD048u : 0xFFC0CEDEu));
    }

    fill_rect(fb, 26, 272, 282, 1, 0xFF344052u);
    int rsel = (ui->cursor == CI_RESET_DEFAULTS);
    if (rsel) {
        fill_rect(fb, 23, 275, 288, 14, 0xFF282026u);
        fill_rect(fb, 23, 275, 3, 14, 0xFFE83024u);
        fill_rect(fb, 26, 275, 1, 14, 0xFFFFB830u);
    }
    draw_text_centered(fb, 23, 278, 288, "RESET ALL DEFAULTS", rsel ? 0xFFFFFFFFu : 0xFFA4B4C8u);

    /* Right Panel: Visual Sega Genesis 6-Button Controller */
    render_sega_pad(fb, ui, cfg, now_ms);
}

static void render_standard_tab(u32 *fb, const UIState *ui, const AppConfig *cfg,
                                const Netplay *np, int rom_loaded) {
    static const char *s_filter_names[3] = { "SHARP BILINEAR", "NEAREST PIXEL", "CRT SCANLINES" };
    char lbl[12][40];
    char val[12][48];
    int  cnt = tab_item_count(ui->tab);
    int  host_locked = is_net_client_locked(np);

    if (ui->tab == TAB_GAME) {
        int has_save = savestate_slot_exists(cfg->save_slot);
        snprintf(lbl[GI_RESUME],     40, "RESUME");            snprintf(val[GI_RESUME],     48, rom_loaded ? "PLAY" : "LAUNCHER");
        snprintf(lbl[GI_ROM_INSERT], 40, "INSERT ROM");        snprintf(val[GI_ROM_INSERT], 48, "BROWSE...");
        snprintf(lbl[GI_ROM_EJECT],  40, "EJECT ROM");         snprintf(val[GI_ROM_EJECT],  48, rom_loaded ? "EJECT" : "EMPTY");
        snprintf(lbl[GI_SAVE_SLOT],  40, "SAVE SLOT");         snprintf(val[GI_SAVE_SLOT],  48, "< %d (%s) >", cfg->save_slot, has_save ? "SAVED" : "EMPTY");
        snprintf(lbl[GI_SAVE_NOW],   40, "QUICK SAVE");        snprintf(val[GI_SAVE_NOW],   48, "F5");
        snprintf(lbl[GI_LOAD_NOW],   40, "QUICK LOAD");        snprintf(val[GI_LOAD_NOW],   48, "F8");
        snprintf(lbl[GI_RESET],      40, "RESET GAME");        snprintf(val[GI_RESET],      48, "A+B+C+START");
        snprintf(lbl[GI_EXIT],       40, "EXIT CLIENT");       snprintf(val[GI_EXIT],       48, "");
    } else if (ui->tab == TAB_GAMEPLAY) {
        if (host_locked) {
            if (np->has_host_rules) {
                const NetSessionRules *hr = &np->host_rules;
                snprintf(lbl[PI_LIFE_MODE],    40, "LIFE SYSTEM");     snprintf(val[PI_LIFE_MODE],    48, "%s [HOST]", hr->jp_3hit_lifebar ? "3-HIT (JP)" : "1-HIT (CLASSIC)");
                snprintf(lbl[PI_UNLIM_CONT],   40, "CONTINUES");       snprintf(val[PI_UNLIM_CONT],   48, "%s [HOST]", hr->jp_unlim_cont ? "UNLIMITED (JP)" : "5 LIMITED");
                snprintf(lbl[PI_START_LIVES],  40, "STARTING LIVES");  snprintf(val[PI_START_LIVES],  48, "%d [HOST]", hr->starting_lives ? hr->starting_lives : 3);
                snprintf(lbl[PI_SAME_CHAR],    40, "2P SAME CHAR");    snprintf(val[PI_SAME_CHAR],    48, "%s [HOST]", hr->same_char_2p ? "ON (ALLOW)" : "OFF (UNIQUE)");
                snprintf(lbl[PI_SKIP_SCENES],  40, "SKIP CUTSCENES");  snprintf(val[PI_SKIP_SCENES],  48, "%s [HOST]", hr->skip_cutscenes ? "ON (START/B/C)" : "OFF (ORIGINAL)");
                snprintf(lbl[PI_SPRITE_LIMIT], 40, "NO SPRITE LIMIT"); snprintf(val[PI_SPRITE_LIMIT], 48, "%s [HOST]", hr->no_sprite_limit ? "ON" : "OFF");
            } else {
                snprintf(lbl[PI_LIFE_MODE],    40, "LIFE SYSTEM");     snprintf(val[PI_LIFE_MODE],    48, "SYNCING... [HOST]");
                snprintf(lbl[PI_UNLIM_CONT],   40, "CONTINUES");       snprintf(val[PI_UNLIM_CONT],   48, "SYNCING... [HOST]");
                snprintf(lbl[PI_START_LIVES],  40, "STARTING LIVES");  snprintf(val[PI_START_LIVES],  48, "SYNCING... [HOST]");
                snprintf(lbl[PI_SAME_CHAR],    40, "2P SAME CHAR");    snprintf(val[PI_SAME_CHAR],    48, "SYNCING... [HOST]");
                snprintf(lbl[PI_SKIP_SCENES],  40, "SKIP CUTSCENES");  snprintf(val[PI_SKIP_SCENES],  48, "SYNCING... [HOST]");
                snprintf(lbl[PI_SPRITE_LIMIT], 40, "NO SPRITE LIMIT"); snprintf(val[PI_SPRITE_LIMIT], 48, "SYNCING... [HOST]");
            }
        } else {
            snprintf(lbl[PI_LIFE_MODE],    40, "LIFE SYSTEM");     snprintf(val[PI_LIFE_MODE],    48, "< %s >", cfg->jp_3hit_lifebar ? "3-HIT (JP)" : "1-HIT (CLASSIC)");
            snprintf(lbl[PI_UNLIM_CONT],   40, "CONTINUES");       snprintf(val[PI_UNLIM_CONT],   48, "< %s >", cfg->jp_unlim_cont ? "UNLIMITED (JP)" : "5 LIMITED");
            snprintf(lbl[PI_START_LIVES],  40, "STARTING LIVES");  snprintf(val[PI_START_LIVES],  48, "< %d >", cfg->starting_lives);
            snprintf(lbl[PI_SAME_CHAR],    40, "2P SAME CHAR");    snprintf(val[PI_SAME_CHAR],    48, "< %s >", cfg->same_char_2p ? "ON (ALLOW)" : "OFF (UNIQUE)");
            snprintf(lbl[PI_SKIP_SCENES],  40, "SKIP CUTSCENES");  snprintf(val[PI_SKIP_SCENES],  48, "< %s >", cfg->skip_cutscenes ? "ON (START/B/C)" : "OFF (ORIGINAL)");
            snprintf(lbl[PI_SPRITE_LIMIT], 40, "NO SPRITE LIMIT"); snprintf(val[PI_SPRITE_LIMIT], 48, "< %s >", cfg->no_sprite_limit ? "ON" : "OFF");
        }
    } else if (ui->tab == TAB_VIDEO_AUDIO) {
        snprintf(lbl[VI_RES],         40, "RESOLUTION");       snprintf(val[VI_RES],         48, "< %s >", g_res_presets[cfg->res_index].label);
        snprintf(lbl[VI_FULLSCREEN],  40, "DISPLAY MODE");     snprintf(val[VI_FULLSCREEN],  48, "< %s >", cfg->fullscreen ? "FULLSCREEN" : "WINDOWED");
        snprintf(lbl[VI_ASPECT],      40, "ASPECT RATIO");     snprintf(val[VI_ASPECT],      48, "< %s >", cfg->aspect == ASPECT_CLASSIC_4_3 ? "4:3 CLASSIC" : "16:9 FULL");
        snprintf(lbl[VI_FILTER],        40, "VIDEO FILTER");     snprintf(val[VI_FILTER],        48, "< %s >", s_filter_names[cfg->filter]);
        snprintf(lbl[VI_SMOOTH_RASTER], 40, "SMOOTH RASTER 3D"); snprintf(val[VI_SMOOTH_RASTER], 48, "< %s >", cfg->smooth_raster ? "ON (2X)" : "OFF");
        snprintf(lbl[VI_TEX_PACK],      40, "HD TEXTURE PACK");
        if (cfg->tex_pack[0]) {
            snprintf(val[VI_TEX_PACK], 48, "< %.24s (%d) >", cfg->tex_pack, texpack_get_loaded_count());
        } else {
            int npk = texpack_get_pack_count();
            snprintf(val[VI_TEX_PACK], 48, npk > 0 ? "< OFF (%d FOUND) >" : "< OFF (NO PACKS) >", npk);
        }
        snprintf(lbl[VI_DUMP_TILES],    40, "DUMP TILES (PNG)"); snprintf(val[VI_DUMP_TILES],    48, cfg->dump_tiles ? "< ON (%d) >" : "< OFF >", texpack_get_dumped_count());
        snprintf(lbl[VI_AUDIO_MODE],    40, "AUDIO CHANNELS");   snprintf(val[VI_AUDIO_MODE],    48, "< %s >", cfg->audio_mono ? "MONO" : "STEREO");
        snprintf(lbl[VI_GUNFIRE_SFX], 40, "GUNFIRE SFX");      snprintf(val[VI_GUNFIRE_SFX], 48, "< %s >", cfg->uninterrupted_gunfire ? "UNINTERRUPTED" : "ORIGINAL");
        snprintf(lbl[VI_VOLUME],      40, "MASTER VOLUME");    snprintf(val[VI_VOLUME],      48, "%d%%", cfg->volume);
        snprintf(lbl[VI_HUD],         40, "TOP FPS HUD");      snprintf(val[VI_HUD],         48, "< %s >", cfg->show_hud ? "ON" : "OFF");
    } else if (ui->tab == TAB_FUN) {
        snprintf(lbl[FI_GUNSLINGER],     40, "GUNSLINGER [EXP]");
        snprintf(lbl[FI_COLOURED_TWINS], 40, "COLOURED TWINS");
        if (host_locked) {
            if (np->has_host_rules) {
                snprintf(val[FI_GUNSLINGER],     48, "%s [HOST]", np->host_rules.gunslinger_mode ? "ON (RANDOM 16)" : "OFF");
                snprintf(val[FI_COLOURED_TWINS], 48, "%s [HOST]", np->host_rules.coloured_twins ? "ON" : "OFF");
            } else {
                snprintf(val[FI_GUNSLINGER],     48, "SYNCING... [HOST]");
                snprintf(val[FI_COLOURED_TWINS], 48, "SYNCING... [HOST]");
            }
        } else {
            snprintf(val[FI_GUNSLINGER],     48, "< %s >", cfg->gunslinger_mode ? "ON (RANDOM 16)" : "OFF");
            if (!cfg->same_char_2p) {
                snprintf(val[FI_COLOURED_TWINS], 48, "LOCKED (NEED 2P SAME CHAR)");
            } else {
                snprintf(val[FI_COLOURED_TWINS], 48, "< %s >", cfg->coloured_twins ? "ON" : "OFF");
            }
        }
    } else {
        snprintf(lbl[NI_ROOM_CODE],     40, "ROOM CODE");      snprintf(val[NI_ROOM_CODE],     48, ui->editing_room ? "[%s_]" : "[%s]", cfg->room_code);
        snprintf(lbl[NI_ONLINE_CREATE], 40, "CREATE ONLINE");  snprintf(val[NI_ONLINE_CREATE], 48, ui->true_1p_mode ? "LOCKED (1P)" : "HOST P1");
        snprintf(lbl[NI_ONLINE_JOIN],   40, "JOIN ONLINE");    snprintf(val[NI_ONLINE_JOIN],   48, ui->true_1p_mode ? "LOCKED (1P)" : "JOIN P2");
        snprintf(lbl[NI_LAN_HOST],      40, "HOST LAN GAME");  snprintf(val[NI_LAN_HOST],      48, ui->true_1p_mode ? "LOCKED (1P)" : "UDP %u", cfg->lan_port);
        snprintf(lbl[NI_LAN_SCAN],      40, "SCAN LAN HOSTS"); snprintf(val[NI_LAN_SCAN],      48, ui->true_1p_mode ? "LOCKED (1P)" : (np->discovered_ip[0] ? np->discovered_ip : "SEARCH"));
        snprintf(lbl[NI_LAN_IP],        40, "LAN HOST IP");    snprintf(val[NI_LAN_IP],        48, ui->editing_ip ? "[%s_]" : "%s", cfg->lan_ip);
        snprintf(lbl[NI_LAN_JOIN],      40, "JOIN LAN GAME");  snprintf(val[NI_LAN_JOIN],      48, ui->true_1p_mode ? "LOCKED (1P)" : "CONNECT");
        snprintf(lbl[NI_LAN_DELAY],     40, "INPUT DELAY");    snprintf(val[NI_LAN_DELAY],     48, "< %d FRAMES >", cfg->lan_delay);
        snprintf(lbl[NI_LAN_DISC],      40, "DISCONNECT");     snprintf(val[NI_LAN_DISC],      48, np->role == NET_OFF ? "LOCAL" : "STOP");
    }

    draw_bevel_panel(fb, 20, 54, 600, 238, 0xFF0E131Cu, 0xFF4A5A70u, 0xFF070A0Fu, 1);

    int row_h = (cnt >= 11) ? 20 : ((cnt >= 9) ? 22 : 25);
    int y0 = (cnt >= 9) ? 58 : 62;
    for (int i = 0; i < cnt; i++) {
        int ry = y0 + i * row_h;
        int sel = (i == ui->cursor);
        if (sel) {
            fill_rect(fb, 26, ry, 588, row_h - 3, 0xFF282026u);
            fill_rect(fb, 26, ry, 3, row_h - 3, 0xFFE83024u);
            fill_rect(fb, 29, ry, 1, row_h - 3, 0xFFFFB830u);
        }
        int locked = (host_locked && (ui->tab == TAB_GAMEPLAY || ui->tab == TAB_FUN)) ||
                     (ui->tab == TAB_FUN && i == FI_COLOURED_TWINS && !cfg->same_char_2p);
        int ty = ry + (row_h - 11) / 2;
        draw_text(fb, 40, ty, lbl[i], locked ? 0xFF6C7D94u : (sel ? 0xFFFFFFFFu : 0xFFBCCADCu));

        /* Visual armored volume gauge in VIDEO/AUDIO tab */
        if (ui->tab == TAB_VIDEO_AUDIO && i == VI_VOLUME) {
            int bx = 390, bw = 140, bh = 8, by = ty;
            fill_rect(fb, bx, by, bw, bh, 0xFF0B0F16u);
            draw_border(fb, bx, by, bw, bh, sel ? 0xFFFFC040u : 0xFF4A5A70u);
            int fill_w = (bw - 2) * cfg->volume / 100;
            if (fill_w > 0) {
                fill_rect(fb, bx + 1, by + 1, fill_w, bh - 2, sel ? 0xFFFFA828u : 0xFFD84820u);
                fill_rect(fb, bx + 1, by + 1, fill_w, 2, sel ? 0xFFFFE060u : 0xFFFF8830u);
            }
            draw_text_right(fb, 598, ty, val[i], sel ? 0xFFFFD048u : 0xFFC8D4E4u);
        } else {
            draw_text_right(fb, 598, ty, val[i],
                            locked ? 0xFF6C7D94u : (sel ? 0xFFFFD048u : 0xFFC0CEDEu));
        }
    }

    /* Live Netplay status line inside bottom of NETPLAY tab */
    if (ui->tab == TAB_NETPLAY) {
        fill_rect(fb, 26, 266, 588, 20, 0xFF101620u);
        draw_border(fb, 26, 266, 588, 20, ui->true_1p_mode ? 0xFFE83024u : (np->state == NET_STATE_CONNECTED ? 0xFF30D080u : 0xFF4A5A70u));
        char net_line[128];
        if (ui->true_1p_mode) {
            snprintf(net_line, sizeof(net_line), "TRUE 1P MODE - RESET & PICK 2P FOR NETPLAY");
        } else {
            snprintf(net_line, sizeof(net_line), "STATUS: %.58s", np->status_msg);
        }
        draw_text_clipped(fb, 34, 272, 606, net_line,
                          ui->true_1p_mode ? 0xFFFF7858u : (np->state == NET_STATE_CONNECTED ? 0xFF60FF9Cu : 0xFFFFC040u));
    }
}

static void render_ra_tab(u32 *fb, const UIState *ui, const AppConfig *cfg) {
    RaStatus st;
    ra_get_status(&st);

    draw_bevel_panel(fb, 20, 54, 600, 238, 0xFF0E131Cu, 0xFF4A5A70u, 0xFF070A0Fu, 1);

    char masked_pass[68];
    size_t plen = strlen(ui->ra_pass_buf);
    if (plen > 32) plen = 32;
    memset(masked_pass, '*', plen);
    masked_pass[plen] = '\0';

    char lbl[RI_FIXED_COUNT][28];
    char val[RI_FIXED_COUNT][72];
    snprintf(lbl[RI_ENABLED],  28, "RETROACHIEVEMENTS");
    snprintf(val[RI_ENABLED],  72, "< %s >", cfg->ra_enabled ? "ON (SOFTCORE)" : "OFF");
    snprintf(lbl[RI_POPUPS],   28, "POPUP ALERTS");
    snprintf(val[RI_POPUPS],   72, "< %s >", cfg->ra_popups ? "ON" : "OFF");
    snprintf(lbl[RI_USERNAME], 28, "USERNAME");
    snprintf(val[RI_USERNAME], 72, ui->editing_ra_user ? "[%s_]" : "[%s]",
             cfg->ra_user[0] ? cfg->ra_user : (ui->editing_ra_user ? "" : "ENTER NAME"));
    snprintf(lbl[RI_PASSWORD], 28, "PASSWORD");
    snprintf(val[RI_PASSWORD], 72, ui->editing_ra_pass ? "[%s_]" : (st.logged_in ? "[TOKEN SAVED]" : "[%s]"),
             st.logged_in ? "" : (plen ? masked_pass : (ui->editing_ra_pass ? "" : "ENTER PASS")));
    snprintf(lbl[RI_LOGIN_LOGOUT], 28, st.logged_in ? "SESSION" : "SIGN IN");
    snprintf(val[RI_LOGIN_LOGOUT], 72, st.logged_in ? "LOGOUT" : (st.logging_in ? "CONNECTING..." : "LOGIN TO RA"));

    for (int r = 0; r < RI_FIXED_COUNT; r++) {
        int ry = 58 + r * 17;
        int sel = (ui->cursor == r);
        if (sel) {
            fill_rect(fb, 26, ry, 510, 15, 0xFF282026u);
            fill_rect(fb, 26, ry, 3, 15, 0xFFE83024u);
            fill_rect(fb, 29, ry, 1, 15, 0xFFFFB830u);
        }
        draw_text(fb, 38, ry + 4, lbl[r], sel ? 0xFFFFFFFFu : 0xFFBCCADCu);
        draw_text_right(fb, 530, ry + 4, val[r], sel ? 0xFFFFD048u : 0xFFC0CEDEu);
    }

    /* Right-hand Armored User Avatar Profile Card */
    {
        draw_bevel_panel(fb, 544, 58, 70, 84, 0xFF101620u,
                         st.logged_in ? 0xFFFFC040u : 0xFF4A5A70u, 0xFF070A0Fu, 0);
        fill_rect(fb, 553, 62, 52, 52, 0xFF07090Du);
        draw_border(fb, 553, 62, 52, 52, st.logged_in ? 0xFFFFC040u : 0xFF4A5A70u);
        static u32 avatar_buf[RA_AVATAR_SIZE * RA_AVATAR_SIZE];
        if (ra_get_user_avatar(avatar_buf, RA_AVATAR_SIZE)) {
            for (int ay = 0; ay < RA_AVATAR_SIZE; ay++) {
                u32 *dst = fb + (64 + ay) * UI_TEX_W + 555;
                const u32 *src = avatar_buf + ay * RA_AVATAR_SIZE;
                memcpy(dst, src, RA_AVATAR_SIZE * sizeof(u32));
            }
        } else {
            draw_text_centered(fb, 555, 84, 48, "RA", st.logged_in ? 0xFFFFC040u : 0xFF5D6E84u);
        }
        draw_text_centered(fb, 546, 118, 66, st.logged_in ? "ONLINE" : "GUEST",
                           st.logged_in ? 0xFF60FF9Cu : 0xFF8AA0B8u);
        if (st.logged_in) {
            char sc[20];
            snprintf(sc, sizeof(sc), "%uPT", st.user_score);
            draw_text_centered(fb, 546, 130, 66, sc, 0xFFFFD048u);
        } else {
            draw_text_centered(fb, 546, 130, 66, "SOFTCORE", 0xFF6C7D94u);
        }
    }

    /* Live RA status strip */
    fill_rect(fb, 26, 145, 588, 19, 0xFF101620u);
    draw_border(fb, 26, 145, 588, 19, st.logged_in ? (st.game_loaded ? 0xFF30D080u : 0xFFFFB830u) : 0xFF4A5A70u);
    char sline[128];
    if (st.game_loaded) {
        snprintf(sline, sizeof(sline), "RA: %.26s | %d/%d (%d/%d PTS) | SOFTCORE",
                 st.game_title, st.unlocked_count, st.total_count,
                 st.unlocked_points, st.total_points);
    } else {
        snprintf(sline, sizeof(sline), "STATUS: %.60s", st.status_msg);
    }
    draw_text_clipped(fb, 34, 151, 606, sline,
                      st.game_loaded ? 0xFF60FF9Cu : 0xFFFFC040u);

    /* Scrollable achievements list */
    int ach_n = ra_get_achievement_count();
    if (ach_n == 0) {
        draw_text_centered(fb, 26, 218, 588,
                           st.logged_in ? "NO ACHIEVEMENTS LOADED FOR THIS ROM"
                                        : "SIGN IN ABOVE TO VIEW & TRACK ACHIEVEMENTS",
                           0xFF7D8FA6u);
        return;
    }

    int ach_list_w = (ach_n > RA_VISIBLE_ROWS) ? 578 : 588;
    int ach_pts_x  = (ach_n > RA_VISIBLE_ROWS) ? 596 : 602;
    for (int v = 0; v < RA_VISIBLE_ROWS; v++) {
        int ai = ui->ra_scroll + v;
        if (ai >= ach_n) break;
        RaAchItem it;
        if (!ra_get_achievement(ai, &it)) continue;
        int ry = 169 + v * 17;
        int sel = (ui->cursor == RI_ACH_START + ai);
        if (sel) {
            fill_rect(fb, 26, ry, ach_list_w, 15, 0xFF282026u);
            fill_rect(fb, 26, ry, 3, 15, 0xFFE83024u);
            fill_rect(fb, 29, ry, 1, 15, 0xFFFFB830u);
        }
        const char *badge = it.unlocked ? "[OK]" : "[  ]";
        u32 bcol = it.unlocked ? 0xFFFFD048u : 0xFF6C7D94u;
        draw_text(fb, 34, ry + 4, badge, bcol);
        draw_text_clipped(fb, 72, ry + 4, ach_pts_x - 62, it.title,
                          sel ? 0xFFFFFFFFu : (it.unlocked ? 0xFFFFE89Cu : 0xFFBCCADCu));
        char pts[20];
        snprintf(pts, sizeof(pts), "%u PTS", it.points);
        draw_text_right(fb, ach_pts_x, ry + 4, pts, it.unlocked ? 0xFFFFC040u : 0xFF8AA0B8u);
    }

    /* Vertical armored scrollbar when achievements exceed visible rows */
    if (ach_n > RA_VISIBLE_ROWS) {
        int sb_x = 609, sb_y = 169, sb_w = 5, sb_h = 117;
        fill_rect(fb, sb_x, sb_y, sb_w, sb_h, 0xFF0A0D12u);
        draw_border(fb, sb_x, sb_y, sb_w, sb_h, 0xFF3E4C60u);
        int max_scroll = ach_n - RA_VISIBLE_ROWS;
        int thumb_h = (sb_h - 2) * RA_VISIBLE_ROWS / ach_n;
        if (thumb_h < 14) thumb_h = 14;
        int thumb_range = (sb_h - 2) - thumb_h;
        int thumb_y = sb_y + 1 + (max_scroll > 0 ? (thumb_range * ui->ra_scroll / max_scroll) : 0);
        fill_rect(fb, sb_x + 1, thumb_y, sb_w - 2, thumb_h, 0xFFFFB830u);
    }
}

static void render_ra_popup(u32 *fb, const RaPopup *pop) {
    /* Slide in during first 10%, hold, slide out during last 10% */
    int w = 340, h = 48;
    int x = UI_TEX_W - w - 10;
    int y = 16;
    if (pop->progress_0_1000 < 100) {
        y = -h + ((h + 16) * pop->progress_0_1000) / 100;
    } else if (pop->progress_0_1000 > 900) {
        int t = pop->progress_0_1000 - 900;
        y = 16 - ((h + 24) * t) / 100;
    }

    draw_bevel_panel(fb, x, y, w, h, 0xF4121720u,
                     0xFFFFC040u, 0xFF06080Du, 0);
    /* Left crimson + gold accent stripe */
    fill_rect(fb, x + 1, y + 1, 4, h - 2, 0xFFD82820u);
    fill_rect(fb, x + 5, y + 1, 1, h - 2, 0xFFFFD048u);

    /* Minimal armored medal emblem (24x24) */
    int mx = x + 13, my = y + 12;
    fill_rect(fb, mx, my, 24, 24, 0xFF0A0D12u);
    draw_border(fb, mx, my, 24, 24, 0xFFFFC040u);
    fill_rect(fb, mx + 6, my + 4, 12, 9, 0xFFFFB830u);
    fill_rect(fb, mx + 8, my + 6, 8, 5, 0xFFFFE878u);
    fill_rect(fb, mx + 10, my + 13, 4, 4, 0xFFD87818u);
    fill_rect(fb, mx + 6, my + 17, 12, 3, 0xFFD82820u);

    const char *hdr = (pop->points > 0) ? "ACHIEVEMENT UNLOCKED" : "RETROACHIEVEMENTS";
    draw_text_clipped(fb, x + 44, y + 6, x + w - 62, hdr, 0xFFFFC040u);
    if (pop->points > 0) {
        char pts[20];
        snprintf(pts, sizeof(pts), "+%u", pop->points);
        draw_text_right(fb, x + w - 8, y + 6, pts, 0xFFFFE878u);
    }
    draw_text_clipped(fb, x + 44, y + 20, x + w - 8, pop->title, 0xFFFFFFFFu);
    draw_text_clipped(fb, x + 44, y + 33, x + w - 8, pop->desc, 0xFFA4B4C8u);
}

static void render_launcher_backdrop(u32 *fb, u32 now_ms) {
    /* Industrial gunmetal steel gradient */
    for (int y = 0; y < UI_TEX_H; y++) {
        int r = 14 + (y * 10) / UI_TEX_H;
        int g = 18 + (y * 14) / UI_TEX_H;
        int b = 26 + (y * 18) / UI_TEX_H;
        u32 col = 0xFF000000u | ((u32)r << 16) | ((u32)g << 8) | (u32)b;
        u32 *row = fb + y * UI_TEX_W;
        for (int x = 0; x < UI_TEX_W; x++) row[x] = col;
    }
    /* Subtle animated brushed metallic grid */
    int scroll = (int)((now_ms / 48u) % 24u);
    for (int y = scroll; y < UI_TEX_H; y += 24) fill_rect(fb, 0, y, UI_TEX_W, 1, 0xFF1C2432u);
    for (int x = 16; x < UI_TEX_W; x += 32) fill_rect(fb, x, 0, 1, UI_TEX_H, 0xFF171E2Au);

    /* Armored crimson & gold top trim bar */
    fill_rect(fb, 0, 0, UI_TEX_W, 2, 0xFFD82820u);
    fill_rect(fb, 0, 2, UI_TEX_W, 1, 0xFFFFB830u);
    fill_rect(fb, 0, 3, UI_TEX_W, 1, 0xFF070A0Fu);

    /* Dedicated bottom steel footer bar */
    fill_rect(fb, 0, 340, UI_TEX_W, 20, 0xF0090C12u);
    fill_rect(fb, 0, 340, UI_TEX_W, 1, 0xFF3A485Cu);
}

int ui_render(UIState *ui, const AppConfig *cfg, const Netplay *np,
              int rom_loaded, const char *rom_title, double measured_fps, u32 now_ms) {
    RaPopup ra_pop;
    int ra_pop_active = (cfg->ra_popups && ra_get_active_popup(&ra_pop, now_ms));
    int toast_active = (ui->toast[0] != '\0' && now_ms < ui->toast_until_ms);
    int show_hud = (cfg->show_hud && !ui->menu_open && rom_loaded);

    if (!ui->menu_open && !toast_active && !show_hud && !ra_pop_active && rom_loaded) return 0;

    memset(ui->pixels, 0, sizeof(ui->pixels));
    u32 *fb = ui->pixels;

    /* Empty Cartridge Launcher */
    if (!rom_loaded && !ui->menu_open) {
        render_launcher_backdrop(fb, now_ms);
        draw_text_metal_2x(fb, 192, 10, "CONTRA HARD COMP",
                           0xFFFFE878u, 0xFFFF9820u, 0xFFD83020u);
        draw_text_centered(fb, 0, 29, UI_TEX_W, "MEGA DRIVE ARMORED PC CLIENT", 0xFFAEC0D6u);

        int pulse = (int)((now_ms / 400u) & 1u);
        u32 slot_hi = ui->launcher_slot_hover ? 0xFFFFC040u : (pulse ? 0xFF70849Eu : 0xFF4E5F76u);
        draw_bevel_panel(fb, L_SLOT_X, L_SLOT_Y, L_SLOT_W, L_SLOT_H,
                         0xFF121720u, slot_hi, 0xFF06080Du, 1);

        /* Left & right bezel power LEDs */
        u32 led_col = ui->launcher_slot_hover ? 0xFFFFC038u : (pulse ? 0xFFE83024u : 0xFF6E1814u);
        fill_rect(fb, L_SLOT_X + 16, L_SLOT_Y + 31, 6, 6, 0xFF07090Du);
        fill_rect(fb, L_SLOT_X + 17, L_SLOT_Y + 32, 4, 4, led_col);
        fill_rect(fb, L_SLOT_X + L_SLOT_W - 22, L_SLOT_Y + 31, 6, 6, 0xFF07090Du);
        fill_rect(fb, L_SLOT_X + L_SLOT_W - 21, L_SLOT_Y + 32, 4, 4, led_col);

        /* Recessed black cartridge connector bay */
        int slot_in_x = L_SLOT_X + 46, slot_in_y = L_SLOT_Y + 18;
        int slot_in_w = L_SLOT_W - 92, slot_in_h = 30;
        fill_rect(fb, slot_in_x, slot_in_y, slot_in_w, slot_in_h, 0xFF05070Au);
        draw_border(fb, slot_in_x, slot_in_y, slot_in_w, slot_in_h,
                    ui->launcher_slot_hover ? 0xFFFFB830u : 0xFF3E4C60u);
        for (int px = slot_in_x + 18; px < slot_in_x + slot_in_w - 18; px += 12) {
            fill_rect(fb, px, slot_in_y + 18, 7, 9, 0xFF9C7228u);
            fill_rect(fb, px + 1, slot_in_y + 19, 5, 3, 0xFFFFD45Cu);
        }
        draw_text_centered(fb, L_SLOT_X, L_SLOT_Y + 58, L_SLOT_W,
                           ui->launcher_slot_hover ? ">> CLICK TO INSERT ROM <<" : "[  INSERT CARTRIDGE  ]",
                           ui->launcher_slot_hover ? 0xFFFFD048u : 0xFFF0F4FAu);
        draw_text_centered(fb, L_SLOT_X, L_SLOT_Y + 76, L_SLOT_W,
                           "Supports US / JP / EU Probotector + .ips", 0xFF9AB0C8u);
        if (ui->launcher_status[0]) {
            draw_text_centered(fb, 20, L_SLOT_Y + L_SLOT_H + 9, 600, ui->launcher_status,
                               ui->launcher_status_is_err ? 0xFFFF5848u : 0xFFFFC040u);
        }

        static const char *l_labels[LI_COUNT] = {
            "INSERT ROM CARTRIDGE...", "SCAN FOLDER FOR ROM", "SETTINGS", "EXIT"
        };
        for (int i = 0; i < LI_COUNT; i++) {
            int by = L_BTN_Y0 + i * L_BTN_STEP;
            int sel = (i == ui->launcher_cursor);
            draw_bevel_panel(fb, L_BTN_X, by, L_BTN_W, L_BTN_H,
                             sel ? 0xFF282026u : 0xFF141A24u,
                             sel ? 0xFF8C7050u : 0xFF425064u,
                             0xFF07090Du, 0);
            if (sel) {
                fill_rect(fb, L_BTN_X + 1, by + 1, 4, L_BTN_H - 2, 0xFFE83024u);
                fill_rect(fb, L_BTN_X + 5, by + 1, 1, L_BTN_H - 2, 0xFFFFB830u);
                draw_text(fb, L_BTN_X + 14, by + 8, ">", 0xFFFFC040u);
                draw_text_right(fb, L_BTN_X + L_BTN_W - 14, by + 8, "<", 0xFFFFC040u);
            }
            draw_text_centered(fb, L_BTN_X, by + 8, L_BTN_W, l_labels[i], sel ? 0xFFFFFFFFu : 0xFFC0CEDEu);
        }

        const char *hl1 = "", *hl2 = "";
        get_launcher_help(ui->launcher_cursor, ui->launcher_slot_hover, &hl1, &hl2);
        draw_info_box(fb, 36, 292, 568, 40, "INFO", hl1, hl2);
        draw_text_centered(fb, 0, 346, UI_TEX_W,
                           "Click Slot or Drag & Drop ROM   ESC: Settings   Alt+Enter: Fullscreen",
                           0xFF9AB0C8u);
        if (ra_pop_active) {
        render_ra_popup(fb, &ra_pop);
    }

    if (toast_active) {
            draw_bevel_panel(fb, 110, 314, 420, 22, 0xF0181C26u, 0xFFFFB830u, 0xFF07090Du, 0);
            draw_text_centered(fb, 110, 321, 420, ui->toast, 0xFFFFE878u);
        }
        return 1;
    }

    /* Compact top FPS HUD bar */
    if (show_hud) {
        fill_rect(fb, 0, 0, UI_TEX_W, 14, 0xC80D1118u);
        fill_rect(fb, 0, 14, UI_TEX_W, 1, 0xFF3E4C60u);
        char hud[128];
        snprintf(hud, sizeof(hud), "FPS:%4.1f | %s | %s | %s | SLOT:%d | ESC:MENU",
                 measured_fps,
                 cfg->audio_mono ? "MONO" : "STEREO",
                 cfg->jp_3hit_lifebar ? "3-HIT" : "1-HIT",
                 cfg->jp_unlim_cont ? "INF-C" : "5-CONT",
                 cfg->save_slot);
        draw_text(fb, 8, 3, hud, 0xFFF0F4FAu);
    }

    /* Authentic Contra: Hard Corps Armored Steel Tabbed Settings Overlay */
    if (ui->menu_open) {
        fill_rect(fb, 0, 0, UI_TEX_W, UI_TEX_H, 0xCC06080Du);
        draw_bevel_panel(fb, 10, 6, 620, 332, 0xF4121720u, 0xFF5E7088u, 0xFF06080Du, 1);

        /* Armored header strip with Contra Crimson & Gold top edge */
        fill_rect(fb, 11, 7, 618, 19, 0xFF171D28u);
        fill_rect(fb, 10, 6, 620, 2, 0xFFD82820u);
        fill_rect(fb, 10, 8, 620, 1, 0xFFFFB830u);

        draw_text_metal(fb, 20, 12, "CONTRA HARD COMP",
                        0xFFFFE878u, 0xFFFF9820u, 0xFFD83020u);
        if (rom_loaded && rom_title && rom_title[0]) {
            draw_text_right(fb, 618, 12, rom_title, 0xFFD8E4F2u);
        } else {
            draw_text_right(fb, 618, 12, "[NO CARTRIDGE]", 0xFFFF7858u);
        }

        /* Top Tab Bar */
        fill_rect(fb, 14, TAB_BAR_Y + TAB_BAR_H, 612, 1, 0xFF4A5A70u);
        for (int t = 0; t < TAB_COUNT; t++) {
            int active = (ui->tab == t);
            draw_bevel_panel(fb, s_tab_x[t], TAB_BAR_Y, s_tab_w[t], TAB_BAR_H,
                             active ? 0xFF242E3Eu : 0xFF10151Eu,
                             active ? 0xFF788DA8u : 0xFF2E3848u,
                             0xFF070A0Fu, 0);
            if (active) {
                fill_rect(fb, s_tab_x[t] + 1, TAB_BAR_Y + TAB_BAR_H - 3, s_tab_w[t] - 2, 2, 0xFFD82820u);
                fill_rect(fb, s_tab_x[t] + 1, TAB_BAR_Y + TAB_BAR_H - 1, s_tab_w[t] - 2, 1, 0xFFFFB830u);
            }
            draw_text_centered(fb, s_tab_x[t], TAB_BAR_Y + 6, s_tab_w[t], s_tab_labels[t],
                               active ? 0xFFFFE878u : 0xFF96A6BCu);
        }

        /* Active Tab Content */
        if (ui->tab == TAB_CONTROLS) {
            render_controls_tab(fb, ui, cfg, now_ms);
        } else if (ui->tab == TAB_RA) {
            render_ra_tab(fb, ui, cfg);
        } else {
            render_standard_tab(fb, ui, cfg, np, rom_loaded);
        }

        /* Contextual Info Box (safely inside outer chassis) */
        const char *tag = "", *hl1 = "", *hl2 = "";
        get_tab_help(ui, np, rom_loaded, &tag, &hl1, &hl2);
        draw_info_box(fb, 20, 296, 600, 36, tag, hl1, hl2);

        /* Dedicated Footer Strip (completely below outer chassis) */
        fill_rect(fb, 0, 340, UI_TEX_W, 20, 0xF0090C12u);
        fill_rect(fb, 0, 340, UI_TEX_W, 1, 0xFF3A485Cu);
        draw_text_centered(fb, 0, 346, UI_TEX_W,
                           "Q/E/TAB: Tab   Arrows: Move   Enter/Click: Select   ESC: Close",
                           0xFF9AB0C8u);
    }

    if (ra_pop_active) {
        render_ra_popup(fb, &ra_pop);
    }

    if (toast_active) {
        int ty = ui->menu_open ? 286 : 326;
        draw_bevel_panel(fb, 110, ty, 420, 22, 0xF0181C26u, 0xFFFFB830u, 0xFF07090Du, 0);
        draw_text_centered(fb, 110, ty + 7, 420, ui->toast, 0xFFFFE878u);
    }

    return 1;
}
