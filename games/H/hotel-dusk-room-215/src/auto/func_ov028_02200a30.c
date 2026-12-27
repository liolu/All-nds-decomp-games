#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_01ff86e4(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, s32);

s32 func_ov028_02200a30(void *arg0, Vec3 *arg1, Vec3 *arg2, Vec3 *arg3, Vec3 *arg4) {
    Vec3 pts[6];
    Vec3 end;
    Vec3 hit;
    s16 i;

    for (i = 0; i < 6; i++) {
        pts[i].x = arg3[i].x;
        pts[i].y = arg3[i].y;
        pts[i].z = arg3[i].z;
    }
    end.x = (s32) (100.0f * (f32) arg2->x + (f32) arg1->x);
    end.y = (s32) (100.0f * (f32) arg2->y + (f32) arg1->y);
    end.z = (s32) (100.0f * (f32) arg2->z + (f32) arg1->z);
    for (i = 0; i < 2; i++) {
        if (func_01ff86e4(&pts[i * 3], &pts[i * 3 + 1], &pts[i * 3 + 2], arg1, &end, &hit, 0) != 0) {
            arg4->x = hit.x;
            arg4->y = hit.y;
            arg4->z = hit.z;
            return 1;
        }
    }
    return 0;
}
