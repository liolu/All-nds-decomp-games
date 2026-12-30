#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

Vec3 func_01ff896c(const Vec3 *v, s32 scale) {
    Vec3 result;

    result.x = FxMul(v->x, scale);
    result.y = FxMul(v->y, scale);
    result.z = FxMul(v->z, scale);
    return result;
}
