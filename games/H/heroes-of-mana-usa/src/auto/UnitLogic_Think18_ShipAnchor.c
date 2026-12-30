#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32, u16);
void ReOrderOrderUnit(void *);
void researchHookObj(void *);
s32 GetHookAooNo(void *, s32, s32, s32);
s32 checkHookStatus(s32);
void changeOcc(s32, void *, s32, s32);
void UnitLogic_Think18_ShipAnchor(Unit *ship) {
    s32 hookNo;

    if (ship->anchorState == 2) {
        UnitStatus *status = ship->status;
        if (_s32_div_f(status->hp * 100, status->maxHp) >= 50) {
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
    changeOcc(2, ship, hookNo, 0);
}
