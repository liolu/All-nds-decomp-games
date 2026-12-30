#include "game_state.h"
#include "m2c.h"

s32 GetNearDistance(Unit *, s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWazaAt(Unit *);

void UnitLogic_OnHit_ChaseIfHealthyB(Unit *aoo, s32 attackerNo) {

    if (GetNearDistance(aoo, 3) == 0) {
        return;
    }
    ReadySetUpWazaAt(aoo);
    if (distanceForBattle(attackerNo, aoo) == 1) {
        changeOcc(3, aoo, attackerNo, 0);
        return;
    }
    if (aoo->status->hp * 100 / aoo->status->maxHp <= 0x50) {
        return;
    }
    changeOcc(2, aoo, attackerNo, 0);
}
