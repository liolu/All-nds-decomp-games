#include "game_state.h"
#include "m2c.h"

void ReadySetUpWaza(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
s32 _s32_div_f(s32, s32);
s32 GetAooNoFromUnitBaseNo(s32);
s32 GetAooNoFromCharNo(s32);
void changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
void UnitLogicB_Think21_PhasedHunt(Unit *unit) {
    s32 enemy;
    s32 hpRatio;
    s32 target;
    ReadySetUpWaza(unit);
    enemy = GetEnemyInOneUnitSite(unit);
    if (enemy == -1) {
        hpRatio = _s32_div_f(unit->status->hp * 100, unit->status->maxHp);
        if (hpRatio >= 0x32) {
            return;
        }
        if (hpRatio < 0x32 && hpRatio >= 10) {
            target = GetAooNoFromUnitBaseNo(0x3d);
        } else {
            target = GetAooNoFromCharNo(0);
        }
        if (target == -1) {
            return;
        }
        changeOcc(2, unit, target, 0);
    } else {
        if (distanceForBattle(enemy, unit) == 1) {
            changeOcc(3, unit, enemy, 0);
        } else {
            changeOcc(2, unit, enemy, 0);
        }
    }
}
