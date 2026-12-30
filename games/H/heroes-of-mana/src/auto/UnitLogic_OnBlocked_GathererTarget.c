#include "game_state.h"
#include "m2c.h"

s32 GetRnd();
s32 SetObjGo(Unit *);
s32 SetObjWaitAndGo(Unit *, s32);
s32 GetTargetObj();
s32 changeOcc(s32, Unit *, s32, s32);

void UnitLogic_OnBlocked_GathererTarget(Unit *unit, s32 blockerNo) {
    if (blockerNo == GetTargetObj()) {
        if (gUnits[blockerNo].nation == 7) {
            changeOcc(0, unit, 0, 0);
            return;
        }
        changeOcc(3, unit, blockerNo, 0);
        return;
    }
    if (SetObjGo(unit) != 0) {
        return;
    }
    SetObjWaitAndGo(unit, (GetRnd() & 0x1F) + 0x1E);
}
