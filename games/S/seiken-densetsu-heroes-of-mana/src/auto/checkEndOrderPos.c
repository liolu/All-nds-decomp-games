/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void checkEndOrderPos(Unit *unit) {
    switch (unit->orderType) {
        case 3:
            if (!gUnits[unit->orderTarget].active) {
                unit->orderType = 0;
            }
            break;
        case 2:
            if (!gUnits[unit->orderTarget].active) {
                unit->orderType = 0;
            }
            break;
        case 1:
        case 6:
            if ((unit->orderX == unit->cellX) && (unit->orderY == unit->cellY)) {
                unit->orderType = 0;
            }
            break;
    }
}
