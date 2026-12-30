#include "m2c.h"

s32 GetRnd();
s32 IsItEnemy();
s32 GetObjNoInDestination(s32);
s32 SetDestination(s32, s32, s32);
s32 SetObjGo(s32);
s32 SetObjWaitAndGo(s32, s32);
s32 GetNearDestination(s32, s32 *, s32 *);
s32 GetUnitTypeByNo(s32);
s32 GetNearDistance(s32, s32);
s32 changeOcc(s32, s32, s32, s32);

void UnitLogicB_OnBlocked25_IgnoreType5(s32 self, s32 obstacle) {
    s32 destX;
    s32 destY;

    if ((IsItEnemy() == 1) && (GetUnitTypeByNo(obstacle) != 5)) {
        changeOcc(3, self, obstacle, 0);
        return;
    }
    if ((GetNearDistance(self, 3) == 1) && (GetObjNoInDestination(self) != -1)) {
        if (GetNearDestination(self, &destX, &destY) == 1) {
            SetDestination(self, destX, destY);
            return;
        }
        SetObjWaitAndGo(self, (GetRnd() & 0x1F) + 0x1E);
        return;
    }
    if (SetObjGo(self) != 0) {
        return;
    }
    SetObjWaitAndGo(self, (GetRnd() & 0x1F) + 0x1E);
}
