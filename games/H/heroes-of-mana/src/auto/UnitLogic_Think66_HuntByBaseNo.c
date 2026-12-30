#include "game_state.h"
#include "m2c.h"

extern s32 SearchGoddessOrHookWithShipFunc(void);

s32 GetEnemyInOneUnitSite(Unit *);
s32 GetUnitBaseNoByAoo(Unit *);
s32 GetFriendOfHalfHP(Unit *);
s32 GetEnemyInSite(Unit *);
s32 GetAooNoFromCharNo(s32);
s32 GetUnitOfFunc(Unit *, s32, s32, s32 (*)(void));
s32 distanceForRecover(s32, Unit *);
s32 _s32_div_f(s32, s32);
void changeOcc(s32, Unit *, s32, s32);
void ReadySetUpWaza(Unit *);
s32 distanceForBattle(s32, Unit *);

void UnitLogic_Think66_HuntByBaseNo(Unit *unit) {
    s32 enemy;
    s32 target;

    enemy = GetEnemyInOneUnitSite(unit);
    if (enemy == -1) {
        if (GetUnitBaseNoByAoo(unit) == 0x31) {
            enemy = GetFriendOfHalfHP(unit);
        } else {
            enemy = GetEnemyInSite(unit);
        }
    }
    if (enemy == -1 || enemy == GetAooNoFromCharNo(0xF21)) {
        enemy = GetUnitOfFunc(unit, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (enemy != -1) {
            if (distanceForRecover(enemy, unit) == 1) {
                if (_s32_div_f(unit->status->hp * 100, unit->status->maxHp) < 100) {
                    changeOcc(0, unit, enemy, 0);
                    return;
                }
            }
        }
        switch (GetUnitBaseNoByAoo(unit)) {
            case 0x29:
                target = GetAooNoFromCharNo(7);
                break;
            case 0x2B:
                target = GetAooNoFromCharNo(6);
                break;
            case 0x2F:
                target = GetAooNoFromCharNo(5);
                break;
            case 0x31:
                target = GetAooNoFromCharNo(8);
                break;
            case 0x33:
                target = GetAooNoFromCharNo(9);
                break;
            default:
                target = -1;
                break;
        }
        if (target == -1) {
            target = GetAooNoFromCharNo(0xE);
        }
        if (target == -1) {
            return;
        }
        changeOcc(2, unit, target, 0);
        return;
    }
    ReadySetUpWaza(unit);
    if (distanceForBattle(enemy, unit) == 1) {
        changeOcc(3, unit, enemy, 0);
    } else {
        changeOcc(2, unit, enemy, 0);
    }
}
