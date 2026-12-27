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

void func_020686a4(Fader *self) {
    s32 count = self->u.n.count;
    s32 r;
    s32 g;
    u16 color;
    u16 *dst;
    ColorStep *step;
    s32 b;
    s32 i;
    s32 level;
    dst  = self->dst;
    step = self->steps;
    i    = 0;

    if (count > 0) {
        for (; i < self->u.n.count; i++, dst++, step++) {
            level = self->level;
            color = step->color;
            r     = (color & 0x1F) + (s32) (step->r * level);
            g     = ((color & 0x3E0) >> 5) + (s32) (step->g * level);
            b     = ((color & 0x7C00) >> 10) + (s32) (step->b * level);

            *dst = r | (g << 5) | (b << 10);
        }
    }
}
