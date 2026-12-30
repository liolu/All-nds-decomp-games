/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    s16 more;
    s16 width;
    s16 height;
    s16 depth;
    u16 bodyHeight;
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
} Entity;

static inline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}

/* Separates an entity and a box, returns how many times the box was moved. */
s32 func_01ffaeac(Entity *a, Entity *b, s32 moveBox) {
    s32 width;
    s32 height;
    s32 depth;
    s32 dx;
    s32 dy;
    s32 dz;
    SVec3 *offset;
    Body *body;
    s32 count;

    if (a->flags & 8) {
        return 0;
    }
    if (b->flags & 2) {
        return 0;
    }
    offset = a->offset;
    body   = a->body;
    count  = 0;
    for (;;) {
        dx     = b->x - (a->x + offset->x);
        dy     = b->y - (a->y + offset->y);
        dz     = b->z - (a->z + offset->z);
        width  = a->body->radius + b->body->width;
        height = a->body->bodyHeight + b->body->height;
        depth  = a->body->radius + b->body->depth;
        if ((u32) (dx + width) <= width * 2 && (u32) (dy + height) <= height * 2 && (u32) (dz + depth) <= depth * 2) {
            if (Abs(dx * depth) > Abs(dz * width)) {
                if (moveBox != 0) {
                    count++;
                    b->x = a->x + a->body->width + (dx < 0 ? -width : width);
                } else {
                    a->x = b->x + (dx >= 0 ? -width : width);
                }
            } else {
                if (moveBox != 0) {
                    count++;
                    b->z = a->z + a->body->depth + (dz < 0 ? -depth : depth);
                } else {
                    a->z = b->z + (dz >= 0 ? -depth : depth);
                }
            }
        }
        if (body->more < 0) {
            break;
        }
        offset++;
        body++;
    }
    return count;
}
