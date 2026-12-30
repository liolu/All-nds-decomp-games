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

void UnitLogic_OnBlocked_OrderedUnit(Unit *aoo, s32 blockerNo) {
    s32 destY;
    s32 destX;

    if ((IsItEnemy() == 1) && (GetUnitBaseNoByAoo(aoo) != 0x56) && (GetUnitBaseNoByAoo(aoo) != 0x72)) {
        if (aoo->status->hp * 100 / aoo->status->maxHp > 0x32) {
            changeOcc(3, aoo, blockerNo, 0);
            return;
        }
        changeOcc(0, aoo, 0, 0);
        return;
    }
    if ((GetNearDistance(aoo, 3) == 1) && (GetObjNoInDestination(aoo) != -1)) {
        if (GetNearDestination(aoo, &destY, &destX) == 1) {
            SetDestination(aoo, destY, destX);
            return;
        }
        SetObjWaitAndGo(aoo, (GetRnd() & 0x1F) + 0x78);
        return;
    }
    if (SetObjGo(aoo) != 0) {
        return;
    }
    SetObjWaitAndGo(aoo, (GetRnd() & 0x1F) + 0x78);
}
