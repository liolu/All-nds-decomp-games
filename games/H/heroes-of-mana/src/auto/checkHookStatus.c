/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
Unit *GetShipAooSt(s32);

s32 checkHookStatus(s32 hookUnitNo) {
    s32 i;
    Unit *ship;
    Unit *hook;
    hook = &gUnits[hookUnitNo];
    if (hook->active == 0) {
        return -1;
    }
    if (hook->nation != 4) {
        return -1;
    }
    for (i = 0; i < 4; i++) {
        ship = GetShipAooSt(i);
        if (ship != NULL && ship->active != 0 && ship->isShip != 0 && (u16) (ship->anchorState + 0xFFFF) <= 1 &&
            ship->hookX == hook->cellX && ship->hookY == hook->cellY) {
            return i;
        }
    }
    return -1;
}
