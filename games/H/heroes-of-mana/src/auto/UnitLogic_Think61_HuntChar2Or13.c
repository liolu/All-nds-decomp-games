#include "game_state.h"
#include "m2c.h"

extern void ReadySetUpWaza(Unit *);
extern s32 GetEnemyInOneUnitSite(Unit *);
extern s32 GetAooNoFromCharNo(s32);
extern s32 _s32_div_f(s32, s32);
extern s32 distanceForBattle(s32, Unit *);
extern void changeOcc(s32, Unit *, s32, s32);

void UnitLogic_Think61_HuntChar2Or13(Unit *unit) {
    s32 target;
    ReadySetUpWaza(unit);
    target = GetEnemyInOneUnitSite(unit);
    if (GetAooNoFromCharNo(0x18) != -1) {
        UnitStatus *status = unit->status;
        if (_s32_div_f(status->hp * 100, status->maxHp) < 99) {
            target = GetAooNoFromCharNo(2);
            if (target == -1) {
                target = GetAooNoFromCharNo(0xd);
                if (target == -1) {
                    target = GetEnemyInOneUnitSite(unit);
                }
            }
        }
    }
    if (target == -1) {
        return;
    }
    if (target == GetAooNoFromCharNo(0x18)) {
        return;
    }
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
    } else {
        changeOcc(2, unit, target, 0);
    }
}
