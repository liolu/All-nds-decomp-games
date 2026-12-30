/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0xA];
    u16 radius;
} Body;

typedef struct {
    u8 pad0[8];
    u8 flags;
    u8 pad9[3];
    Body *body;
    u8 pad10[0x20];
    s32 x;
    s32 y;
    s32 z;
} Entity;

typedef struct {
    u16 right;
    u16 bottom;
    u16 left;
    u16 top;
} Circle;

extern Entity *data_027e000c;
s32 func_0200e800(s32 v);

static inline s32 Abs(s32 v) {
    return v >= 0 ? v : -v;
}

/* Pushes the current entity out of a circle. */
s32 func_01ffba10(Circle *circle, Vec3 *pos) {
    s32 radius;
    s32 reach;
    s32 left;
    s32 inner;
    s32 dx;
    s32 dz;
    s32 dist;
    s32 push;
    s32 mx;
    s32 mz;

    radius = data_027e000c->body->radius;
    left   = circle->left;
    reach  = (circle->right - left + radius * 2) / 2;
    inner  = reach - radius;
    dz     = pos->z - (circle->top + inner);
    dx     = pos->x - (circle->left + inner);
    dist   = func_0200e800(dz * dz + dx * dx);
    push   = reach - Abs(dist);
    if (push > 0) {
        mx = push * dx / Abs(dist);
        mz = push * dz / Abs(dist);
        data_027e000c->z += mz;
        data_027e000c->x += mx;
        if (Abs(mx) < Abs(mz)) {
            data_027e000c->flags |= 0x10;
        } else {
            data_027e000c->flags &= 0xEF;
        }
        return 1;
    }
    return 0;
}
