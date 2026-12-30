/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetType_Front(Unit *a, Unit *b, s32 lim, s32 kind) {
    s32 bx;
    s32 ax;
    s32 d;

    bx = b->cellX;
    ax = a->cellX;
    if (ax != bx && a->cellY != b->cellY) {
        return 0;
    }
    switch (kind) {
        case 0:
            if (ax != bx) {
                return 0;
            }
            d = b->cellY - a->cellY;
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
            d = a->cellY - b->cellY;
            if (d > lim) {
                return 0;
            }
            if (d >= 0) {
                goto ok;
            }
            return 0;
        case 6:
            if (a->cellY != b->cellY) {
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
            if (a->cellY != b->cellY) {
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
