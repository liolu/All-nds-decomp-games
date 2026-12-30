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

void func_020c3b78();

static inline s32 Min(s32 a, s32 b) {
    return a < b ? a : b;
}

void func_02068d78(Fader *self) {
    u16 *dst;
    u16 *src;
    s32 i;
    dst = self->dst;
    src = self->src;

    func_020c3b78(0, dst, self->u.n.count * 2);
    for (i = 0; i < self->u.n.count; i++, dst++, src++) {
        u16 color = *src;
        s32 r     = Min(color & 0x1F, self->level);
        s32 g     = Min((color & 0x3E0) >> 5, self->level);
        s32 b     = Min((color & 0x7C00) >> 10, self->level);

        *dst = r | (g << 5) | (b << 10);
    }
}
