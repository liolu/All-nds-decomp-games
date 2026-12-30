#include "game_state.h"
#include "m2c.h"

u32 GetRnd();
s32 ReOrderOrderUnit(Unit *);
s32 GetUnitType(Unit *);
s32 GetNearDistance(Unit *, s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWazaAt(Unit *);

void UnitLogicB_OnHit_OrderedUnit(Unit *self, s32 attacker) {
    s32 maxDistance;
    s32 rnd;
    UnitStatus *status;

    status = self->status;
    if (status->hp * 100 / status->maxHp < 0x32) {
        maxDistance = 1;
    } else {
        maxDistance = 3;
    }
    if ((GetNearDistance(self, maxDistance) == 0) &&
        ((GetUnitType(self) == 5) || (self->status->hp * 100 / self->status->maxHp < 0x32))) {
        ReOrderOrderUnit(self);
        return;
    }
    ReadySetUpWazaAt(self);
    if (distanceForBattle(attacker, self) == 1) {
        changeOcc(3, self, attacker, 0);
        return;
    }
    rnd = GetRnd();
    if (((rnd % 100) >= self->param->reactionChance) || (GetUnitType(self) == 5) || (GetUnitType(self) == 6)) {
        ReOrderOrderUnit(self);
        return;
    }
    changeOcc(2, self, attacker, 0);
}
