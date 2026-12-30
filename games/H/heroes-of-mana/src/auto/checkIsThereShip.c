/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *Get_aONEOBJadrsByCharno(s32);

s32 checkIsThereShip(void *charNo, void *shipNo) {
    Unit *unit;
    Unit *ship;
    UnitStatus *status;

    unit = (Unit *) Get_aONEOBJadrsByCharno((s32) charNo);
    ship = (Unit *) Get_aONEOBJadrsByCharno((s32) shipNo);
    if ((unit != NULL) && (ship != NULL) && (ship->active != 0) && (ship->isShip != 0) && ((status = ship->status) != NULL) &&
        (status->dead == 0) && (ship->anchorState == 2) && (ship->hookX == unit->cellX) && (ship->hookY == unit->cellY)) {
        return 1;
    }
    return 0;
}
