#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

extern "C" {
Vec3 func_01ff88d4(const Vec3 &, const Vec3 &);
s32 func_01ff86e4(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, s32);

s32 func_ov028_02200888(void *arg0, Vec3 *arg1, Vec3 *arg2, Vec3 *arg3, Vec3 *arg4, Vec3 *arg5) {
    Vec3 pts[6];
    Vec3 hit;
    Vec3 end;
    int i;

    for (i = 0; i < 6; i++) {
        pts[i] = func_01ff88d4(*arg5, arg4[i]);
    }
    end.x = (s32) (100.0f * (f32) arg2->x + (f32) arg1->x);
    end.y = (s32) (100.0f * (f32) arg2->y + (f32) arg1->y);
    end.z = (s32) (100.0f * (f32) arg2->z + (f32) arg1->z);
    for (i = 0; i < 2; i++) {
        if (func_01ff86e4(&pts[i * 3], &pts[i * 3 + 1], &pts[i * 3 + 2], arg1, &end, &hit, 0) != 0) {
            arg3->x = hit.x;
            arg3->y = hit.y;
            arg3->z = hit.z;
            return 1;
        }
    }
    return 0;
}
}
