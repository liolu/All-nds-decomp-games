/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
Unit *GetShipAooSt(s32);
s32 IsThereHookCondition(void) {
    Unit *ship = GetShipAooSt(gBattle->myNation);
    if (ship != NULL && ship->isShip && ship->isMine && ship->anchorState == 2) {
        return 1;
    }
    return 0;
}
