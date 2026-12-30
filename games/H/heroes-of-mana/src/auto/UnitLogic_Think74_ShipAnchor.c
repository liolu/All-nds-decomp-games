#include "game_state.h"
#include "m2c.h"

s32 GetNowUnitKazu(u8 *);
s32 GetAooNoFromCharNo(s32);
void researchHookObj(Unit *);
s32 GetHookAooNo(Unit *, s32, s32, s32);
s32 checkHookStatus(s32);
void changeOccWithKihon(s32, Unit *, s32, s32);

void UnitLogic_Think74_ShipAnchor(Unit *ship) {
    Nation *nations = gGameData->nations;
    s32 hookNo;
    if (ship->anchorState == 2) {
        if (GetNowUnitKazu((u8 *) &nations[1]) < 5) {
            return;
        }
        if (GetNowUnitKazu((u8 *) &nations[1]) > 0x14) {
            return;
        }
        hookNo = GetAooNoFromCharNo(0x2a);
        if (hookNo != -1 && gUnitStatusPtrs[hookNo].status->hp != 0) {
            return;
        }
    }
    researchHookObj(ship);
    hookNo = GetHookAooNo(ship, 2, 1, 1);
    if (hookNo == -1 || checkHookStatus(hookNo) != -1) {
        hookNo = GetHookAooNo(ship, 2, 0, 1);
    }
    if (hookNo == -1) {
        return;
    }
    if (checkHookStatus(hookNo) != -1) {
        return;
    }
    changeOccWithKihon(2, ship, hookNo, 0);
}
