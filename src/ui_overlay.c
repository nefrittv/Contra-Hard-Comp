#include "ui_overlay.h"
#include "savestate.h"
#include <stdio.h>

const ResPreset g_res_presets[RES_PRESET_COUNT] = {
    { 1366,  768, "1366x768 (WXGA)" },
    { 1600,  900, "1600x900 (HD+)"  },
    { 1920, 1080, "1920x1080 (FHD)" },
    { 2560, 1440, "2560x1440 (QHD)" },
    { 3840, 2160, "3840x2160 (4K)"  }
};

static const char *s_bind_names[KEY_BIND_COUNT] = {
    "UP",
    "DOWN",
    "LEFT",
    "RIGHT",
    "A  (Weapon / Lock)",
    "B  (Shoot / Fire)",
    "C  (Jump)",
    "X  (6-Btn)",
    "Y  (6-Btn)",
    "Z  (6-Btn)",
    "START",
    "MODE"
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

enum MainMenuItems {
    MI_RESUME = 0,
    MI_ROM_INSERT,
    MI_ROM_EJECT,
    MI_CONTROLS,
    MI_LIFE_MODE,
    MI_UNLIM_CONT,
    MI_RES,
    MI_FULLSCREEN,
    MI_ASPECT,
    MI_FILTER,
    MI_AUDIO_MODE,
    MI_GUNFIRE_SFX,
    MI_VOLUME,
    MI_SAVE_SLOT,
    MI_SAVE_NOW,
    MI_LOAD_NOW,
    MI_ONLINE_CODE,
    MI_ONLINE_CREATE,
    MI_ONLINE_JOIN,
    MI_LAN_HOST,
    MI_LAN_SCAN,
    MI_LAN_IP,
    MI_LAN_JOIN,
    MI_LAN_DISC,
    MI_LAN_DELAY,
    MI_SPRITE_LIMIT,
    MI_HUD,
    MI_RESET,
    MI_EXIT,
    MI_COUNT
};

/* Launcher Screen buttons (when no cartridge is inserted) */
enum LauncherItems {
    LI_INSERT_ROM = 0,
    LI_SCAN_FOLDER,
    LI_SETTINGS,
    LI_EXIT,
    LI_COUNT
};

/* Shared Launcher button geometry (640x360 UI coordinate space) */
#define L_SLOT_X  76
#define L_SLOT_Y  44
#define L_SLOT_W 488
#define L_SLOT_H 104

#define L_BTN_X  120
#define L_BTN_Y0 178
#define L_BTN_W  400
#define L_BTN_H   24
#define L_BTN_STEP 28

#define MAIN_MENU_VISIBLE_ROWS 20

/* Controls Submenu items (pages 1 & 2) */
enum CtrlMenuItems {
    CI_BACK = 0,
    CI_PLAYER_TAB,
    CI_GAMEPAD_LAYOUT,
    CI_BIND_0, /* 0..11 -> UP..MODE */
    CI_BIND_LAST = CI_BIND_0 + KEY_BIND_COUNT - 1,
    CI_RESET_DEFAULTS,
    CI_COUNT
};

void ui_set_default_keys(AppConfig *cfg) {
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
        case VK_UP:       snprintf(out, cap, "UP"); break;
        case VK_DOWN:     snprintf(out, cap, "DOWN"); break;
        case VK_LEFT:     snprintf(out, cap, "LEFT"); break;
        case VK_RIGHT:    snprintf(out, cap, "RIGHT"); break;
        case VK_RETURN:   snprintf(out, cap, "ENTER"); break;
        case VK_SPACE:    snprintf(out, cap, "SPACE"); break;
        case VK_TAB:      snprintf(out, cap, "TAB"); break;
        case VK_BACK:     snprintf(out, cap, "BKSP"); break;
        case VK_SHIFT:    snprintf(out, cap, "SHIFT"); break;
        case VK_LSHIFT:   snprintf(out, cap, "LSHIFT"); break;
        case VK_RSHIFT:   snprintf(out, cap, "RSHIFT"); break;
        case VK_CONTROL:  snprintf(out, cap, "CTRL"); break;
        case VK_LCONTROL: snprintf(out, cap, "LCTRL"); break;
        case VK_RCONTROL: snprintf(out, cap, "RCTRL"); break;
        case VK_MENU:     snprintf(out, cap, "ALT"); break;
        case VK_LMENU:    snprintf(out, cap, "LALT"); break;
        case VK_RMENU:    snprintf(out, cap, "RALT"); break;
        case VK_INSERT:   snprintf(out, cap, "INS"); break;
        case VK_DELETE:   snprintf(out, cap, "DEL"); break;
        case VK_HOME:     snprintf(out, cap, "HOME"); break;
        case VK_END:      snprintf(out, cap, "END"); break;
        case VK_PRIOR:    snprintf(out, cap, "PGUP"); break;
        case VK_NEXT:     snprintf(out, cap, "PGDN"); break;
        case VK_OEM_COMMA:  snprintf(out, cap, ","); break;
        case VK_OEM_PERIOD: snprintf(out, cap, "."); break;
        case VK_OEM_1:      snprintf(out, cap, ";"); break;
        case VK_OEM_2:      snprintf(out, cap, "/"); break;
        case VK_OEM_4:      snprintf(out, cap, "["); break;
        case VK_OEM_6:      snprintf(out, cap, "]"); break;
        case VK_OEM_7:      snprintf(out, cap, "'"); break;
        case VK_OEM_MINUS:  snprintf(out, cap, "-"); break;
        case VK_OEM_PLUS:   snprintf(out, cap, "="); break;
        default:            snprintf(out, cap, "KEY_%02X", vk & 0xFF); break;
    }
}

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

static void draw_text_clipped(u32 *fb, int x, int y, int max_x, const char *s, u32 col) {
    if (max_x > UI_TEX_W) max_x = UI_TEX_W;
    int cx = x;
    while (*s) {
        if (cx + 8 > max_x) break;
        u8 ch = (u8)*s++;
        if (ch < 32 || ch > 126) ch = '?';
        const u8 *glyph = s_font8x8[ch - 32];
        for (int row = 0; row < 8; row++) {
            int py = y + row;
            if (py < 0 || py >= UI_TEX_H) continue;
            u8 bits = glyph[row];
            for (int bit = 0; bit < 8; bit++) {
                if (bits & (1u << bit)) {
                    int px = cx + bit;
                    if (px >= 0 && px < max_x) {
                        fb[py * UI_TEX_W + px] = col;
                    }
                }
            }
        }
        cx += 8;
    }
}

static void draw_text(u32 *fb, int x, int y, const char *s, u32 col) {
    draw_text_clipped(fb, x, y, UI_TEX_W, s, col);
}

static void draw_info_box(u32 *fb, int x, int y, int w, int h,
                          const char *tag, const char *line1, const char *line2) {
    fill_rect(fb, x, y, w, h, 0xFF0A1B30u);
    draw_border(fb, x, y, w, h, 0xFF2C8CC8u);
    fill_rect(fb, x + 1, y + 1, 3, h - 2, 0xFF40D8FFu);
    int max_x = x + w - 8;
    draw_text_clipped(fb, x + 10, y + 4, max_x, tag, 0xFF60E8FFu);
    if (line1 && line1[0]) draw_text_clipped(fb, x + 10, y + 16, max_x, line1, 0xFFE8F4FFu);
    if (line2 && line2[0]) draw_text_clipped(fb, x + 10, y + 28, max_x, line2, 0xFFA4C8E4u);
}

static void draw_text_2x(u32 *fb, int x, int y, const char *s, u32 col) {
    int cx = x;
    while (*s) {
        u8 ch = (u8)*s++;
        if (ch < 32 || ch > 126) ch = '?';
        const u8 *glyph = s_font8x8[ch - 32];
        for (int row = 0; row < 8; row++) {
            u8 bits = glyph[row];
            for (int bit = 0; bit < 8; bit++) {
                if (bits & (1u << bit)) {
                    fill_rect(fb, cx + bit * 2, y + row * 2, 2, 2, col);
                }
            }
        }
        cx += 16;
    }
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

static UIAction launcher_trigger_item(UIState *ui, int idx) {
    switch (idx) {
        case LI_INSERT_ROM:  return UI_ACT_ROM_INSERT;
        case LI_SCAN_FOLDER: return UI_ACT_ROM_SCAN;
        case LI_SETTINGS:
            ui->menu_open = 1;
            ui->page = 0;
            ui->cursor = MI_RES;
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
    /* Clicking the visual Cartridge Slot directly opens Insert ROM dialog! */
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
        if (ux >= L_BTN_X && ux < L_BTN_X + L_BTN_W &&
            uy >= by && uy < by + L_BTN_H) {
            ui->launcher_cursor = i;
            if (clicked) return launcher_trigger_item(ui, i);
            return UI_ACT_NONE;
        }
    }
    return UI_ACT_NONE;
}

void ui_handle_char(UIState *ui, AppConfig *cfg, char ch) {
    if (!ui->menu_open || ui->page != 0) return;
    if (ui->editing_room) {
        size_t len = strlen(cfg->room_code);
        if (ch == '\b') {
            if (len > 0) cfg->room_code[len - 1] = '\0';
        } else if ((ch >= '0' && ch <= '9') || (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if (ch >= 'a' && ch <= 'z') ch = (char)(ch - 'a' + 'A');
            if (len < 8) {
                cfg->room_code[len] = ch;
                cfg->room_code[len + 1] = '\0';
            }
        }
    } else if (ui->editing_ip) {
        size_t len = strlen(cfg->lan_ip);
        if (ch == '\b') {
            if (len > 0) cfg->lan_ip[len - 1] = '\0';
        } else if ((ch >= '0' && ch <= '9') || ch == '.') {
            if (len < 15) {
                cfg->lan_ip[len] = ch;
                cfg->lan_ip[len + 1] = '\0';
            }
        }
    }
}

UIAction ui_handle_key(UIState *ui, AppConfig *cfg, const Netplay *np, WPARAM vk, u32 now_ms) {
    /* Interactive key capture in Controls submenu */
    if (ui->page >= 1 && ui->rebinding_idx >= 0) {
        if (vk == VK_ESCAPE) {
            ui->rebinding_idx = -1;
            ui_toast(ui, now_ms, "KEY BIND CANCELLED");
            return UI_ACT_NONE;
        }
        int *arr = (ui->page == 1) ? cfg->keys_p1 : cfg->keys_p2;
        arr[ui->rebinding_idx] = (int)vk;
        char kn[32], msg[96];
        ui_vk_name((int)vk, kn, sizeof(kn));
        snprintf(msg, sizeof(msg), "BOUND P%d %s -> [%s]", ui->page, s_bind_names[ui->rebinding_idx], kn);
        ui_toast(ui, now_ms, msg);
        ui->rebinding_idx = -1;
        return UI_ACT_SAVE_CONFIG;
    }

    if (ui->editing_ip || ui->editing_room) {
        if (vk == VK_RETURN || vk == VK_ESCAPE) {
            ui->editing_ip = 0;
            ui->editing_room = 0;
        }
        return UI_ACT_NONE;
    }

    /* Controls Submenu (page 1 = P1, page 2 = P2) */
    if (ui->page >= 1) {
        if (vk == VK_BACK) {
            ui->page = 0;
            ui->cursor = MI_CONTROLS;
            return UI_ACT_NONE;
        }
        if (vk == VK_UP) {
            ui->cursor = (ui->cursor + CI_COUNT - 1) % CI_COUNT;
            return UI_ACT_NONE;
        }
        if (vk == VK_DOWN) {
            ui->cursor = (ui->cursor + 1) % CI_COUNT;
            return UI_ACT_NONE;
        }
        int dir = (vk == VK_LEFT) ? -1 : ((vk == VK_RIGHT) ? 1 : 0);
        int confirm = (vk == VK_RETURN || vk == VK_SPACE);
        if (dir != 0) {
            if (ui->cursor == CI_PLAYER_TAB) {
                ui->page = (ui->page == 1) ? 2 : 1;
                return UI_ACT_NONE;
            }
            if (ui->cursor == CI_GAMEPAD_LAYOUT) {
                cfg->gamepad_layout = (GamepadLayout)(((int)cfg->gamepad_layout + 1) % 2);
                return UI_ACT_SAVE_CONFIG;
            }
        }
        if (confirm) {
            if (ui->cursor == CI_BACK) {
                ui->page = 0;
                ui->cursor = MI_CONTROLS;
                return UI_ACT_NONE;
            }
            if (ui->cursor == CI_PLAYER_TAB) {
                ui->page = (ui->page == 1) ? 2 : 1;
                return UI_ACT_NONE;
            }
            if (ui->cursor == CI_GAMEPAD_LAYOUT) {
                cfg->gamepad_layout = (GamepadLayout)(((int)cfg->gamepad_layout + 1) % 2);
                return UI_ACT_SAVE_CONFIG;
            }
            if (ui->cursor >= CI_BIND_0 && ui->cursor <= CI_BIND_LAST) {
                ui->rebinding_idx = ui->cursor - CI_BIND_0;
                return UI_ACT_NONE;
            }
            if (ui->cursor == CI_RESET_DEFAULTS) {
                return UI_ACT_RESET_KEYS;
            }
        }
        return UI_ACT_NONE;
    }

    /* Main Menu (page == 0) */
    if (vk == VK_UP || vk == 'W') {
        ui->cursor = (ui->cursor + MI_COUNT - 1) % MI_COUNT;
        return UI_ACT_NONE;
    }
    if (vk == VK_DOWN || vk == 'S') {
        ui->cursor = (ui->cursor + 1) % MI_COUNT;
        return UI_ACT_NONE;
    }

    int dir = 0;
    if (vk == VK_LEFT || vk == 'A') dir = -1;
    if (vk == VK_RIGHT || vk == 'D') dir = 1;
    int confirm = (vk == VK_RETURN || vk == VK_SPACE || vk == 'Z');

    if (dir != 0) {
        switch (ui->cursor) {
            case MI_LIFE_MODE:
                cfg->jp_3hit_lifebar ^= 1;
                return UI_ACT_APPLY_GAMEPLAY;
            case MI_UNLIM_CONT:
                cfg->jp_unlim_cont ^= 1;
                return UI_ACT_APPLY_GAMEPLAY;
            case MI_RES:
                cfg->res_index = (cfg->res_index + RES_PRESET_COUNT + dir) % RES_PRESET_COUNT;
                return UI_ACT_APPLY_VIDEO;
            case MI_FULLSCREEN:
                cfg->fullscreen ^= 1;
                return UI_ACT_APPLY_VIDEO;
            case MI_ASPECT:
                cfg->aspect = (cfg->aspect == ASPECT_CLASSIC_4_3) ? ASPECT_STRETCH_FULL : ASPECT_CLASSIC_4_3;
                return UI_ACT_APPLY_VIDEO;
            case MI_FILTER:
                cfg->filter = (VideoFilter)(((int)cfg->filter + 3 + dir) % 3);
                return UI_ACT_SAVE_CONFIG;
            case MI_AUDIO_MODE:
                cfg->audio_mono ^= 1;
                return UI_ACT_SAVE_CONFIG;
            case MI_GUNFIRE_SFX:
                cfg->uninterrupted_gunfire ^= 1;
                return UI_ACT_APPLY_VIDEO;
            case MI_VOLUME:
                cfg->volume += dir * 10;
                if (cfg->volume < 0) cfg->volume = 0;
                if (cfg->volume > 100) cfg->volume = 100;
                return UI_ACT_SAVE_CONFIG;
            case MI_SAVE_SLOT:
                cfg->save_slot = (cfg->save_slot + SAVESTATE_MAX_SLOTS + dir) % SAVESTATE_MAX_SLOTS;
                return UI_ACT_NONE;
            case MI_LAN_DELAY:
                cfg->lan_delay += dir;
                if (cfg->lan_delay < 1) cfg->lan_delay = 1;
                if (cfg->lan_delay > 12) cfg->lan_delay = 12;
                return UI_ACT_SAVE_CONFIG;
            case MI_SPRITE_LIMIT:
                cfg->no_sprite_limit ^= 1;
                return UI_ACT_APPLY_VIDEO;
            case MI_HUD:
                cfg->show_hud ^= 1;
                return UI_ACT_SAVE_CONFIG;
        }
    }

    if (confirm) {
        switch (ui->cursor) {
            case MI_RESUME:        ui->menu_open = 0; return UI_ACT_NONE;
            case MI_ROM_INSERT:    return UI_ACT_ROM_INSERT;
            case MI_ROM_EJECT:     return UI_ACT_ROM_EJECT;
            case MI_CONTROLS:      ui->page = 1; ui->cursor = CI_BIND_0; ui->rebinding_idx = -1; return UI_ACT_NONE;
            case MI_LIFE_MODE:     cfg->jp_3hit_lifebar ^= 1; return UI_ACT_APPLY_GAMEPLAY;
            case MI_UNLIM_CONT:    cfg->jp_unlim_cont ^= 1; return UI_ACT_APPLY_GAMEPLAY;
            case MI_RES:           cfg->res_index = (cfg->res_index + 1) % RES_PRESET_COUNT; return UI_ACT_APPLY_VIDEO;
            case MI_FULLSCREEN:    cfg->fullscreen ^= 1; return UI_ACT_APPLY_VIDEO;
            case MI_ASPECT:        cfg->aspect = (cfg->aspect == ASPECT_CLASSIC_4_3) ? ASPECT_STRETCH_FULL : ASPECT_CLASSIC_4_3; return UI_ACT_APPLY_VIDEO;
            case MI_FILTER:        cfg->filter = (VideoFilter)(((int)cfg->filter + 1) % 3); return UI_ACT_SAVE_CONFIG;
            case MI_AUDIO_MODE:    cfg->audio_mono ^= 1; return UI_ACT_SAVE_CONFIG;
            case MI_GUNFIRE_SFX:   cfg->uninterrupted_gunfire ^= 1; return UI_ACT_APPLY_VIDEO;
            case MI_VOLUME:        cfg->volume = (cfg->volume + 10) % 110; return UI_ACT_SAVE_CONFIG;
            case MI_SAVE_SLOT:     cfg->save_slot = (cfg->save_slot + 1) % SAVESTATE_MAX_SLOTS; return UI_ACT_NONE;
            case MI_SAVE_NOW:      return UI_ACT_SAVE_STATE;
            case MI_LOAD_NOW:      return UI_ACT_LOAD_STATE;
            case MI_ONLINE_CODE:   ui->editing_room = 1; return UI_ACT_NONE;
            case MI_ONLINE_CREATE: return UI_ACT_ONLINE_CREATE;
            case MI_ONLINE_JOIN:   return UI_ACT_ONLINE_JOIN;
            case MI_LAN_HOST:      return UI_ACT_LAN_HOST;
            case MI_LAN_SCAN:      return UI_ACT_LAN_SCAN;
            case MI_LAN_IP:
                if (np->discovered_ip[0] && strcmp(cfg->lan_ip, np->discovered_ip) != 0) {
                    snprintf(cfg->lan_ip, sizeof(cfg->lan_ip), "%s", np->discovered_ip);
                } else {
                    ui->editing_ip = 1;
                }
                return UI_ACT_NONE;
            case MI_LAN_JOIN:      return UI_ACT_LAN_JOIN;
            case MI_LAN_DISC:      return UI_ACT_LAN_DISCONNECT;
            case MI_LAN_DELAY:     cfg->lan_delay = (cfg->lan_delay % 12) + 1; return UI_ACT_SAVE_CONFIG;
            case MI_SPRITE_LIMIT:  cfg->no_sprite_limit ^= 1; return UI_ACT_APPLY_VIDEO;
            case MI_HUD:           cfg->show_hud ^= 1; return UI_ACT_SAVE_CONFIG;
            case MI_RESET:         ui->menu_open = 0; return UI_ACT_RESET_GAME;
            case MI_EXIT:          return UI_ACT_EXIT_GAME;
        }
    }
    return UI_ACT_NONE;
}

static void render_launcher_backdrop(u32 *fb, u32 now_ms) {
    /* Sleek dark military-cyber gradient with subtle perspective grid */
    for (int y = 0; y < UI_TEX_H; y++) {
        int r = 6 + (y * 8) / UI_TEX_H;
        int g = 10 + (y * 14) / UI_TEX_H;
        int b = 22 + (y * 26) / UI_TEX_H;
        u32 col = 0xFF000000u | ((u32)r << 16) | ((u32)g << 8) | (u32)b;
        u32 *row = fb + y * UI_TEX_W;
        for (int x = 0; x < UI_TEX_W; x++) row[x] = col;
    }
    int scroll = (int)((now_ms / 45u) % 24u);
    for (int y = scroll; y < UI_TEX_H; y += 24) {
        fill_rect(fb, 0, y, UI_TEX_W, 1, 0xFF10203Au);
    }
    for (int x = 16; x < UI_TEX_W; x += 32) {
        fill_rect(fb, x, 0, 1, UI_TEX_H, 0xFF0E1C34u);
    }
    /* Accent top & bottom chrome rails */
    fill_rect(fb, 0, 0, UI_TEX_W, 3, 0xFFFF6820u);
    fill_rect(fb, 0, UI_TEX_H - 18, UI_TEX_W, 18, 0xFF08101Eu);
    fill_rect(fb, 0, UI_TEX_H - 18, UI_TEX_W, 1, 0xFF286090u);
}

static void get_launcher_help(int idx, int slot_hover, const char **l1, const char **l2) {
    if (slot_hover || idx == LI_INSERT_ROM) {
        *l1 = "Opens file browser to insert any Contra: Hard Corps ROM.";
        *l2 = "Accepts any filename (.gen, .md, .bin, .smd, .rom).";
    } else if (idx == LI_SCAN_FOLDER) {
        *l1 = "Scans Contra Hard Comp folder and roms\\ subfolder automatically";
        *l2 = "for a valid Contra: Hard Corps / Probotector ROM file.";
    } else if (idx == LI_SETTINGS) {
        *l1 = "Configure video resolution, aspect ratio, audio channels,";
        *l2 = "keyboard bindings, gamepad layout, and online multiplayer.";
    } else {
        *l1 = "Saves settings to Contra Hard Comp.ini and closes the client.";
        *l2 = "Tip: You can also drag & drop a ROM file onto this window.";
    }
}

static void get_main_menu_help(int idx, int rom_loaded, const char **l1, const char **l2) {
    switch (idx) {
        case MI_RESUME:
            *l1 = rom_loaded ? "Closes this menu and returns straight to gameplay."
                             : "Closes settings and returns to the Cartridge Launcher.";
            *l2 = "Shortcut: Press ESC or F1 (Gamepad: Back + Start).";
            break;
        case MI_ROM_INSERT:
            *l1 = "Browse for a Contra: Hard Corps / Probotector ROM file.";
            *l2 = "Supports any filename and .gen / .md / .bin / .smd formats.";
            break;
        case MI_ROM_EJECT:
            *l1 = "Ejects the current cartridge and returns to the Launcher.";
            *l2 = "Clears saved ROM path until you insert a cartridge again.";
            break;
        case MI_CONTROLS:
            *l1 = "Rebind all 12 keyboard keys for Player 1 and Player 2,";
            *l2 = "and switch between Classic Genesis and Modern gamepad maps.";
            break;
        case MI_LIFE_MODE:
            *l1 = "ON: 3-hit lifebar + visual JP HUD pips on ANY ROM (US/EU/JP).";
            *l2 = "OFF: 1-hit hardcore (no bar), even on the JP ROM!";
            break;
        case MI_UNLIM_CONT:
            *l1 = "ON: infinite continues (JP style) on ANY ROM (US/EU/JP).";
            *l2 = "OFF: 5 continues with counter -> Game Over, even on JP ROM!";
            break;
        case MI_RES:
            *l1 = "Sets the windowed resolution from 1366x768 up to 4K.";
            *l2 = "Press Left/Right or Enter to cycle resolution presets.";
            break;
        case MI_FULLSCREEN:
            *l1 = "Switches between Windowed and Borderless Fullscreen mode.";
            *l2 = "Shortcut: Press Alt + Enter at any time to toggle.";
            break;
        case MI_ASPECT:
            *l1 = "Classic 4:3 keeps original Mega Drive screen proportions.";
            *l2 = "Stretch 16:9 fills the entire widescreen display (Key: F4).";
            break;
        case MI_FILTER:
            *l1 = "Sharp Bilinear: crisp pixels; Nearest: raw hard pixels;";
            *l2 = "CRT Scanlines: retro television scanline overlay effect.";
            break;
        case MI_AUDIO_MODE:
            *l1 = "Switches YM2612 + PSG output between Stereo and Mono.";
            *l2 = "Shortcut: Press F9 during gameplay to toggle immediately.";
            break;
        case MI_GUNFIRE_SFX:
            *l1 = "UNINTERRUPTED: dedicated synth chip so shots never cut out!";
            *l2 = "Original Genesis: authentic hardware SFX channel stealing.";
            break;
        case MI_VOLUME:
            *l1 = "Adjusts master sound volume from 0% (mute) to 100%.";
            *l2 = "Use Left / Right arrows to change in 10% steps.";
            break;
        case MI_SAVE_SLOT:
            *l1 = "Selects active save state slot (0 through 9).";
            *l2 = "Shortcut: Press F6 during gameplay to cycle slots.";
            break;
        case MI_SAVE_NOW:
            *l1 = "Instantly saves exact game state into the selected slot.";
            *l2 = "Saved to saves\\slot_X.ksv (Shortcut: F5).";
            break;
        case MI_LOAD_NOW:
            *l1 = "Restores gameplay from the selected save state slot.";
            *l2 = "In Online/LAN co-op, Host loading syncs Player 2 (Key: F8).";
            break;
        case MI_ONLINE_CODE:
            *l1 = "Shared room code for cross-country co-op without any VPN.";
            *l2 = "Press Enter to type a code, or Ctrl+V to paste from clipboard.";
            break;
        case MI_ONLINE_CREATE:
            *l1 = "Creates an online room as Player 1 and copies code to clipboard.";
            *l2 = "Send the room code to your friend; works across countries!";
            break;
        case MI_ONLINE_JOIN:
            *l1 = "Joins your friend's online room as Player 2 using Room Code.";
            *l2 = "Both players must have the same Contra: Hard Corps ROM loaded.";
            break;
        case MI_LAN_HOST:
            *l1 = "Hosts a direct local network (LAN) session on UDP port 27888.";
            *l2 = "Best for two PCs on the same Wi-Fi / router (low latency).";
            break;
        case MI_LAN_SCAN:
            *l1 = "Broadcasts on your local network to auto-discover a LAN Host.";
            *l2 = "Found Host IP appears automatically next to this option.";
            break;
        case MI_LAN_IP:
            *l1 = "Target IPv4 address of the LAN Host (e.g. 192.168.1.50).";
            *l2 = "Press Enter to edit manually or pull the scanned Host IP.";
            break;
        case MI_LAN_JOIN:
            *l1 = "Connects directly to the LAN Host IP above as Player 2.";
            *l2 = "Make sure the Host started LAN Host first.";
            break;
        case MI_LAN_DISC:
            *l1 = "Closes the active Online or LAN co-op connection cleanly.";
            *l2 = "Returns immediately to normal local single/2-player mode.";
            break;
        case MI_LAN_DELAY:
            *l1 = "Input delay buffer in frames for smooth network co-op.";
            *l2 = "Recommended: 2-3 frames on LAN, 5-8 frames across countries.";
            break;
        case MI_SPRITE_LIMIT:
            *l1 = "ON: removes the original 20-sprites-per-scanline flicker limit.";
            *l2 = "OFF: restores authentic Mega Drive hardware sprite flicker.";
            break;
        case MI_HUD:
            *l1 = "Shows or hides the top FPS / resolution / save-slot status bar.";
            *l2 = "Shortcut: Press F2 during gameplay to toggle the HUD bar.";
            break;
        case MI_RESET:
            *l1 = "Performs a clean hardware reset of the inserted cartridge.";
            *l2 = "In online co-op, Host reset also resets Player 2 in sync.";
            break;
        case MI_EXIT:
            *l1 = "Saves current settings to Contra Hard Comp.ini and exits.";
            *l2 = "Tip: Quick Save (F5) before exiting if you want to resume.";
            break;
        default:
            *l1 = ""; *l2 = "";
            break;
    }
}

static void get_ctrl_menu_help(int idx, int page, int rebinding_idx, GamepadLayout gl,
                               const char **l1, const char **l2) {
    if (rebinding_idx >= 0) {
        *l1 = "Press ANY keyboard key now to assign it to this Genesis button.";
        *l2 = "Press ESC to cancel without changing the current key binding.";
    } else if (idx == CI_BACK) {
        *l1 = "Returns to the Main Settings menu (all bindings auto-save).";
        *l2 = "Shortcut: Press Backspace or ESC.";
    } else if (idx == CI_PLAYER_TAB) {
        *l1 = (page == 1) ? "Currently editing Player 1 keyboard bindings."
                          : "Currently editing Player 2 keyboard bindings.";
        *l2 = "Press Left / Right or Enter to switch between Player 1 & 2.";
    } else if (idx == CI_GAMEPAD_LAYOUT) {
        if (gl == GP_LAYOUT_CLASSIC_GENESIS) {
            *l1 = "Classic Genesis: X=A(Weapon), A=B(Shoot), B=C(Jump).";
            *l2 = "LB=X, Y=Y, RB=Z, Start=Start, Back=Mode, Back+Start=Menu.";
        } else {
            *l1 = "Modern Action: X=B(Shoot), A=C(Jump), B=A(Weapon).";
            *l2 = "LB=X, Y=Y, RB=Z, Start=Start, Back=Mode, Back+Start=Menu.";
        }
    } else if (idx == CI_RESET_DEFAULTS) {
        *l1 = "Restores default Player 1 & Player 2 keyboard mappings.";
        *l2 = "Default P1: Arrows + Z/X/C (A/B/C) + A/S/D (X/Y/Z) + Enter.";
    } else {
        *l1 = "Press Enter to bind a new keyboard key for this Genesis button.";
        *l2 = "Supports Xbox (XInput) & USB/DirectInput pads automatically.";
    }
}

static void render_launcher_screen(UIState *ui, u32 now_ms) {
    u32 *fb = ui->pixels;
    render_launcher_backdrop(fb, now_ms);

    /* Bold 2x title with drop shadow */
    const char *title = "CONTRA HARD COMP";
    int tx = (UI_TEX_W - (int)strlen(title) * 16) / 2;
    draw_text_2x(fb, tx + 2, 12, title, 0xFF300800u);
    draw_text_2x(fb, tx,     10, title, 0xFFFFB030u);

    const char *sub = "CONTRA: HARD CORPS NATIVE CLIENT  |  60 FPS";
    draw_text(fb, (UI_TEX_W - (int)strlen(sub) * 8) / 2, 30, sub, 0xFF70D8FFu);

    /* Visual Mega Drive Cartridge Slot */
    int sx = L_SLOT_X, sy = L_SLOT_Y, sw = L_SLOT_W, sh = L_SLOT_H;
    u32 slot_border = ui->launcher_slot_hover ? 0xFF40FF90u : 0xFF38A8E8u;
    fill_rect(fb, sx, sy, sw, sh, 0xFF101A2Cu);
    draw_border(fb, sx, sy, sw, sh, slot_border);
    draw_border(fb, sx + 2, sy + 2, sw - 4, sh - 4, 0xFF1E3250u);

    /* Top strip inside cartridge bay: status + pulsing LED */
    fill_rect(fb, sx + 4, sy + 4, sw - 8, 15, 0xFF16243Au);
    draw_text(fb, sx + 12, sy + 8, "CARTRIDGE BAY", 0xFFA8CCE8u);
    int pulse = ((now_ms / 450u) & 1u) ? 1 : 0;
    u32 led_col = pulse ? 0xFFFF4830u : 0xFF882018u;
    fill_rect(fb, sx + sw - 122, sy + 8, 6, 6, led_col);
    draw_text(fb, sx + sw - 110, sy + 8, "SLOT: EMPTY", 0xFFFF7850u);

    /* Recessed physical cartridge slot opening + gold pins */
    int ox = sx + 22, oy = sy + 25, ow = sw - 44, oh = 40;
    fill_rect(fb, ox, oy, ow, oh, 0xFF050810u);
    draw_border(fb, ox, oy, ow, oh, ui->launcher_slot_hover ? 0xFF50FF98u : 0xFF28486Cu);
    /* Gold connector pins along inner bottom edge */
    for (int px = ox + 10; px < ox + ow - 12; px += 8) {
        fill_rect(fb, px, oy + oh - 7, 4, 5, 0xFFB88828u);
    }

    const char *slot_msg = ui->launcher_slot_hover
        ? ">>> CLICK TO INSERT ROM CARTRIDGE <<<"
        : "[ CLICK HERE OR DROP ROM TO INSERT ]";
    draw_text(fb, ox + (ow - (int)strlen(slot_msg) * 8) / 2, oy + 10,
              slot_msg, ui->launcher_slot_hover ? 0xFF58FF98u : 0xFFE8F4FFu);

    const char *fmt1 = "Supports ANY filename (.gen / .md / .bin / .smd / .rom)";
    draw_text(fb, sx + (sw - (int)strlen(fmt1) * 8) / 2, sy + 72, fmt1, 0xFF90B8D8u);
    const char *fmt2 = "Contra: Hard Corps / Probotector (US / JP / EU / RU)";
    draw_text(fb, sx + (sw - (int)strlen(fmt2) * 8) / 2, sy + 86, fmt2, 0xFF6890B8u);

    /* Status / Error feedback bar between slot and buttons */
    if (ui->launcher_status[0]) {
        u32 bg = ui->launcher_status_is_err ? 0xFF3A1014u : 0xFF0E2838u;
        u32 bd = ui->launcher_status_is_err ? 0xFFFF5050u : 0xFF38C8FFu;
        u32 tc = ui->launcher_status_is_err ? 0xFFFFA8A8u : 0xFF90F0FFu;
        fill_rect(fb, L_SLOT_X, 154, L_SLOT_W, 17, bg);
        draw_border(fb, L_SLOT_X, 154, L_SLOT_W, 17, bd);
        char clipped[58];
        snprintf(clipped, sizeof(clipped), "%.57s", ui->launcher_status);
        draw_text_clipped(fb, L_SLOT_X + (L_SLOT_W - (int)strlen(clipped) * 8) / 2,
                          159, L_SLOT_X + L_SLOT_W - 6, clipped, tc);
    }

    /* 4 Tactile Launcher Buttons */
    static const char *btn_labels[LI_COUNT] = {
        "[+]  INSERT ROM  (Browse File...)",
        "[*]  SCAN FOLDER FOR ROM",
        "[=]  SETTINGS  (Video / Audio / Controls)",
        "[X]  EXIT TO DESKTOP"
    };
    for (int i = 0; i < LI_COUNT; i++) {
        int by = L_BTN_Y0 + i * L_BTN_STEP;
        int sel = (ui->launcher_cursor == i);
        u32 bg = sel ? (i == LI_INSERT_ROM ? 0xFF144C38u : 0xFF184274u) : 0xFF0F1B30u;
        u32 bd = sel ? (i == LI_INSERT_ROM ? 0xFF48FF98u : 0xFF48D4FFu) : 0xFF284266u;
        u32 tc = sel ? 0xFFFFFFFFu : 0xFFB8CCE0u;
        if (i == LI_INSERT_ROM && !sel) tc = 0xFF88F8B8u;

        fill_rect(fb, L_BTN_X, by, L_BTN_W, L_BTN_H, bg);
        draw_border(fb, L_BTN_X, by, L_BTN_W, L_BTN_H, bd);
        if (sel) {
            draw_text(fb, L_BTN_X + 10, by + 8, ">>", i == LI_INSERT_ROM ? 0xFF58FF98u : 0xFF58E0FFu);
        }
        draw_text_clipped(fb, L_BTN_X + 34, by + 8, L_BTN_X + L_BTN_W - 8, btn_labels[i], tc);
    }

    /* Live Option Explanation Box */
    const char *hl1 = "", *hl2 = "";
    get_launcher_help(ui->launcher_cursor, ui->launcher_slot_hover, &hl1, &hl2);
    draw_info_box(fb, 40, 294, 560, 42, "OPTION INFO:", hl1, hl2);

    const char *foot = "Mouse:Click  |  Arrows+Enter:Select  |  Drag & Drop ROM";
    draw_text(fb, (UI_TEX_W - (int)strlen(foot) * 8) / 2, UI_TEX_H - 13, foot, 0xFF88C4E8u);
}

int ui_render(UIState *ui, const AppConfig *cfg, const Netplay *np,
              int rom_loaded, const char *rom_title, double measured_fps, u32 now_ms) {
    int show_toast = (ui->toast[0] != '\0' && now_ms < ui->toast_until_ms);
    int show_hud   = rom_loaded && (cfg->show_hud || (np->role != NET_OFF));

    if (rom_loaded && !ui->menu_open && !show_toast && !show_hud) {
        return 0;
    }

    memset(ui->pixels, 0, sizeof(ui->pixels));

    /* If no cartridge is inserted, draw Launcher backdrop / full Launcher UI */
    if (!rom_loaded) {
        if (!ui->menu_open) {
            render_launcher_screen(ui, now_ms);
            if (show_toast) {
                int tw = (int)strlen(ui->toast) * 8 + 16;
                if (tw > UI_TEX_W - 16) tw = UI_TEX_W - 16;
                fill_rect(ui->pixels, 8, UI_TEX_H - 42, tw, 18, 0xE80A1C30u);
                draw_border(ui->pixels, 8, UI_TEX_H - 42, tw, 18, 0xFF38D0FFu);
                draw_text_clipped(ui->pixels, 16, UI_TEX_H - 37, 8 + tw - 6, ui->toast, 0xFFFFFFFFu);
            }
            return 1;
        } else {
            render_launcher_backdrop(ui->pixels, now_ms);
        }
    }

    /* Top HUD status bar (when game is running) */
    if (show_hud) {
        fill_rect(ui->pixels, 0, 0, UI_TEX_W, 14, 0xB808101Eu);
        char line[128];
        const char *ar = (cfg->aspect == ASPECT_CLASSIC_4_3) ? "4:3" : "FULL";
        snprintf(line, sizeof(line), "CONTRA HARD COMP | %5.1f FPS | %dx%d %s %s SL:%d",
                 measured_fps,
                 g_res_presets[cfg->res_index].w, g_res_presets[cfg->res_index].h,
                 ar, cfg->audio_mono ? "MONO" : "STEREO", cfg->save_slot);
        draw_text_clipped(ui->pixels, 6, 3, UI_TEX_W - 156, line, 0xFFE8F4FFu);

        if (np->role != NET_OFF) {
            char lstr[64];
            if (np->state == NET_STATE_CONNECTED) {
                snprintf(lstr, sizeof(lstr), "NET %s %ums",
                         np->role == NET_HOST ? "P1" : "P2", np->ping_ms);
                draw_text(ui->pixels, UI_TEX_W - (int)strlen(lstr) * 8 - 8, 3, lstr, 0xFF40FF80u);
            } else {
                snprintf(lstr, sizeof(lstr), "%.18s", np->status_msg);
                draw_text(ui->pixels, UI_TEX_W - (int)strlen(lstr) * 8 - 8, 3, lstr, 0xFFFFD040u);
            }
        } else {
            draw_text(ui->pixels, UI_TEX_W - 144, 3, "ESC:MENU F5/F8:SV", 0xFF90B8D8u);
        }
    }

    /* Toast notification (shown when menu is closed) */
    if (show_toast && !ui->menu_open) {
        int tw = (int)strlen(ui->toast) * 8 + 16;
        if (tw > UI_TEX_W - 16) tw = UI_TEX_W - 16;
        fill_rect(ui->pixels, 8, UI_TEX_H - 26, tw, 18, 0xD80A1C30u);
        draw_border(ui->pixels, 8, UI_TEX_H - 26, tw, 18, 0xFF38D0FFu);
        draw_text_clipped(ui->pixels, 16, UI_TEX_H - 21, 8 + tw - 6, ui->toast, 0xFFFFFFFFu);
    }

    /* Controls & Key Rebinding Submenu */
    if (ui->menu_open && ui->page >= 1) {
        int mx = 32, my = 16, mw = 576, mh = 340;
        fill_rect(ui->pixels, mx, my, mw, mh, 0xEE081224u);
        draw_border(ui->pixels, mx, my, mw, mh, 0xFF38C8FFu);
        fill_rect(ui->pixels, mx + 1, my + 1, mw - 2, 16, 0xFF102848u);
        draw_text_clipped(ui->pixels, mx + 12, my + 5, mx + mw - 10,
                          "CONTRA HARD COMP - CONTROLS & KEYBOARD / GAMEPAD", 0xFF60E8FFu);

        const int *keys = (ui->page == 1) ? cfg->keys_p1 : cfg->keys_p2;
        const char *gp_name = (cfg->gamepad_layout == GP_LAYOUT_CLASSIC_GENESIS)
            ? "Classic Genesis (X=A, A=B, B=C)"
            : "Modern Action   (X=B, A=C, B=A)";

        char labels[CI_COUNT][96];
        snprintf(labels[CI_BACK],           96, "<< Back to Main Menu  [Backspace]");
        snprintf(labels[CI_PLAYER_TAB],     96, "Editing Keys For : < Player %d >", ui->page);
        snprintf(labels[CI_GAMEPAD_LAYOUT], 96, "Gamepad Layout   : < %s >", gp_name);
        for (int b = 0; b < KEY_BIND_COUNT; b++) {
            char kn[32];
            ui_vk_name(keys[b], kn, sizeof(kn));
            if (ui->rebinding_idx == b) {
                snprintf(labels[CI_BIND_0 + b], 96, "  %-20s : >>> PRESS ANY KEY (ESC=Cancel) <<<", s_bind_names[b]);
            } else {
                snprintf(labels[CI_BIND_0 + b], 96, "  %-20s : [ %-8s ]   (Enter to Rebind)", s_bind_names[b], kn);
            }
        }
        snprintf(labels[CI_RESET_DEFAULTS], 96, "Reset All Keyboard Keys to Default");

        int y0 = my + 22;
        for (int i = 0; i < CI_COUNT; i++) {
            int ry = y0 + i * 15;
            u32 tc = (ui->rebinding_idx >= 0 && i == CI_BIND_0 + ui->rebinding_idx) ? 0xFF40FF80u : 0xFFD0DCE8u;
            if (i == ui->cursor) {
                fill_rect(ui->pixels, mx + 6, ry - 2, mw - 12, 13, 0xFF1A4678u);
                if (ui->rebinding_idx < 0) tc = 0xFFFFFF60u;
                draw_text(ui->pixels, mx + 10, ry, ">", 0xFF40E8FFu);
            }
            draw_text_clipped(ui->pixels, mx + 22, ry, mx + mw - 10, labels[i], tc);
        }

        const char *cl1 = "", *cl2 = "";
        get_ctrl_menu_help(ui->cursor, ui->page, ui->rebinding_idx, cfg->gamepad_layout, &cl1, &cl2);
        draw_info_box(ui->pixels, mx + 8, my + 266, mw - 16, 44, "CONTROL INFO:", cl1, cl2);

        const char *cfoot = "Enter:Rebind  |  Left/Right:Switch  |  Bksp:Back  |  ESC:Close";
        draw_text_clipped(ui->pixels, mx + (mw - (int)strlen(cfoot) * 8) / 2, my + mh - 14,
                          mx + mw - 8, cfoot, 0xFF88D0F0u);
        return 1;
    }

    /* Main Pause / Settings Menu (scrollable viewport + live Option Info Box) */
    if (ui->menu_open && ui->page == 0) {
        int mx = 32, my = 16, mw = 576, mh = 340;
        fill_rect(ui->pixels, mx, my, mw, mh, 0xEE081224u);
        draw_border(ui->pixels, mx, my, mw, mh, 0xFF38C8FFu);
        fill_rect(ui->pixels, mx + 1, my + 1, mw - 2, 16, 0xFF102848u);
        draw_text_clipped(ui->pixels, mx + 12, my + 5, mx + mw - 10,
                          "CONTRA HARD COMP - CARTRIDGE / VIDEO / AUDIO / ONLINE", 0xFF60E8FFu);

        const char *aspect_names[2] = { "Classic 4:3", "Stretch 16:9" };
        const char *filter_names[3] = { "Sharp Bilinear", "Pixel Nearest", "CRT Scanlines" };
        int asp_idx = (cfg->aspect == ASPECT_STRETCH_FULL) ? 1 : 0;

        char labels[MI_COUNT][96];
        snprintf(labels[MI_RESUME],        96, "%s", rom_loaded ? "Resume Game" : "<< Back to Cartridge Launcher");
        snprintf(labels[MI_ROM_INSERT],    96, ">> Cartridge: %s",
                 rom_loaded ? "Insert / Change ROM..." : "Insert ROM (Browse File)...");
        if (rom_loaded) {
            snprintf(labels[MI_ROM_EJECT], 96, ">> Cartridge: Eject ROM [%.38s]",
                     (rom_title && rom_title[0]) ? rom_title : "LOADED");
        } else {
            snprintf(labels[MI_ROM_EJECT], 96, "   Cartridge: [Slot Empty]");
        }
        snprintf(labels[MI_CONTROLS],      96, ">> Controls: Keyboard Rebind & Gamepad Layout...");
        snprintf(labels[MI_LIFE_MODE],     96, "3-Hit Lifebar  : < %s >", cfg->jp_3hit_lifebar ? "ON  (3-Hit JP)" : "OFF (1-Hit Classic)");
        snprintf(labels[MI_UNLIM_CONT],    96, "Unlim Continues: < %s >", cfg->jp_unlim_cont ? "ON  (Unlimited JP)" : "OFF (5 Continues)");
        snprintf(labels[MI_RES],           96, "Resolution     : < %s >", g_res_presets[cfg->res_index].label);
        snprintf(labels[MI_FULLSCREEN],    96, "Display Mode   : < %s >", cfg->fullscreen ? "Borderless Fullscreen" : "Windowed");
        snprintf(labels[MI_ASPECT],        96, "Aspect Mode    : < %s >", aspect_names[asp_idx]);
        snprintf(labels[MI_FILTER],        96, "Video Filter   : < %s >", filter_names[cfg->filter]);
        snprintf(labels[MI_AUDIO_MODE],    96, "Audio Channels : < %s >", cfg->audio_mono ? "MONO" : "STEREO");
        snprintf(labels[MI_GUNFIRE_SFX],   96, "Gunfire SFX    : < %s >", cfg->uninterrupted_gunfire ? "UNINTERRUPTED (PC)" : "Original Genesis");
        snprintf(labels[MI_VOLUME],        96, "Audio Volume   : < %d%% >", cfg->volume);
        snprintf(labels[MI_SAVE_SLOT],     96, "Save Slot      : < Slot %d (%s) >", cfg->save_slot, savestate_slot_exists(cfg->save_slot) ? "SAVED" : "Empty");
        snprintf(labels[MI_SAVE_NOW],      96, "  >> Quick Save Slot %d [F5]", cfg->save_slot);
        snprintf(labels[MI_LOAD_NOW],      96, "  >> Quick Load Slot %d [F8]", cfg->save_slot);
        snprintf(labels[MI_ONLINE_CODE],   96, "ONLINE WORLD: Room Code : %s%s",
                 cfg->room_code[0] ? cfg->room_code : "7777",
                 ui->editing_room ? "_" : "  [Enter=Edit]");
        snprintf(labels[MI_ONLINE_CREATE], 96, "  >> ONLINE: Create Room (Player 1, Any Country!)");
        snprintf(labels[MI_ONLINE_JOIN],   96, "  >> ONLINE: Join Room   (Player 2, Any Country!)");
        snprintf(labels[MI_LAN_HOST],      96, "LAN Local: Host (UDP %u)", cfg->lan_port);
        snprintf(labels[MI_LAN_SCAN],      96, "LAN Local: Scan Network%s%s",
                 np->discovered_ip[0] ? " -> " : "", np->discovered_ip);
        snprintf(labels[MI_LAN_IP],        96, "LAN Local: Target IP  : %s%s", cfg->lan_ip, ui->editing_ip ? "_" : " [Enter]");
        snprintf(labels[MI_LAN_JOIN],      96, "LAN Local: Join IP (Player 2)");
        snprintf(labels[MI_LAN_DISC],      96, "Net: Disconnect [%s]", np->status_msg);
        snprintf(labels[MI_LAN_DELAY],     96, "Net Input Delay: < %d fr > (LAN:2, World:5-8)", cfg->lan_delay);
        snprintf(labels[MI_SPRITE_LIMIT],  96, "No Sprite Limit: < %s >", cfg->no_sprite_limit ? "ON" : "OFF");
        snprintf(labels[MI_HUD],           96, "Show HUD Bar   : < %s > [F2]", cfg->show_hud ? "ON" : "OFF");
        snprintf(labels[MI_RESET],         96, "Reset Game");
        snprintf(labels[MI_EXIT],          96, "Exit to Desktop");

        /* Keep cursor visible inside scrollable 20-row viewport */
        if (ui->cursor < ui->menu_scroll) ui->menu_scroll = ui->cursor;
        if (ui->cursor >= ui->menu_scroll + MAIN_MENU_VISIBLE_ROWS) {
            ui->menu_scroll = ui->cursor - MAIN_MENU_VISIBLE_ROWS + 1;
        }
        int max_scroll = MI_COUNT - MAIN_MENU_VISIBLE_ROWS;
        if (max_scroll < 0) max_scroll = 0;
        if (ui->menu_scroll < 0) ui->menu_scroll = 0;
        if (ui->menu_scroll > max_scroll) ui->menu_scroll = max_scroll;

        int y0 = my + 22;
        int list_h = MAIN_MENU_VISIBLE_ROWS * 12;
        int text_max_x = mx + mw - 18;
        for (int row = 0; row < MAIN_MENU_VISIBLE_ROWS; row++) {
            int i = ui->menu_scroll + row;
            if (i >= MI_COUNT) break;
            int ry = y0 + row * 12;
            u32 tc = 0xFFD0DCE8u;
            if (i == MI_ROM_INSERT) tc = 0xFF60FFA0u;
            else if (i == MI_ROM_EJECT) tc = rom_loaded ? 0xFFFF8860u : 0xFF687888u;
            else if (i == MI_CONTROLS) tc = 0xFFFFB860u;
            else if (i >= MI_LIFE_MODE && i <= MI_UNLIM_CONT) tc = 0xFF80F0FFu;
            else if (i >= MI_ONLINE_CODE && i <= MI_ONLINE_JOIN) tc = 0xFF60FF90u;
            if (i == ui->cursor) {
                fill_rect(ui->pixels, mx + 6, ry - 2, mw - 20, 11, 0xFF1A4678u);
                tc = 0xFFFFFF60u;
                draw_text(ui->pixels, mx + 10, ry, ">", 0xFF40E8FFu);
            }
            draw_text_clipped(ui->pixels, mx + 22, ry, text_max_x, labels[i], tc);
        }

        /* Sleek scrollbar on the right side of the options list */
        if (max_scroll > 0) {
            int sb_x = mx + mw - 10;
            int sb_y = y0 - 2;
            int sb_h = list_h;
            fill_rect(ui->pixels, sb_x, sb_y, 4, sb_h, 0xFF122640u);
            int thumb_h = (sb_h * MAIN_MENU_VISIBLE_ROWS) / MI_COUNT;
            if (thumb_h < 20) thumb_h = 20;
            int thumb_y = sb_y + ((sb_h - thumb_h) * ui->menu_scroll) / max_scroll;
            fill_rect(ui->pixels, sb_x, thumb_y, 4, thumb_h, 0xFF40C8FFu);
        }

        /* Dedicated live Option Explanation Box (updates for every highlighted option!) */
        const char *ml1 = "", *ml2 = "";
        get_main_menu_help(ui->cursor, rom_loaded, &ml1, &ml2);
        char info_tag[64];
        if (show_toast) {
            snprintf(info_tag, sizeof(info_tag), "NOTICE: %.52s", ui->toast);
        } else {
            snprintf(info_tag, sizeof(info_tag), "OPTION INFO  (%d / %d):", ui->cursor + 1, MI_COUNT);
        }
        draw_info_box(ui->pixels, mx + 8, my + 266, mw - 16, 44, info_tag, ml1, ml2);

        /* Clean, short, centered bottom key legend - guaranteed well inside borders at any resolution */
        const char *mfoot = "Arrows:Nav  |  Enter:Select  |  Alt+Enter:Full  |  F4:4:3";
        draw_text_clipped(ui->pixels, mx + (mw - (int)strlen(mfoot) * 8) / 2, my + mh - 14,
                          mx + mw - 8, mfoot, 0xFF88D0F0u);
    }

    return 1;
}
