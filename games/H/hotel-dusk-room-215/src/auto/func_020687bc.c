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

void func_020c388c();

void func_020687bc(Fader *self) {
    s32 level = (self->u.n.count >> 4) - self->level;
    s32 cube  = level * level * level;
    s32 i;

    for (i = 0; i < self->u.n.count; i++) {
        u16 color = self->src[i];

        if (cube <= (color & 0x1F) * ((color & 0x3E0) >> 5) * ((color & 0x7C00) >> 10)) {
            self->dst[i] = 0x7FFF;
        }
    }
}
