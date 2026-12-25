#ifndef CHC_RETROACHIEVEMENTS_H
#define CHC_RETROACHIEVEMENTS_H

#include "types.h"
#include "genesis.h"

#define RA_AVATAR_SIZE 48

typedef struct RaStatus {
    int  enabled;
    int  logged_in;
    int  logging_in;
    int  game_loaded;
    int  token_dirty;          /* Set to 1 once login completes with a fresh token */
    int  unlocked_count;
    int  total_count;
    int  unlocked_points;
    int  total_points;
    u32  user_score;
    char username[64];
    char token[64];
    char game_title[96];
    char status_msg[128];
} RaStatus;

typedef struct RaAchItem {
    u32  id;
    u32  points;
    int  unlocked;
    char title[80];
    char desc[160];
} RaAchItem;

typedef struct RaPopup {
    int  active;
    u32  points;
    int  progress_0_1000;      /* 0..1000 lifecycle progress for slide-in/out animation */
    char title[80];
    char desc[160];
} RaPopup;

void ra_init(void);
void ra_shutdown(void);

void ra_set_enabled(int enabled);

void ra_login_password(const char *username, const char *password);
void ra_login_token(const char *username, const char *token);
void ra_logout(void);

void ra_on_rom_loaded(const char *rom_path, const u8 *rom_data, u32 rom_size, u8 rom_region_byte);
void ra_on_rom_ejected(void);
void ra_on_reset(void);

void ra_do_frame(Genesis *g, u32 now_ms);
void ra_poll_idle(u32 now_ms);

/* Thread/UI read helpers */
void ra_get_status(RaStatus *out);
void ra_clear_token_dirty(void);
int  ra_get_achievement_count(void);
int  ra_get_achievement(int index, RaAchItem *out);
int  ra_get_active_popup(RaPopup *out, u32 now_ms);
int  ra_get_user_avatar(u32 *out_argb, int size);
void ra_push_demo_popup(const char *title, const char *desc, u32 points, u32 now_ms);

#endif /* CHC_RETROACHIEVEMENTS_H */
