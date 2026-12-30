/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 distanceForRecover(s32 healerNo, Unit *target) {
    Unit *p;
    s32 dx;
    s32 dy;

    p = &gUnits[healerNo];
    if (!p->active) {
        return 0;
    }
    switch (p->nation) {
        case 4:
            dx = target->cellX - p->cellX;
            if (dx < 0) {
                dx = -dx;
            }
            if (dx > 5) {
                break;
            }
            dy = target->cellY - p->cellY;
            if (dy < 0) {
                dy = -dy;
            }
            if (dy > 5) {
                break;
            }
            return 1;
        case 7:
            dx = target->cellX - p->cellX;
            if (dx < 0) {
                dx = -dx;
            }
            if (dx > 3) {
                break;
            }
            dy = target->cellY - p->cellY;
            if (dy < 0) {
                dy = -dy;
            }
            if (dy > 3) {
                break;
            }
            return 1;
    }
    return 0;
}
