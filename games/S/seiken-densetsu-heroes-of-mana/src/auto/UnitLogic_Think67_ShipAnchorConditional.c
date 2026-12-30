#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32, s32);
void SetDestination(Unit *, s32, s32);
s32 GetNowUnitKazu(Nation *);
void ReOrderOrderUnit(Unit *);
s32 GetAooNoFromCharNo(s32);
s32 GetGaiaTrentFromShip(Unit *);
void researchHookObj(Unit *);
s32 GetHookAooNo(Unit *, s32, s32, s32);
s32 checkHookStatus(s32);
void changeOccWithKihon(s32, Unit *, s32, s32);

void UnitLogic_Think67_ShipAnchorConditional(Unit *ship) {
    Nation *nations;
    s32 hookUnit;
    s32 target;

    nations = gGameData->nations;
    if ((gBattle->scriptFlags & 2) == 2) {
        SetDestination(ship, 0, 39);
        return;
    }
    if (ship->anchorState == 2) {
        if (_s32_div_f(ship->status->hp * 100, ship->status->maxHp) <= 50) {
            if (GetNowUnitKazu(&nations[1]) < 20) {
                ReOrderOrderUnit(ship);
                return;
            }
        } else if (GetAooNoFromCharNo(29) != -1) {
            ReOrderOrderUnit(ship);
            return;
        }
        target = GetGaiaTrentFromShip(ship);
        if (target == -1) {
            return;
        }
        if (gUnitStatusPtrs[target].status->hp >= 5) {
            ReOrderOrderUnit(ship);
            return;
        }
    }
    researchHookObj(ship);
    hookUnit = GetHookAooNo(ship, 0, 0, 1);
    if (hookUnit == -1 || checkHookStatus(hookUnit) != -1) {
        hookUnit = GetHookAooNo(ship, 0, 0, 2);
    }
    if (hookUnit == -1 || checkHookStatus(hookUnit) != -1) {
        hookUnit = GetHookAooNo(ship, 0, 0, 3);
    }
    if (hookUnit == -1) {
        return;
    }
    if (checkHookStatus(hookUnit) == -1) {
        changeOccWithKihon(2, ship, hookUnit, 0);
    }
}
