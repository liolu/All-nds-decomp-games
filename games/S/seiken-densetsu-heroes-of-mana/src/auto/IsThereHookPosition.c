/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 searchHookSamePosObj(s8, s8);
void *GetShipAooSt(u32);

s32 IsThereHookPosition(Unit *unit) {
    Unit *ship;

    if (searchHookSamePosObj(unit->cellX, unit->cellY) != -1) {
        ship = GetShipAooSt(unit->nation);
        if (ship == NULL) {
            return 0;
        }
        if ((ship->active != 0) && (ship->isShip != 0) && (ship->anchorState == 2) && (ship->hookX == unit->cellX) &&
            (ship->hookY == unit->cellY)) {
            return 1;
        }
    }
    return 0;
}
