#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32, u16);
s32 GetNowUnitKazu(s32);
s32 changeOccWithKihon(s32, void *, s32, s32);
s32 GetHookAooNo(void *, s32, s32, s32);
s32 researchHookObj(void *);
s32 checkHookStatus(s32);

void UnitLogic_OnHit_ShipMoveAnchor(Unit *ship) {
    s32 hookNo;
    s32 nations2;
    UnitStatus *status2;

    nations2 = gGameData->nations;
    status2  = (void *) ship->status;
    if (_s32_div_f(status2->hp * 0x64, status2->maxHp) >= 0x32) {
        return;
    }
    if (GetNowUnitKazu(nations2 + 0x2D0) < 7) {
        gBattle->scriptFlags |= 1;
    }
    if (ship->anchorState != 2) {
        return;
    }
    if (GetNowUnitKazu(nations2 + 0x2D0) < 5) {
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
