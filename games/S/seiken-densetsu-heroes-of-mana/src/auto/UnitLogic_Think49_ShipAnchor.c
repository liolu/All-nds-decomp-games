#include "game_state.h"
#include "m2c.h"

s32 GetGaiaTrentFromShip(Unit *);
void ReOrderOrderUnit(Unit *);
void researchHookObj(Unit *);
s32 GetHookAooNo(Unit *, s32, s32, s32);
s32 checkHookStatus(s32);
void changeOccWithKihon(s32, Unit *, s32, s32);
void UnitLogic_Think49_ShipAnchor(Unit *ship) {
    s32 gaiaNo;
    s32 hookNo;

    if (ship->anchorState == 2) {
        gaiaNo = GetGaiaTrentFromShip(ship);
        if (gaiaNo == -1) {
            return;
        }
        if (gUnitStatusPtrs[gaiaNo].status->hp >= 5) {
            ReOrderOrderUnit(ship);
            return;
        }
    }
    researchHookObj(ship);
    hookNo = GetHookAooNo(ship, 0, 0, 1);
    if (hookNo == -1 || checkHookStatus(hookNo) != -1) {
        hookNo = GetHookAooNo(ship, 0, 0, 2);
    }
    if (hookNo == -1) {
        return;
    }
    if (checkHookStatus(hookNo) != -1) {
        return;
    }
    changeOccWithKihon(2, ship, hookNo, 0);
}
