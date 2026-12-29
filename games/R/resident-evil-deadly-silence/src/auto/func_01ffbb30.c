/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0020;
extern s32 data_027e0004;
extern s32 data_027e0008;
extern s32 data_027e0014;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    u8 unk_00[0xA];
    u16 radius;
} Body;

typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[3];
    Body *body;
    u8 unk_10[0x20];
    s32 x;
    s32 y;
    s32 z;
} Entity;

typedef struct {
    u16 right;
    u16 bottom;
    u16 left;
    u16 top;
} Rect;

extern Entity *data_027e000c;
extern s32 data_027e0000;
extern s32 data_027e0018;
extern s32 data_027e0024;

static inline s32 Abs(s32 v) {
    return v >= 0 ? v : -v;
}

/* Pushes the current entity out of a wall. */
void func_01ffbb30(Rect *rect, Vec3 *pos, SVec3 *old) {
    s16 moveX;
    s16 moveZ;
    s32 x;
    s16 back2;
    s16 back;
    u8 side;
    s32 z;

    x             = pos->x;
    moveX         = rect->right + data_027e000c->body->radius - x + 0x12;
    data_027e0018 = moveX;
    back          = rect->left - data_027e000c->body->radius - x - 0x12;
    data_027e0020 = back;
    if (moveX > -back) {
        data_027e0004 = back;
        moveX         = back;
    }
    z             = pos->z;
    moveZ         = rect->bottom + data_027e000c->body->radius - z + 0x12;
    data_027e0000 = moveZ;
    back2         = rect->top - data_027e000c->body->radius - z - 0x12;
    data_027e0008 = back2;
    if (moveZ > -back2) {
        data_027e0014 = back2;
        moveZ         = back2;
    }
    side = ((moveX ^ (x - old->x)) & 0x8000) >> 15;
    side |= ((moveZ ^ (z - old->z)) & 0x8000) >> 14;
    if (pos->x - old->x == 0 && pos->z - old->z == 0) {
        data_027e0024 = 0;
    }
    switch (side) {
        case 0:
            pos->x = old->x;
            pos->z = old->z;
            break;
        case 1:
            if ((u16) (moveX + 0x190) <= 0x320) {
                data_027e000c->x += moveX;
                data_027e000c->flags &= 0xEF;
                break;
            }
            goto slide;
        case 2:
            if ((u16) (moveZ + 0x190) <= 0x320) {
                data_027e000c->z += moveZ;
                data_027e000c->flags |= 0x10;
                break;
            }
        case 3:
        slide:
            if (Abs(moveX) < Abs(moveZ)) {
                data_027e000c->x += moveX;
                data_027e000c->flags &= 0xEF;
            } else {
                data_027e000c->z += moveZ;
                data_027e000c->flags |= 0x10;
            }
            break;
    }
}
