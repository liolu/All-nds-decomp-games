/* compiler: 2.0/sp1p5 -profile -flag no-opt_common_subs */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
} Pt;

static inline s32 sgn(s32 v) {
    if (v == 0) {
        return 0;
    }
    if (v < 0) {
        return -1;
    }
    return 1;
}

s32 changeKiseki2short(Pt *pts, s32 n) {
    Pt *src;
    Pt *dst;
    s32 dx;
    s32 dy;
    s32 ndx;
    s32 ndy;
    u8 x;
    u8 y;

    if (n < 3) {
        return n;
    }
    src = pts;
    dst = pts;
    dx  = sgn(src[0].x - src[1].x);
    dy  = sgn(src[0].y - src[1].y);
    dst++;
    n -= 2;
    src += 2;
    x = pts[1].x;
    y = pts[1].y;
    while (n != 0) {
        ndx = sgn(x - src->x);
        ndy = sgn(y - src->y);
        if (!(dx == 0 && ndx == 0 && dy == ndy) && !(dy == 0 && ndy == 0 && dx == ndx) && !(dy == 0 && dx == 0)) {
            dst->x = x;
            dst->y = y;
            dst++;
        }
        dx = ndx;
        dy = ndy;
        n--;
        x = src->x;
        y = src->y;
        src++;
    }
    dst->x = x;
    dst->y = y;
    return ((u8 *) (dst + 1) - (u8 *) pts) >> 1;
}
