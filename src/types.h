#ifndef MYGAME_TYPES_H
#define MYGAME_TYPES_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

typedef uint8_t  u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;
typedef int8_t   s8;
typedef int16_t  s16;
typedef int32_t  s32;
typedef int64_t  s64;

#define ROM_MAX_SIZE        (4 * 1024 * 1024)
#define RECOMP_LUT_MAX_SIZE (2 * 1024 * 1024)
#define RAM_SIZE            (64 * 1024)
#define Z80_RAM_SIZE        (8 * 1024)

/* Widescreen extended framebuffer: up to 426x240 (16:9 native VDP height) */
#define FB_MAX_W 426
#define FB_MAX_H 240

static inline u16 bswap16(u16 v) {
    return (u16)((v >> 8) | (v << 8));
}

static inline u32 bswap32(u32 v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8)  |
           ((v & 0x00FF0000u) >> 8)  |
           ((v & 0xFF000000u) >> 24);
}

#endif /* MYGAME_TYPES_H */
