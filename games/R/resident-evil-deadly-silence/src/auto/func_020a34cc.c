/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x0, x, y, z;
} Box;
typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[3];
    Box *box;
    u8 unk_10[0x20];
    s32 x, y, z;
} Entity;

static inline s32 Abs(s32 x) {
    return x < 0 ? -x : x;
}

s32 func_020a34cc(Entity *a, Entity *b) {
    s32 dx;
    s32 dz;
    s32 rz;
    s32 az;
    s32 ax;
    s32 rx;

    if ((a->flags | b->flags) & 8) {
        return 0;
    }
    ax = a->x;
    az = a->z;
    dx = b->x - ax;
    rx = a->box->x + b->box->x;
    dz = b->z - a->z;
    rz = a->box->z + b->box->z;
    if ((u32) (dx + rx) > (u32) (rx * 2)) {
        return 0;
    }
    if ((u32) (dz + rz) > (u32) (rz * 2)) {
        return 0;
    }
    if (Abs(dx * rz) > Abs(dz * rx)) {
        b->x = ax + (dx < 0 ? -(rx + 1) : rx + 1);
    } else {
        b->z = az + (dz < 0 ? -(rz + 1) : rz + 1);
    }
    return 1;
}
