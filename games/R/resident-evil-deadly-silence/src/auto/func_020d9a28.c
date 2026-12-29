/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0004;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4i;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[0x27];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 angle;
    u8 unk_46[0x5A];
    u8 fall;
    u8 unk_a1[0xD3];
    u8 quarter;
} Entity;

extern Entity *data_027e000c;

extern s32 data_027e0024;
extern Vec4i data_027e0054;
s16 func_0201df30(s32 x, s32 z);

s16 func_020d9a28(s16 step, s32 arg1, s16 *turn, u8 *timer) {
    Vec4i pos = data_027e0054;
    u16 angle = func_0201df30(pos.x, pos.z);
    s32 next;

    if (arg1 == 0) {
        if (!(*timer & 0x80)) {
            *timer |= 0x80;
        }
    }
    if (arg1 != 0 && !(*timer & 0x80)) {
        if (*turn == 0) {
            *turn = func_0201df30(pos.x, data_027e000c->z);
            if (!(data_027e000c->flags & 0x10)) {
                *turn = func_0201df30(data_027e000c->x, pos.z);
            }
            angle = (step + ((u16) *turn - data_027e000c->angle)) & 0xFFF;
            *turn = -step;
            if (angle <= 0x800) {
                *turn = step;
            }
        }
        *timer = data_027e0024;
        next   = (*turn + data_027e000c->angle) & 0xFFF;
        if ((data_027e000c->angle & 0xFFF) / 1024 != ((data_027e000c->angle + *turn) & 0xFFF) / 1024) {
            next = (data_027e000c->angle + *turn) & 0xFFF;

            data_027e0004 = *turn - next % 1024;
            if (*turn & 0x8000) {
                data_027e0004 = *turn + (data_027e000c->angle & 0xFFF) % 1024;
            }
            return data_027e0004;
        } else {
            return *turn;
        }
    }
    if (*timer & 0x7F) {
        (*timer)--;
        angle = (step + ((u16) *turn - data_027e000c->angle)) & 0xFFF;
        *turn = -step;
        if (angle <= 0x800) {
            *turn = step;
        }
        return *turn;
    }
    *turn  = 0;
    *timer = 0;
    angle  = (step + (angle - data_027e000c->angle)) & 0xFFF;
    if (angle > step * 2) {
        if (angle > 0x800) {
            step = -step;
        }
        return step;
    }
    return 0;
}
