#include "m2c.h"

s32 GetRnd();
s32 GetObjNoInDestination(s32);
s32 SetDestination(s32, s32, s32);
s32 SetObjGo(s32);
s32 SetObjWaitAndGo(s32, s32);
s32 GetNearDestination(s32, s32 *, s32 *);
s32 GetNearDistance(s32, s32);

void UnitLogicB_OnBlocked_Reroute04(s32 self) {
    s32 destX;
    s32 destY;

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
