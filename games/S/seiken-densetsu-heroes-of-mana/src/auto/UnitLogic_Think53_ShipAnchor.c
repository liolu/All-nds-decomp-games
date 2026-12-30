#include "game_state.h"
#include "m2c.h"

void changeOccWithKihon(s8, Unit *, s32, s8);
s32 GetNowUnitKazu(Nation *);
void researchHookObj(Unit *);
s32 GetHookAooNo(Unit *, s32, s32, s32);
s32 checkHookStatus(s32);

void UnitLogic_Think53_ShipAnchor(Unit *ship) {
    Nation *nations;
    s32 hookNo;

    nations = gGameData->nations;
    if (ship->anchorState == 2) {
        changeOccWithKihon(0, ship, 0, 0);
        if (GetNowUnitKazu(&nations[1]) < 0xA) {
            return;
        }
    }
    researchHookObj(ship);
    hookNo = GetHookAooNo(ship, 2, 0, 1);
    if (hookNo == -1 || checkHookStatus(hookNo) != -1) {
        hookNo = GetHookAooNo(ship, 2, 1, 1);
    }
    if (hookNo == -1) {
        return;
    }
    if (checkHookStatus(hookNo) != -1) {
        return;
    }
    changeOccWithKihon(2, ship, hookNo, 0);
}
