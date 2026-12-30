#include "m2c.h"

u32 GetRnd();
s32 changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);
s32 ReadySetUpWazaAt();

void UnitLogicB_OnHit_Retaliate(void *self, s32 attacker) {
    s32 unusedRnd;
    s32 rnd;

    ReadySetUpWazaAt();
    if (distanceForBattle(attacker, self) == 1) {
        changeOcc(3, self, attacker, 0);
        return;
    }
    rnd       = GetRnd();
    unusedRnd = rnd;
    if ((rnd % 100) >= M2C_FIELD(M2C_FIELD(self, void **, 0xEC), u8 *, 6)) {
        return;
    }
    changeOcc(2, self, attacker, 0);
}
