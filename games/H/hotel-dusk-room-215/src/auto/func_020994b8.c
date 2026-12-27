#include "m2c.h"

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

void func_020991f4();

void func_020994b8(Vec3 *out, Vec3 *v, f32 scale) {
    s32 factor = (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f);

    func_020991f4(out);
    out->x = FxMul(v->x, factor);
    out->y = FxMul(v->y, factor);
    out->z = FxMul(v->z, factor);
}
