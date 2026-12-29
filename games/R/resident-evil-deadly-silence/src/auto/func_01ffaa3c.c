/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 z;
    u16 width;
    u16 depth;
} Rect;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

static inline s32 Inside(Rect *rect, s32 x, s32 z) {

    if ((u32) x > rect->width || (u32) z > rect->depth) {
        return 0;
    }
    return 1;
}

/* Returns 1 when the position is inside the rectangle. */
s32 func_01ffaa3c(Vec3 *pos, Rect *rect) {

    s32 dz;
    s32 dx;
    dx = pos->x;
    dx = dx - rect->x;
    dz = pos->z;
    dz = dz - rect->z;
    if ((u32) dx > rect->width || (u32) dz > rect->depth) {
        return 0;
    }
    return 1;
}
