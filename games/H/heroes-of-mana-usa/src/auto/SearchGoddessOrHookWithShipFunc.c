/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

Unit *GetShipAooSt(s32);

s32 SearchGoddessOrHookWithShipFunc(Unit *unit, s32 nation) {
    Unit *ship;
    if (unit->nation == 4) {
        ship = GetShipAooSt(nation);
        if (ship != 0 && ship->anchorState == 2 && ship->hookX == unit->cellX && ship->hookY == unit->cellY) {
            return 1;
        }
    } else if (unit->nation == 7) {
        return 1;
    }
    return 0;
}
