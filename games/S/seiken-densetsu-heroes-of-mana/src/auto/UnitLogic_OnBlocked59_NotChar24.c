#include "m2c.h"

s32 GetRnd();
s32 IsItEnemy();
s32 GetObjNoInDestination(s32);
s32 SetDestination(s32, s32, s32);
s32 SetObjGo(s32);
s32 SetObjWaitAndGo(s32, s32);
s32 GetNearDestination(s32, s32 *, s32 *);
s32 GetAooNoFromCharNo(s32);
s32 GetNearDistance(s32, s32);
s32 changeOcc(s32, s32, s32, s32);

void UnitLogic_OnBlocked59_NotChar24(s32 unit, s32 blockerNo) {
    s32 destY;
    s32 destX;

    if ((IsItEnemy() == 1) && (blockerNo != GetAooNoFromCharNo(0x18))) {
        changeOcc(3, unit, blockerNo, 0);
        return;
    }
    if ((GetNearDistance(unit, 3) == 1) && (GetObjNoInDestination(unit) != -1)) {
        if (GetNearDestination(unit, &destY, &destX) == 1) {
            SetDestination(unit, destY, destX);
            return;
        }
        SetObjWaitAndGo(unit, (GetRnd() & 0x1F) + 0x1E);
        return;
    }
    if (SetObjGo(unit) != 0) {
        return;
    }
    SetObjWaitAndGo(unit, (GetRnd() & 0x1F) + 0x1E);
}
