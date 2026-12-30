#include "game_state.h"
#include "m2c.h"

void ReadySetUpWaza(void *);
s32 GetEnemyInOneUnitSite(void *);
s32 GetUnitTypeByNo(s32);
s32 GetEnemyInSite(void *);
s32 ShipIsAtHook(void *);
void changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);
s32 _s32_div_f(s32, u16);

void UnitLogicB_Think23_HuntExceptType3(Unit *unit) {
    s32 target;
    ReadySetUpWaza(unit);
    target = GetEnemyInOneUnitSite(unit);
    if (target == -1 || GetUnitTypeByNo(target) == 3) {
        UnitStatus *status;
        target = GetEnemyInSite(unit);
        status = unit->status;
        if (_s32_div_f(status->hp * 0x64, status->maxHp) >= 0x32) {
            if (target == -1) {
                return;
            }
            if (GetUnitTypeByNo(target) != 0) {
                return;
            }
        } else {
            if (target == -1 || GetUnitTypeByNo(target) != 7) {
                target = ShipIsAtHook(unit);
                if (target == -1) {
                    return;
                }
            }
        }
        changeOcc(2, unit, target, 0);
        return;
    }
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
        return;
    }
    changeOcc(2, unit, target, 0);
}
