/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void func_020f4d04(Vec3 *);
extern Vec3 data_027e003c;

static inline s32 ToFix(f32 x) {
    return (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f);
}

void func_020a018c(s32 x, s32 y, s32 z) {
    f32 fx = x / 18;
    f32 fy = y / 18;
    f32 fz = z / 18;

    data_027e003c.x = ToFix(fx);
    data_027e003c.y = ToFix(fy);
    data_027e003c.z = ToFix(fz);
    func_020f4d04(&data_027e003c);
}
