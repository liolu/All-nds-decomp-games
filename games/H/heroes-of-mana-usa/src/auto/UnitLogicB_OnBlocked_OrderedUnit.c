#include "game_state.h"
#include "m2c.h"

s32 GetRnd();
s32 IsItEnemy();
s32 GetObjNoInDestination(Unit *);
s32 SetDestination(Unit *, s32, s32);
s32 SetObjGo(Unit *);
s32 SetObjWaitAndGo(Unit *, s32);
s32 GetNearDestination(Unit *, s32 *, s32 *);
s32 GetUnitBaseNoByAoo(Unit *);
s32 GetNearDistance(Unit *, s32);
s32 changeOcc(s32, Unit *, s32, s32);

void UnitLogicB_OnBlocked_OrderedUnit(Unit *self, s32 obstacle) {
    s32 destX;
    s32 destY;

    if ((IsItEnemy() == 1) && (GetUnitBaseNoByAoo(self) != 0x56) && (GetUnitBaseNoByAoo(self) != 0x72)) {
        if (self->status->hp * 100 / self->status->maxHp > 0x32) {
            changeOcc(3, self, obstacle, 0);
            return;
        }
        changeOcc(0, self, 0, 0);
        return;
    }
    if ((GetNearDistance(self, 3) == 1) && (GetObjNoInDestination(self) != -1)) {
        if (GetNearDestination(self, &destX, &destY) == 1) {
            SetDestination(self, destX, destY);
            return;
        }
        SetObjWaitAndGo(self, (GetRnd() & 0x1F) + 0x78);
        return;
    }
    if (SetObjGo(self) != 0) {
        return;
    }
    SetObjWaitAndGo(self, (GetRnd() & 0x1F) + 0x78);
}
