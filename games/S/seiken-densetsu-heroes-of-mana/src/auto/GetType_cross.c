/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 p[0x60];
    s8 x;
    s8 y;
} U;
extern u8 data_ov003_020a3ce8[];

s32 GetType_cross(U *a, U *b, s32 r, s32 dir) {
    s32 ay;
    s32 by;
    s32 ax;
    s32 dx;
    s32 bx;
    s32 ady;
    s32 dy;
    s32 idx;
    bx = b->x;
    ax = a->x;
    if (ax != bx && a->y != b->y) {
        return 0;
    }
    dx = bx - ax;
    if ((dx < 0 ? -dx : dx) > 4) {
        return 0;
    }
    ay  = a->y;
    by  = b->y;
    dy  = by - ay;
    ady = dy < 0 ? -dy : dy;
    if (ady > 4) {
        return 0;
    }
    switch (dir) {
        case 0:
            idx = (4 - dy) + (dx + 4) * 10;
            if (r >= data_ov003_020a3ce8[idx]) {
                goto yes;
            }
            return 0;
        case 4:
            idx = (4 - (ay - by)) + (4 - dx) * 10;
            if (r >= data_ov003_020a3ce8[idx]) {
                goto yes;
            }
            return 0;
        case 6:
            idx = (4 - dx) + (4 - dy) * 10;
            if (r >= data_ov003_020a3ce8[idx]) {
                goto yes;
            }
            return 0;
        case 2:
            idx = (4 - (ax - bx)) + (dy + 4) * 10;
            if (r >= data_ov003_020a3ce8[idx]) {
                goto yes;
            }
            return 0;
        default:
            return 0;
    }
yes:
    return 1;
}
