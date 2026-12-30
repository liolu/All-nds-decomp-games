/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    s16 more;
    u8 pad2[6];
    u16 height;
    u16 radius;
} Body;

typedef struct {
    u8 pad0[8];
    u8 flags;
    u8 pad9[3];
    Body *body;
    SVec3 *offset;
    u8 pad14[0x1C];
    s32 x;
    s32 y;
    s32 z;
    s16 oldX;
    s16 oldY;
    s16 oldZ;
    u8 pad42[0x4E];
    u8 state;
} Entity;

s32 func_0200e800(s32 v);

/* Pushes the second entity out of the first one. */
s32 func_01ffabf8(Entity *a, Entity *b) {
    s32 pz;
    s32 over;
    s32 dx;
    s32 dist;
    s32 dz;
    s32 dy;
    s32 px;
    SVec3 *offsetA;
    SVec3 *offsetB;
    Body *bodyA;
    Body *bodyB;
    s32 height;
    s32 hit;

    if (b->state == 5 || b->state == 3 || b->state == 7) {
        return 0;
    }
    if ((a->flags | b->flags) & 2) {
        return 0;
    }
    hit     = 0;
    offsetA = a->offset;
    bodyA   = a->body;
    for (;;) {
        offsetB = b->offset;
        bodyB   = b->body;
        for (;;) {
            dz   = (b->z + offsetB->z) - (a->z + offsetA->z);
            dx   = (b->x + offsetB->x) - (a->x + offsetA->x);
            over = bodyA->radius + bodyB->radius;
            dist = func_0200e800(dx * dx + dz * dz) + 1;
            over -= dist;
            if (over > 0) {
                dy     = (b->y + offsetB->y) - (a->y + offsetA->y);
                height = bodyB->height + bodyA->height;
                if (-height < dy && dy < height) {
                    px = dx * over / dist;
                    pz = dz * over / dist;
                    dy = (b->oldY + offsetB->y) - (a->y + offsetA->y);
                    if (dy <= -height || height <= dy) {
                        if ((b->oldX < a->x && a->x < b->x) || (b->oldX > a->x && a->x > b->x)) {
                            px = -(dx * over) / dist;
                            if (px > 0) {
                                px = bodyA->radius * 2 - px;
                            } else {
                                px = -(bodyA->radius * 2) - px;
                            }
                        }
                        if ((b->oldZ < a->z && a->z < b->z) || (b->oldZ > a->z && a->z > b->z)) {
                            pz = -(dz * over) / dist;
                            if (pz > 0) {
                                pz = bodyA->radius * 2 - pz;
                            } else {
                                pz = -(bodyA->radius * 2) - pz;
                            }
                        }
                    }
                    hit = 1;
                    b->x += px;
                    b->z += pz;
                }
            }
            if (bodyB->more < 0) {
                break;
            }
            offsetB++;
            bodyB++;
        }
        if (bodyA->more < 0) {
            break;
        }
        offsetA++;
        bodyA++;
    }
    return hit;
}
