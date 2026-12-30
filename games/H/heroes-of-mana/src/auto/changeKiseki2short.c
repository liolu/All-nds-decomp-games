/* compiler: 2.0/sp1p5 -profile -flag no-opt_common_subs */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
} RoutePoint;

static inline s32 sgn(s32 value) {
    if (value == 0) {
        return 0;
    }
    if (value < 0) {
        return -1;
    }
    return 1;
}

s32 changeKiseki2short(RoutePoint *points, s32 count) {
    RoutePoint *src;
    RoutePoint *dst;
    s32 dx;
    s32 dy;
    s32 ndx;
    s32 ndy;
    u8 x;
    u8 y;

    if (count < 3) {
        return count;
    }
    src = points;
    dst = points;
    dx  = sgn(src[0].x - src[1].x);
    dy  = sgn(src[0].y - src[1].y);
    dst++;
    count -= 2;
    src += 2;
    x = points[1].x;
    y = points[1].y;
    while (count != 0) {
        ndx = sgn(x - src->x);
        ndy = sgn(y - src->y);
        if (!(dx == 0 && ndx == 0 && dy == ndy) && !(dy == 0 && ndy == 0 && dx == ndx) && !(dy == 0 && dx == 0)) {
            dst->x = x;
            dst->y = y;
            dst++;
        }
        dx = ndx;
        dy = ndy;
        count--;
        x = src->x;
        y = src->y;
        src++;
    }
    dst->x = x;
    dst->y = y;
    return ((u8 *) (dst + 1) - (u8 *) points) >> 1;
}
