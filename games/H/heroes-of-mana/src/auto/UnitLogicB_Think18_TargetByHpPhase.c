#include "game_state.h"
#include "m2c.h"

void ReadySetUpWaza(Unit *);
s32 _s32_div_f(s32, s32);
s32 GetAooNoFromCharNo(s32);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
void UnitLogicB_Think18_TargetByHpPhase(Unit *unit) {
    s32 hpRatio;
    s32 target;

    ReadySetUpWaza(unit);
    hpRatio = _s32_div_f(unit->status->hp * 100, unit->status->maxHp);
    if (hpRatio >= 0x50) {
        target = GetAooNoFromCharNo(0xE);
    } else if (hpRatio < 0x50 && hpRatio >= 0x32) {
        target = GetAooNoFromCharNo(5);
    } else {
        target = GetAooNoFromCharNo(7);
    }
    if (target == -1) {
        return;
    }
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
        return;
    }
    changeOcc(2, unit, target, 0);
}
