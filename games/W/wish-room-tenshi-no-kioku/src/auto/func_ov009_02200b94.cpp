#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

extern "C" f32 func_ov009_02200b94(void *self, const Vec3f *a, Vec3 b) {
    f32 dx = a->x - (f32) b.x / 4096.0f;
    f32 dz = a->z - (f32) b.z / 4096.0f;

    return dx * dx + dz * dz;
}
