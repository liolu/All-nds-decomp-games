/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckNearHook(Unit *unit) {
    s32 r;
    s32 d;

    if (unit->isShip == 0) {
        r = 0;
    } else if (unit->anchorState != 1) {
        r = 0;
    } else {
        d = unit->cellX - unit->hookX;
        if (d < 0) {
            d = -d;
        }
        if (d > 1) {
            goto zero;
        }
        d = unit->cellY - unit->hookY;
        if (d < 0) {
            d = -d;
        }
        if (d > 1) {
        zero:
            r = 0;
        } else {
            r = 1;
        }
    }
    return r;
}
