/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 pad0 : 10;
    u32 f10 : 4;
} Unit;

typedef struct Obj {
    u32 p0 : 24;
    u32 a24 : 1;
    u32 a25 : 1;
    u32 f26 : 3;
    u32 p1 : 3;
    u32 w1;
    u32 q0 : 23;
    u32 f23 : 4;
    u32 q1 : 2;
    u32 a29 : 1;
    u32 q2 : 2;
    u32 r0 : 8;
    u32 f8 : 3;
    u32 r1 : 21;
    u8 pad10[0x1c];
    u16 h2c0 : 1;
    u16 h2c1 : 15;
    u8 pad2e[0x12];
    s32 x40;
    u8 pad44[4];
    s32 x48;
    u8 pad4c[0xc];
    s32 x58;
    s32 x5c;
    s8 x60;
    s8 x61;
    u8 pad62[0x8a];
    Unit *unit;
    u8 padf0[0x20];
} Obj;

extern Obj data_ov003_020acb90[];
s32 searchSamePosObjWithoutShip(Obj *, s32, s32);
s32 CheckNearHook(Obj *);
s32 is_thereEnemy(Obj *, u32);

s32 checkCanMoveTo(Obj *o) {
    s32 dz;
    s32 dx;
    s32 idx;
    s32 d;
    Obj *e;
    Unit *p;
    if (o->a24) {
        return -1;
    }
    if (o->a25) {
        return -1;
    }
    d = o->x5c - o->x48;
    if (d == 0) {
        dz = 0;
    } else if (d < 0) {
        dz = -1;
    } else {
        dz = 1;
    }
    d = o->x58 - o->x40;
    if (d == 0) {
        dx = 0;
    } else if (d < 0) {
        dx = -1;
    } else {
        dx = 1;
    }
    idx = searchSamePosObjWithoutShip(o, o->x60 + dx, o->x61 + dz);
    if (idx == -1) {
        return -1;
    }
    p = o->unit;
    e = &data_ov003_020acb90[idx];
    if ((p != NULL && p->f10 == 7) || o->a29) {
        if (e->f23 == 4) {
            return -1;
        }
    }
    if ((e->unit != NULL && e->unit->f10 == 6 && !e->a29) || (p != NULL && p->f10 == 6 && !o->a29)) {
        return idx;
    }
    if (o->a29) {
        return -1;
    }
    if (o->a25) {
        if (e->f23 < 5) {
            return -1;
        }
        o->a25 = 0;
        return idx;
    }
    if (o->f26 == 1 && e->f23 < 5 && (o->f26 != 1 || e->f26 != 1)) {
        if (CheckNearHook(o) != 1 && is_thereEnemy(o, o->h2c0) == -1 && o->f8 == 0) {
            goto fail;
        }
    }
    o->a25 = 0;
    return idx;
fail:
    return -1;
}
