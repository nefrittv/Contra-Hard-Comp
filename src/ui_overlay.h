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

enum MenuTab {
    TAB_GAME = 0,
    TAB_GAMEPLAY,
    TAB_VIDEO_AUDIO,
    TAB_CONTROLS,
    TAB_NETPLAY,
    TAB_RA,
    TAB_FUN,
    TAB_COUNT
};

enum GpButtonId {
    GP_BTN_NONE = 0,
    GP_BTN_DPAD_UP,
    GP_BTN_DPAD_DOWN,
    GP_BTN_DPAD_LEFT,
    GP_BTN_DPAD_RIGHT,
    GP_BTN_A,
    GP_BTN_B,
    GP_BTN_X,
    GP_BTN_Y,
    GP_BTN_LB,
    GP_BTN_RB,
    GP_BTN_LT,
    GP_BTN_RT,
    GP_BTN_START,
    GP_BTN_BACK,
    GP_BTN_L3,
    GP_BTN_R3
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
    int           starting_lives;  /* 3..5 starting lives on ANY ROM */
    int           same_char_2p;    /* 0=Unique characters only, 1=Allow same character in 2P co-op */
    int           skip_cutscenes;  /* 1=Skip copyright/briefings with Start + fast B/C text, 0=Original */
    int           no_sprite_limit; /* 0/1 */
    int           show_hud;        /* 0/1 */
    int           save_slot;       /* 0..9 */
    int           lan_delay;       /* 1..12 */
    int           rom_ejected;     /* 1 if user explicitly ejected cartridge */
    char          rom_path[512];   /* Last loaded external Contra: Hard Corps ROM path */
    char          room_code[16];   /* 4-digit Online Room Code */
    char          lan_ip[64];      /* Target LAN Host IP */
    u16           lan_port;        /* Default 27888 */
    GamepadLayout gamepad_layout;  /* Classic Genesis or Modern Action (preset indicator) */
    int           kb_preset_p1;    /* 0=Classic Arrows, 1=Modern WASD, 2=Custom */
    int           kb_preset_p2;    /* 0=Classic IJKL, 1=Numpad, 2=Custom */
    int           keys_p1[KEY_BIND_COUNT];     /* Win32 VK codes for Player 1 */
    int           keys_p2[KEY_BIND_COUNT];     /* Win32 VK codes for Player 2 */
    int           gp_binds_p1[KEY_BIND_COUNT]; /* GpButtonId values for Player 1 */
    int           gp_binds_p2[KEY_BIND_COUNT]; /* GpButtonId values for Player 2 */
    int           gp_port_p1;                  /* -1=OFF, 0=PAD 1, 1=PAD 2 */
    int           gp_port_p2;                  /* -1=OFF, 0=PAD 1, 1=PAD 2 */
    int           ra_enabled;                  /* 0/1 RetroAchievements enabled (Softcore) */
    int           ra_popups;                   /* 0/1 In-game achievement popup alerts */
    int           gunslinger_mode;             /* 0/1 Experimental Gunslinger weapon randomizer */
    int           coloured_twins;              /* 0/1 Recolor P2 when 2P Same Char is ON */
    int           smooth_raster;               /* 0/1 Subpixel 4x smoothing for per-line HScroll/3D boss effects */
    int           dump_tiles;                  /* 0/1 Dump encountered tiles to textures/dump/ as PNG */
    char          tex_pack[64];                /* Active HD texture pack subfolder in textures/ (empty = OFF) */
    char          ra_user[64];                 /* RetroAchievements username */
    char          ra_token[64];                /* RetroAchievements auth token (never stores password!) */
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
    int  tab;           /* MenuTab: 0=GAME, 1=GAMEPLAY, 2=VIDEO/AUDIO, 3=CONTROLS, 4=NETPLAY */
    int  cursor;        /* Selected row inside active tab */
    int  ctrl_player;   /* 0=P1, 1=P2 */
    int  ctrl_device;   /* 0=KEYBOARD, 1=GAMEPAD */
    int  launcher_cursor;     /* 0=Insert ROM, 1=Scan Folder, 2=Settings, 3=Exit */
    int  launcher_slot_hover; /* 1 if mouse hovers the visual cartridge slot */
    int  editing_ip;
    int  editing_room;
    int  editing_ra_user;
    int  editing_ra_pass;
    int  ra_scroll;
    int  true_1p_mode;    /* Mirrors g_gen.true_1p_mode to lock Netplay UI in 1P mode */
    char ra_pass_buf[64]; /* Memory-only password buffer; never saved to .ini */
    int  rebinding_idx;   /* -1 = not waiting, 0..11 = waiting for key/gamepad press */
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
    UI_ACT_APPLY_FUN,
    UI_ACT_APPLY_TEXPACK,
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
    UI_ACT_RA_TOGGLE,
    UI_ACT_RA_LOGIN,
    UI_ACT_RA_LOGOUT,
    UI_ACT_RESET_KEYS,
    UI_ACT_RESET_GAME,
    UI_ACT_EXIT_GAME
} UIAction;

void ui_init(UIState *ui);
void ui_toast(UIState *ui, u32 now_ms, const char *msg);
void ui_set_launcher_status(UIState *ui, const char *msg, int is_err);
void ui_vk_name(int vk, char *out, size_t cap);
void ui_gp_btn_name(int gp_btn, char *out, size_t cap);
void ui_apply_kb_preset(AppConfig *cfg, int player, int preset);
void ui_apply_gp_preset(AppConfig *cfg, int player, GamepadLayout layout);
void ui_set_default_keys(AppConfig *cfg);
UIAction ui_handle_launcher_key(UIState *ui, WPARAM vk);
UIAction ui_handle_launcher_mouse(UIState *ui, int ux, int uy, int clicked);
UIAction ui_handle_key(UIState *ui, AppConfig *cfg, const Netplay *np, WPARAM vk, u32 now_ms);
UIAction ui_handle_gamepad_bind(UIState *ui, AppConfig *cfg, int gp_btn, u32 now_ms);
UIAction ui_handle_menu_mouse(UIState *ui, AppConfig *cfg, const Netplay *np,
                              int ux, int uy, int clicked, u32 now_ms);
void ui_handle_mouse_wheel(UIState *ui, int delta);
void ui_handle_char(UIState *ui, AppConfig *cfg, char ch);
int  ui_render(UIState *ui, const AppConfig *cfg, const Netplay *np,
               int rom_loaded, const char *rom_title, double measured_fps, u32 now_ms);

#endif /* CHC_UI_OVERLAY_H */
