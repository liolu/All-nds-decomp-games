#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32, u32);
void ReadySetUpWaza(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetFriendOfHalfHP(Unit *);
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
s32 distanceForRecover(s32, Unit *);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
void SetDestination(Unit *, s32, s32);
extern u8 SearchGoddessOrHookWithShipFunc[];
void UnitLogic_Think55_HealerGuard(Unit *unit) {
    s32 target;
    UnitStatus *status;

    target = GetFriendOfHalfHP(unit);
    if (target == -1) {
        target = GetEnemyInOneUnitSite(unit);
    }
    if (target == -1) {
        target = GetUnitOfFunc(unit, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (target != -1 && distanceForRecover(target, unit) == 1) {
            status = unit->status;
            if (_s32_div_f(status->hp * 100, status->maxHp) < 100) {
                changeOcc(0, unit, target, 0);
                return;
            }
        }
        SetDestination(unit, 0xD, 0);
        return;
    }
    ReadySetUpWaza(unit);
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
        return;
    }
    changeOcc(2, unit, target, 0);
}
