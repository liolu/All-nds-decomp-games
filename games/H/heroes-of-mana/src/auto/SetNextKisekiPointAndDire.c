/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct O {
    u32 p0a : 8;
    u32 dir : 3;
    u32 p0c : 11;
    u32 b22 : 1;
    u32 p0b : 2;
    u32 b25 : 1;
    u32 p0d : 6;
    u32 w4;
    u8 p8[0x40 - 8];
    s32 x;
    u8 p44[4];
    s32 z;
    u8 p4c[0x58 - 0x4c];
    s32 tx;
    s32 tz;
    s8 b60;
    s8 b61;
    s8 b62;
    s8 b63;
    u8 p64[0xc4 - 0x64];
    u8 *path;
    u16 idx;
} O;
typedef struct Fx {
    u8 p[0x24];
    u32 pa : 8;
    u32 f24 : 1;
    u32 pb : 23;
} Fx;
extern Fx *data_ov000_02051548;
s32 CheckHook2Ship(O *);
s32 CheckNearHook(O *);
void SetShipAnchor(O *);
s32 checkCanMoveTo(O *);
void Logic_separateForObstacle(O *, s32);
void changeDireForMove(O *, s32, s32);
s32 GetDirectionByAddXZ(s32, s32);
void changeAnimationObj(O *, s32, s32);
void OS_FreeToHeap(u32, s32, void *);

void SetNextKisekiPointAndDire(O *o) {
    s32 dx;
    s32 dz;
    s32 sx;
    s32 r;
    if (CheckHook2Ship(o) == 1) {
        return;
    }
    if (CheckNearHook(o) == 1) {
        SetShipAnchor(o);
        return;
    }
    o->idx--;
    o->tx = (o->path[o->idx * 2] << 14) - 0x4e000;
    o->tz = (o->path[o->idx * 2 + 1] << 14) - 0x4e000;
    dz    = o->tz - o->z;
    dx    = o->tx - o->x;
    if (dx == 0 && dz == 0) {
        return;
    }
    if ((dx < 0 ? -dx : dx) >= (dz < 0 ? -dz : dz)) {
        o->tz = o->z;
        dz    = 0;
    } else {
        o->tx = o->x;
        dx    = 0;
    }
    o->idx++;
    r = checkCanMoveTo(o);
    if (r == -1) {
        if (dx == 0) {
            sx = 0;
        } else if (dx < 0) {
            sx = -1;
        } else {
            sx = 1;
        }
        o->b62 = o->b60 + sx;
        if (dz == 0) {
            sx = 0;
        } else if (dz < 0) {
            sx = -1;
        } else {
            sx = 1;
        }
        o->b63 = o->b61 + sx;
    } else {
        o->tx = o->x;
        o->tz = o->z;
        if (!data_ov000_02051548->f24) {
            Logic_separateForObstacle(o, r);
        }
        return;
    }
    if (!o->b25 || !data_ov000_02051548->f24) {
        o->tx = (o->b62 << 14) - 0x4e000;
        o->tz = (o->b63 << 14) - 0x4e000;
    }
    o->w4 |= 2;
    if (!o->b22) {
        changeDireForMove(o, dx, dz);
    } else {
        o->dir = GetDirectionByAddXZ(dx, dz);
        changeAnimationObj(o, 1, o->dir);
    }
    if (o->idx == 0 && o->path != 0) {
        OS_FreeToHeap(0, -1, o->path);
        o->path = 0;
    }
}
