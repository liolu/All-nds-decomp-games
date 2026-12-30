#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s8 name[0x20];
    Vec3 pos;
    f32 angle;
    s32 id;
    s32 enabled;
} Point;

typedef struct {
    u8 pad[0xE10];
    Point points[8];
    s32 count;
} Map;

s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
void func_020bd5e8();
s32 func_020bd4a0();
void func_020bd360();
s32 func_020bd5a4();
f64 func_020d639c(f64);

s32 func_0209d4e8(Map *self, s32 id, Vec3 *pos, f32 angle, s32 arg4, f32 limit) {
    Vec3 dir;
    Vec3 diff;
    s32 result = 0;
    s32 i;

    dir.x = func_01ff89dc(angle);
    dir.z = func_01ff8a7c(angle);
    dir.y = 0;
    for (i = 0; i < self->count; i++) {
        if (id == self->points[i].id) {
            f32 ratio;
            func_020bd5e8(&self->points[i].pos, pos, &diff);
            diff.y = 0;
            func_020bd4a0(&diff);
            func_020bd360(&diff, &diff);
            ratio = (f32) func_020bd5a4(&diff, &dir) / 4096.0f;
            if (ratio > 1.0f) {
                ratio = 1.0f;
            }
            if ((f32) func_020d639c(ratio) < limit) {
                result = 1;
            }
            break;
        }
    }
    return result;
}
