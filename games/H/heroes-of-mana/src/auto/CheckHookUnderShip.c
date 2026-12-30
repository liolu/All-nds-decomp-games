/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 searchHookSamePosObj(s8, s8);
s32 SetShipAnchor(Unit *);

s32 CheckHookUnderShip(Unit *ship, void *unused) {
    if (!ship->isShip) {
        return 0;
    }
    if (gBattle->isMultiplayer && gBattle->isChild) {
        return 0;
    }
    if (ship->anchorState == 2) {
        return 0;
    }
    if (searchHookSamePosObj(ship->cellX, ship->cellY) == -1) {
        return 0;
    }
    ship->anchorFrames = 0;
    ship->hookX        = ship->cellX;
    ship->hookY        = ship->cellY;
    SetShipAnchor(ship);
    return 1;
}
