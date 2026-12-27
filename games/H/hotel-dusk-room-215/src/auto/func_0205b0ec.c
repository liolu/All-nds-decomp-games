#include "m2c.h"

typedef struct Card {
    u8 pad_0[8];
    s16 state;
    s16 image;
    u8 pad_C[2];
    u8 visible;
    s32 x;
    s32 y;
    s32 z;
    u8 pad_1C[4];
    f32 scale;
    f32 angle;
} Card;

static inline s32 ToFixed(f32 v) {
    return (s32) (v > 0.0f ? v * 4096.0f + 0.5f : v * 4096.0f - 0.5f);
}

typedef struct Places {
    struct {
        s32 x;
        s32 y;
    } p[17];
} Places;

extern Places data_020e14dc;

void func_0205b0ec(Card *self, s32 index) {
    Places places = data_020e14dc;
    f32 x         = ((f32) places.p[index].x + 0.5f - 95.5f) / 95.5f;
    f32 y         = ((f32) places.p[index].y + 0.5f - 127.5f) / 127.5f;

    self->x = ToFixed(y);
    self->y = ToFixed(x);
    self->z = 0;
}
