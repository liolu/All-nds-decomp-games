/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetNearDistance(Unit *unit, s32 d) {
    s32 r;
    s32 dx;
    s32 dy;

    if (unit->action == 3 || unit->action == 4 || (unit->considerType_u8 != 0 && unit->considerType_u8 != 5)) {
        dx = unit->cellX - unit->destX;
        if (dx < 0) {
            dx = -dx;
        }
        if (dx < d) {
            dy = unit->cellY - unit->destY;
            if (dy < 0) {
                dy = -dy;
            }
            if (dy < d) {
                r = 1;
                goto end;
            }
        }
        r = 0;
    } else {
        r = 1;
    }
end:
    return r;
}