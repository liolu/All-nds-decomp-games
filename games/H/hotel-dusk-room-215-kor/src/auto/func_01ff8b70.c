#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Quat;

s32 func_01ff80c0(s32 angle);
s32 func_01ff820c(s32 value);
s32 func_01ff8b24(f32 value);
s32 func_020be234(s32 value);
s32 func_020be224(s32 a, s32 b);
extern const s16 data_020e377c[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 Clamp(s32 value, s32 low, s32 high) {
    if (value < low) {
        value = low;
    }
    if (value > high) {
        value = high;
    }
    return value;
}

void func_01ff8b70(const Quat *a, const Quat *b, s32 t, Quat *out) {
    s32 dot;
    s32 square;
    s32 root;
    s32 theta;
    s32 part;
    u16 index0;
    u16 index1;
    s32 scale0;
    s32 scale1;

    t      = Clamp(t, 0, 0x1000);
    dot    = FxMul(a->x, b->x) + FxMul(a->y, b->y) + FxMul(a->z, b->z) + FxMul(a->w, b->w);
    square = 0x1000 - FxMul(dot, dot);
    if (func_01ff820c(square) == 0) {
        out->x = a->x;
        out->y = a->y;
        out->z = a->z;
        out->w = a->w;
        return;
    }
    root   = func_020be234(square);
    dot    = Clamp(dot, -0x1000, 0x1000);
    theta  = func_01ff8b24((f32) dot);
    part   = FxMul(theta, t);
    index1 = func_01ff80c0(part);
    index0 = func_01ff80c0(theta - part);
    scale0 = func_020be224(data_020e377c[(index0 >> 4) * 2], root);
    scale1 = func_020be224(data_020e377c[(index1 >> 4) * 2], root);
    out->x = FxMul(a->x, scale0) + FxMul(b->x, scale1);
    out->y = FxMul(a->y, scale0) + FxMul(b->y, scale1);
    out->z = FxMul(a->z, scale0) + FxMul(b->z, scale1);
    out->w = FxMul(a->w, scale0) + FxMul(b->w, scale1);
}
