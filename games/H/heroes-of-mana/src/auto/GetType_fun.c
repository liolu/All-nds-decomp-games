/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Obj {
    u8 pad[0x60];
    s8 x;
    s8 y;
} Obj;

static inline s32 ABS(s32 v) {
    return v < 0 ? -v : v;
}
s32 GetType_fun(Obj *a, Obj *b, s32 d, s32 type) {
    s32 dx;
    s32 dy;

    switch (type) {
        case 0:
            if (a->x == b->x) {
                dy = (s32) b->y - a->y;
                if (dy <= d + 1 && dy >= 0) {
                    return 1;
                }
            }
            dx = b->x - a->x;
            if (b->y - (a->y + 1) == ABS(dx) && ABS(dx) < d) {
                return 1;
            }
            break;
        case 4:
            if (a->x == b->x) {
                dy = (s32) a->y - b->y;
                if (dy <= d + 1 && dy >= 0) {
                    return 1;
                }
            }
            dx = b->x - a->x;
            if ((a->y - 1) - b->y == ABS(dx) && ABS(dx) < d) {
                return 1;
            }
            break;
        case 6:
            if (a->y == b->y) {
                dy = (s32) b->x - a->x;
                if (dy <= d + 1 && dy >= 0) {
                    return 1;
                }
            }
            dx = b->y - a->y;
            if (b->x - (a->x + 1) == ABS(dx) && ABS(dx) < d) {
                return 1;
            }
            break;
        case 2:
            if (a->y == b->y) {
                dy = (s32) a->x - b->x;
                if (dy <= d + 1 && dy >= 0) {
                    return 1;
                }
            }
            dx = b->y - a->y;
            if ((a->x - 1) - b->x == ABS(dx) && ABS(dx) < d) {
                return 1;
            }
            break;
        default:
            return 0;
    }
    return 0;
}
