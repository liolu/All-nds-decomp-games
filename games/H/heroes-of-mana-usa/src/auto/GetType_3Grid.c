/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetType_3Grid(Unit *unit, Unit *target, s32 unused, s32 dir) {
    s32 diff;
    switch (dir) {
        case 0:
            diff = unit->cellX - target->cellX;
            if (diff < 0) {
                diff = -diff;
            }
            if (diff < 2 && target->cellY - unit->cellY == 1) {
                return 1;
            }
            break;
        case 4:
            diff = unit->cellX - target->cellX;
            if (diff < 0) {
                diff = -diff;
            }
            if (diff < 2 && unit->cellY - target->cellY == 1) {
                return 1;
            }
            break;
        case 6:
            diff = unit->cellY - target->cellY;
            if (diff < 0) {
                diff = -diff;
            }
            if (diff < 2 && target->cellX - unit->cellX == 1) {
                return 1;
            }
            break;
        case 2:
            diff = unit->cellY - target->cellY;
            if (diff < 0) {
                diff = -diff;
            }
            if (diff < 2 && unit->cellX - target->cellX == 1) {
                return 1;
            }
            break;
        default:
            return 0;
    }
    return 0;
}
