/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"

typedef struct { s32 x, y, z; } Vec3;
typedef struct { u8 pad_00[0x84]; u32 unk_84; u32 unk_88; } Obj;

extern "C" {
s32 func_ov001_021c423c(Obj *, Vec3 *, s32, s32, u32 *, s32);

s32 func_ov001_021c44b4(Obj *self, Vec3 *from, Vec3 *to, s32 arg3, s32 arg4, Vec3 *out) {
    Vec3 pos;
    u32 flags;
    s32 hit;
    s32 hit2;
    s32 doneX;
    s32 doneY;
    s32 dir = 0;
    s32 dx = to->x - from->x;
    s32 dy = to->y - from->y;
    s32 old;

    self->unk_88 = 0;
    flags = 0;
    pos.x = from->x;
    pos.y = from->y;
    pos.z = from->z;
    doneX = 0;
    doneY = 0;
    do {
        old = pos.x;
        if (!doneX) {
            if (dx < 0) {
                pos.x -= 0x1000;
                dir = 4;
                if (pos.x <= to->x) {
                    pos.x = to->x;
                    doneX = 1;
                }
            } else if (dx > 0) {
                pos.x += 0x1000;
                dir = 8;
                if (pos.x >= to->x) {
                    pos.x = to->x;
                    doneX = 1;
                }
            } else {
                doneX = 1;
                pos.x = to->x;
            }
        }
        hit = func_ov001_021c423c(self, &pos, arg3, arg4, &flags, dir);
        if (flags & 4) {
            pos.x = old;
            break;
        }
        if (flags & 8) {
            pos.x = old;
            break;
        }
    } while (!doneX);
    self->unk_84 = flags;
    do {
        old = pos.y;
        if (!doneY) {
            if (dy < 0) {
                pos.y -= 0x1000;
                if (pos.y <= to->y) {
                    pos.y = to->y;
                    doneY = 1;
                }
            } else if (dy > 0) {
                pos.y += 0x1000;
                if (pos.y >= to->y) {
                    pos.y = to->y;
                    doneY = 1;
                }
            } else {
                doneY = 1;
                pos.y = to->y;
            }
        }
        hit2 = func_ov001_021c423c(self, &pos, arg3, arg4, &flags, dir);
        if (flags & 1) {
            pos.y = old;
            break;
        }
        if (flags & 2) {
            pos.y = old;
            break;
        }
    } while (!doneY);
    self->unk_84 |= flags;
    if (!hit) hit = hit2;
    *out = pos;
    return hit;
}
}
