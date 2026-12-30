#include "m2c.h"

u32 GetRnd();
s32 GetNearDistance(void *, s32);
s32 changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);
s32 ReadySetUpWazaAt(void *);

void UnitLogic_OnHit_RetaliateWithin5(void *unit, s32 attackerNo) {
    s32 rollCopy;
    s32 roll;

    if (GetNearDistance(unit, 5) == 0) {
        changeOcc(0, unit, 0, 0);
        return;
    }
    ReadySetUpWazaAt(unit);
    if (distanceForBattle(attackerNo, unit) == 1) {
        changeOcc(3, unit, attackerNo, 0);
        return;
    }
    roll     = GetRnd();
    rollCopy = roll;
    if ((roll % 100) >= M2C_FIELD(M2C_FIELD(unit, void **, 0xEC), u8 *, 6)) {
        return;
    }
    changeOcc(2, unit, attackerNo, 0);
}
