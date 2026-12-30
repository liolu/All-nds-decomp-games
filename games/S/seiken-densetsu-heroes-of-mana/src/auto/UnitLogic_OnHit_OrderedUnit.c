#include "game_state.h"
#include "m2c.h"

u32 GetRnd();
s32 ReOrderOrderUnit(Unit *);
s32 GetUnitType(Unit *);
s32 GetNearDistance(Unit *, s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWazaAt(Unit *);

void UnitLogic_OnHit_OrderedUnit(Unit *aoo, s32 attackerNo) {
    s32 maxDistance;
    s32 roll;
    UnitStatus *status;

    if (aoo->status->hp * 100 / aoo->status->maxHp < 0x32) {
        maxDistance = 1;
    } else {
        maxDistance = 3;
    }
    if ((GetNearDistance(aoo, maxDistance) == 0) &&
        ((GetUnitType(aoo) == 5) || (aoo->status->hp * 100 / aoo->status->maxHp < 0x32))) {
        ReOrderOrderUnit(aoo);
        return;
    }
    ReadySetUpWazaAt(aoo);
    if (distanceForBattle(attackerNo, aoo) == 1) {
        changeOcc(3, aoo, attackerNo, 0);
        return;
    }
    roll = GetRnd();
    if (((roll % 100) >= aoo->param->reactionChance) || (GetUnitType(aoo) == 5) || (GetUnitType(aoo) == 6)) {
        ReOrderOrderUnit(aoo);
        return;
    }
    changeOcc(2, aoo, attackerNo, 0);
}
