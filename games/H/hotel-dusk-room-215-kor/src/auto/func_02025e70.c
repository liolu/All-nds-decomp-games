#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

f32 func_020260c4(void *, f32 *, f32 *, f32 *);
f32 func_02025fa4(void *, f32 *, f32 *, f32 *);

static inline f32 ToFloat(f32 v) {
    return v / 4096.0f;
}

f32 func_02025e70(void *self, Vec3 a, Vec3 b, Vec3 c) {
    f32 fa[3];
    f32 fb[3];
    f32 fc[3];
    f32 angle;

    fa[0] = a.x / 4096.0f;
    fa[1] = a.y / 4096.0f;
    fa[2] = a.z / 4096.0f;
    fb[0] = b.x / 4096.0f;
    fb[1] = b.y / 4096.0f;
    fb[2] = b.z / 4096.0f;
    fc[0] = ToFloat(c.x);
    fc[1] = ToFloat(c.y);
    fc[2] = ToFloat(c.z);
    angle = func_020260c4(self, fa, fb, fc);
    if (!(func_02025fa4(self, fa, fb, fc) >= 0.0f)) {
        angle = 3.1415923f + (3.1415923f - angle);
    }
    return angle;
}
