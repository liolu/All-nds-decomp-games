#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 frame;
    f32 x;
    f32 y;
    f32 z;
} Key;

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_ov000_01ffac44(Vec3 *out, Key *from, Key *to, f32 length, f32 time) {
    s32 t = (s32) (time / length > 0.0f ? 0.5f + 4096.0f * (time / length) : 4096.0f * (time / length) - 0.5f);

    out->x =
        FxMul((s32) (to->x - from->x > 0.0f ? 0.5f + 4096.0f * (to->x - from->x) : 4096.0f * (to->x - from->x) - 0.5f), t) +
        (s32) (from->x > 0.0f ? 0.5f + from->x * 4096.0f : from->x * 4096.0f - 0.5f);
    out->y =
        FxMul((s32) (to->y - from->y > 0.0f ? 0.5f + 4096.0f * (to->y - from->y) : 4096.0f * (to->y - from->y) - 0.5f), t) +
        (s32) (from->y > 0.0f ? 0.5f + from->y * 4096.0f : from->y * 4096.0f - 0.5f);
    out->z =
        FxMul((s32) (to->z - from->z > 0.0f ? 0.5f + 4096.0f * (to->z - from->z) : 4096.0f * (to->z - from->z) - 0.5f), t) +
        (s32) (from->z > 0.0f ? 0.5f + from->z * 4096.0f : from->z * 4096.0f - 0.5f);
}
