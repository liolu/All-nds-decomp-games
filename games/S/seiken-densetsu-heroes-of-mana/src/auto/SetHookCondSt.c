/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetHookCondSt(Unit *unit) {
    HookChoice *order;
    s32 i;
    s32 hookUnitNo;

    if (unit->isShip) {
        hookUnitNo = (u8) unit->hookNo;
        if (hookUnitNo < 0x42) {
            if (gUnits[hookUnitNo].nation == 4) {
                order = gGameData->nations[unit->nation].hookOrder;
                for (i = 0; i < 12; i++) {
                    if (hookUnitNo == order[i].hookUnitNo || order[i].hookUnitNo == 0x7f) {
                        break;
                    }
                }
                if (i < 12) {
                    if (i > 0) {
                        do {
                            order[i].hookUnitNo = order[i - 1].hookUnitNo;
                            order[i].occupied   = order[i - 1].occupied;
                            i--;
                        } while (i > 0);
                    }
                    order[0].hookUnitNo = hookUnitNo;
                    order[0].occupied   = 1;
                }
            }
        }
    }
}
