#include "game_state.h"
#include "m2c.h"

s32 changeOccWithKihon(s32, void *, s32, s32);
s32 GetHookAooNo(void *, s32, s32, s32);
s32 researchHookObj(void *);
s32 checkHookStatus(s32);

void UnitLogic_OnHit74_ShipReanchor(Unit *ship) {
    s32 hookNo;

    if (ship->anchorState != 2) {
        return;
    }
    researchHookObj(ship);
    hookNo = GetHookAooNo(ship, 2, 0, 1);
    if (hookNo == -1) {
        return;
    }
    if (checkHookStatus(hookNo) != -1) {
        return;
    }
    changeOccWithKihon(2, ship, hookNo, 0);
}
