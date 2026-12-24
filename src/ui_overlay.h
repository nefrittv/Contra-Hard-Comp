#ifndef CHC_UI_OVERLAY_H
#define CHC_UI_OVERLAY_H

#include "types.h"
#include "render_d3d11.h"
#include "netplay.h"

/* 12 Genesis buttons in order matching PAD_* bits */
#define KEY_BIND_COUNT 12
enum KeyBindIdx {
    KB_UP = 0,
    KB_DOWN,
    KB_LEFT,
    KB_RIGHT,
    KB_A,
    KB_B,
    KB_C,
    KB_X,
    KB_Y,
    KB_Z,
    KB_START,
    KB_MODE
};

typedef enum GamepadLayout {
    GP_LAYOUT_CLASSIC_GENESIS = 0, /* X=A, A=B(Shoot), B=C(Jump), LB=X, Y=Y, RB=Z */
    GP_LAYOUT_MODERN_ACTION   = 1  /* X=B(Shoot), A=C(Jump), B=A(Weapon), LB=X, Y=Y, RB=Z */
} GamepadLayout;

typedef struct AppConfig {
    int           res_index;      /* 0=1366x768, 1=1600x900, 2=1920x1080, 3=2560x1440, 4=3840x2160 */
    int           fullscreen;     /* 0=windowed, 1=borderless fullscreen */
    AspectMode    aspect;         /* 0=Classic 4:3, 1=Stretch 16:9 */
    VideoFilter   filter;         /* 0=Sharp, 1=Nearest, 2=CRT */
    int           volume;         /* 0..100 */
    int           audio_mono;     /* 0=Stereo, 1=Mono */
    int           uninterrupted_gunfire; /* 1=Dedicated Gunfire Synth (Never cuts out!), 0=Original */
    int           jp_3hit_lifebar; /* 0=OFF (1-Hit on ANY ROM), 1=ON (3-Hit JP Lifebar on ANY ROM) */
    int           jp_unlim_cont;   /* 0=OFF (5 Continues on ANY ROM), 1=ON (Unlimited JP on ANY ROM) */
    int           no_sprite_limit;/* 0/1 */
    int           show_hud;       /* 0/1 */
    int           save_slot;      /* 0..9 */
    int           lan_delay;      /* 1..12 */
    int           rom_ejected;    /* 1 if user explicitly ejected cartridge */
    char          rom_path[512];  /* Last loaded external Contra: Hard Corps ROM path */
    char          room_code[16];  /* 4-digit Online Room Code */
    char          lan_ip[64];     /* Target LAN Host IP */
    u16           lan_port;       /* Default 27888 */
    GamepadLayout gamepad_layout; /* Classic Genesis or Modern Action */
    int           keys_p1[KEY_BIND_COUNT]; /* Win32 VK codes for Player 1 */
    int           keys_p2[KEY_BIND_COUNT]; /* Win32 VK codes for Player 2 */
} AppConfig;

typedef struct ResPreset {
    int w;
    int h;
    const char *label;
} ResPreset;

#define RES_PRESET_COUNT 5
extern const ResPreset g_res_presets[RES_PRESET_COUNT];

typedef struct UIState {
    int  menu_open;
    int  page;          /* 0=Main Menu, 1=Controls P1 & Gamepad, 2=Controls P2 */
    int  cursor;
    int  menu_scroll;   /* Top visible row for Main Menu scrolling */
    int  launcher_cursor;     /* 0=Insert ROM, 1=Scan Folder, 2=Settings, 3=Exit */
    int  launcher_slot_hover; /* 1 if mouse hovers the visual cartridge slot */
    int  editing_ip;
    int  editing_room;
    int  rebinding_idx; /* -1 = not waiting, 0..11 = waiting for keypress for this button */
    char launcher_status[160];
    int  launcher_status_is_err;
    char toast[128];
    u32  toast_until_ms;
    u32  pixels[UI_TEX_W * UI_TEX_H];
} UIState;

typedef enum UIAction {
    UI_ACT_NONE = 0,
    UI_ACT_APPLY_VIDEO,
    UI_ACT_APPLY_GAMEPLAY,
    UI_ACT_SAVE_CONFIG,
    UI_ACT_ROM_INSERT,
    UI_ACT_ROM_EJECT,
    UI_ACT_ROM_SCAN,
    UI_ACT_SAVE_STATE,
    UI_ACT_LOAD_STATE,
    UI_ACT_ONLINE_CREATE,
    UI_ACT_ONLINE_JOIN,
    UI_ACT_LAN_HOST,
    UI_ACT_LAN_SCAN,
    UI_ACT_LAN_JOIN,
    UI_ACT_LAN_DISCONNECT,
    UI_ACT_RESET_KEYS,
    UI_ACT_RESET_GAME,
    UI_ACT_EXIT_GAME
} UIAction;

void ui_init(UIState *ui);
void ui_toast(UIState *ui, u32 now_ms, const char *msg);
void ui_set_launcher_status(UIState *ui, const char *msg, int is_err);
void ui_vk_name(int vk, char *out, size_t cap);
void ui_set_default_keys(AppConfig *cfg);
UIAction ui_handle_launcher_key(UIState *ui, WPARAM vk);
UIAction ui_handle_launcher_mouse(UIState *ui, int ux, int uy, int clicked);
UIAction ui_handle_key(UIState *ui, AppConfig *cfg, const Netplay *np, WPARAM vk, u32 now_ms);
void ui_handle_char(UIState *ui, AppConfig *cfg, char ch);
int  ui_render(UIState *ui, const AppConfig *cfg, const Netplay *np,
               int rom_loaded, const char *rom_title, double measured_fps, u32 now_ms);

#endif /* CHC_UI_OVERLAY_H */
