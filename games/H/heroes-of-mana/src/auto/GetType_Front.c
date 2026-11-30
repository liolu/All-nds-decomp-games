/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x60];
    s8 x;
    s8 y;
} Pos;

s32 GetType_Front(Pos *a, Pos *b, s32 lim, s32 kind) {
    s32 bx;
    s32 ax;
    s32 d;

    bx = b->x;
    ax = a->x;
    if (ax != bx && a->y != b->y) {
        return 0;
    }
    switch (kind) {
        case 0:
            if (ax != bx) {
                return 0;
            }
            d = b->y - a->y;
            if (d > lim) {
                return 0;
            }
            if (d >= 0) {
                goto ok;
            }
            return 0;
        case 4:
            if (ax != bx) {
                return 0;
            }
            d = a->y - b->y;
            if (d > lim) {
                return 0;
            }
            if (d >= 0) {
                goto ok;
            }
            return 0;
        case 6:
            if (a->y != b->y) {
                return 0;
            }
            d = bx - ax;
            if (d > lim) {
                return 0;
            }
            if (d >= 0) {
                goto ok;
            }
            return 0;
        case 2:
            if (a->y != b->y) {
                return 0;
            }
            d = ax - bx;
            if (d > lim) {
                return 0;
            }
            if (d >= 0) {
                goto ok;
            }
            return 0;
    }
    return 0;
ok:
    return 1;
}
