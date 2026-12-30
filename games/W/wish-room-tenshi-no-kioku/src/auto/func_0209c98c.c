#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x0;
    s32 z0;
    s32 x1;
    s32 z1;
} Area;

typedef struct {
    u8 pad[0xB4];
    void *collision;
    s32 unk_B8;
    s32 areaCount;
    Area areas[4];
    s8 names[4][16];
} World;

void func_020d0710();
s32 func_ov000_01ffb5b8();
s32 func_ov000_01ffba28();

s32 func_0209c98c(World *self, Vec3 *pos, s32 arg2, s8 *name, s32 mode, s32 arg5) {
    Vec3 to;
    Vec3 from;

    if (self->collision == 0) {
        return -1;
    }
    if (self->areaCount != 0) {
        s32 i;
        for (i = 0; i < self->areaCount; i++) {
            if (pos->x >= self->areas[i].x0 && pos->x <= self->areas[i].x1 && pos->z >= self->areas[i].z0 &&
                pos->z <= self->areas[i].z1) {
                func_020d0710(name, self->names[i]);
                return i;
            }
        }
    }
    from.x = pos->x;
    from.y = pos->y;
    from.z = pos->z;
    to.x   = pos->x;
    to.y   = pos->y;
    to.z   = pos->z;
    from.y = -0x4000;
    to.y   = 0x4000;
    if (mode != 1) {
        return func_ov000_01ffb5b8(self->collision, &from, &to, arg2, name, mode);
    }
    return func_ov000_01ffba28(self->collision, &from, &to, arg2, name, mode, arg5);
}
