#include "m2c.h"

typedef struct ColorStep {
    f32 r;
    f32 g;
    f32 b;
    u16 color;
} ColorStep;

typedef struct Picture {
    u8 pad_0[4];
    u16 width;
    u8 pad_6[4];
    u16 size;
} Picture;

typedef struct Fader {
    u8 pad_0[4];
    u16 *dst;
    u16 *src;
    Picture *picture;
    u8 pad_10[4];
    union {
        u16 *map;
        struct {
            s16 unk_14;
            s16 count;
        } n;
    } u;
    s16 level;
    u8 pad_1A[0xA];
    ColorStep *steps;
} Fader;

void func_020c5a34();

void func_02069264(Fader *self, s32 x, s32 y, u16 *dst) {
    u16 i;
    u16 *src;
    u16 j;
    s32 base;

    y    = ((u32) self->picture->width >> 3) * y + x;
    base = y;
    src  = &self->u.map[base];
    for (i = 0; i < 0x20; i++) {
        for (j = 0; j < 0x20; j++) {
            s32 index = i * ((u32) self->picture->width >> 3) + j;

            if (base + index < self->picture->size) {
                dst[i * 0x20 + j] = src[index];
            } else {
                dst[i * 0x20 + j] = 0x400;
            }
        }
    }
}
