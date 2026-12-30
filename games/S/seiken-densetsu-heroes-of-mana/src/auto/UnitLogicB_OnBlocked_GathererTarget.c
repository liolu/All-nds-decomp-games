#include "game_state.h"
#include "m2c.h"

s32 GetRnd();
s32 SetObjGo(Unit *);
s32 SetObjWaitAndGo(Unit *, s32);
s32 GetTargetObj();
s32 changeOcc(s32, Unit *, s32, s32);

void UnitLogicB_OnBlocked_GathererTarget(Unit *self, s32 obstacle) {
    if (obstacle == GetTargetObj()) {
        if (gUnits[obstacle].nation == 7) {
            changeOcc(0, self, 0, 0);
            return;
        }
        changeOcc(3, self, obstacle, 0);
        return;
    }
    if (SetObjGo(self) != 0) {
        return;
    }
    SetObjWaitAndGo(self, (GetRnd() & 0x1F) + 0x1E);
}
