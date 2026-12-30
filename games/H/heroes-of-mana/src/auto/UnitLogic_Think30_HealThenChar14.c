#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32, u32);
void ReadySetUpWaza(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
s32 distanceForRecover(s32, Unit *);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
s32 GetAooNoFromCharNo(s32);
extern u8 SearchGoddessOrHookWithShipFunc[];

void UnitLogic_Think30_HealThenChar14(Unit *unit) {
    s32 target;
    s32 goddess;
    s32 char14;
    UnitStatus *status;
    ReadySetUpWaza(unit);
    target = GetEnemyInOneUnitSite(unit);
    if (target == -1) {
        goddess = GetUnitOfFunc(unit, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (goddess != -1 && distanceForRecover(goddess, unit) == 1) {
            status = unit->status;
            if (_s32_div_f(status->hp * 100, status->maxHp) < 100) {
                changeOcc(0, unit, goddess, 0);
                return;
            }
        }
        char14 = GetAooNoFromCharNo(0xE);
        if (char14 == -1) {
            return;
        }
        changeOcc(2, unit, char14, 0);
        return;
    }
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
        return;
    }
    changeOcc(2, unit, target, 0);
}
