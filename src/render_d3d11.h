#ifndef MYGAME_RENDER_D3D11_H
#define MYGAME_RENDER_D3D11_H

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "types.h"

#define UI_TEX_W 640
#define UI_TEX_H 360

typedef enum AspectMode {
    ASPECT_CLASSIC_4_3  = 0, /* Classic 320x224 -> 4:3 */
    ASPECT_STRETCH_FULL = 1  /* Stretch 16:9 / fill entire window */
} AspectMode;

typedef enum VideoFilter {
    FILTER_SHARP_BILINEAR = 0,
    FILTER_NEAREST        = 1,
    FILTER_CRT_SCANLINES  = 2
} VideoFilter;

int  render_init(HWND hwnd, int width, int height);
void render_shutdown(void);
void render_resize(int width, int height);

void render_frame(
    const u32 *game_fb, int game_w, int game_h, int game_stride, int base_game_h,
    const u32 *ui_fb, int ui_visible,
    AspectMode aspect, VideoFilter filter, int vsync
);

#endif /* MYGAME_RENDER_D3D11_H */
