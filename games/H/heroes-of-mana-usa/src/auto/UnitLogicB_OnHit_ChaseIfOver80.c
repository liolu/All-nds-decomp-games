#include "game_state.h"
#include "m2c.h"

s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWazaAt();

void UnitLogicB_OnHit_ChaseIfOver80(Unit *self, s32 attacker) {

    ReadySetUpWazaAt();
    if (distanceForBattle(attacker, self) == 1) {
        changeOcc(3, self, attacker, 0);
        return;
    }
    if (self->status->hp * 100 / self->status->maxHp <= 0x50) {
        return;
    }
    changeOcc(2, self, attacker, 0);
}
