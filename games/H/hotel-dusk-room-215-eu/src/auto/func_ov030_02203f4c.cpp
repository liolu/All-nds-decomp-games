#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

extern "C" {
s32 func_01ff86e4(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, s32);

s32 func_ov030_02203f4c(void *arg0, Vec3 *arg1, Vec3 *arg2, Vec3 *arg3, Vec3 *arg4) {
    Vec3 quad[6];
    Vec3 end;
    Vec3 hit;
    s16 i;

    for (i = 0; i < 6; i++) {
        quad[i] = arg3[i];
    }
    end.x = (s32) (100.0f * (f32) arg2->x + (f32) arg1->x);
    end.y = (s32) (100.0f * (f32) arg2->y + (f32) arg1->y);
    end.z = (s32) (100.0f * (f32) arg2->z + (f32) arg1->z);
    for (i = 0; i < 2; i++) {
        if (func_01ff86e4(&quad[i * 3], &quad[i * 3 + 1], &quad[i * 3 + 2], arg1, &end, &hit, 0) != 0) {
            *arg4 = hit;
            return 1;
        }
    }
    return 0;
}
}
