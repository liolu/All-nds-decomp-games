#include "game_state.h"
#include "m2c.h"

s32 GetUnitOfFunc(Unit *, s32, s32, void *);
s32 distanceForRecover(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetAooNoFromCharNo(s32);
void SetDestination(Unit *, s32, s32);
void ReadySetUpWaza(Unit *);
s32 distanceForBattle(s32, Unit *);
void SearchGoddessOrHookWithShipFunc(void);

void UnitLogic_Think38_RetreatGuard7(Unit *unit) {
    BattleState *battle;
    u32 retreating;
    s32 goal;
    s32 enemy;
    s32 char7;

    battle     = gBattle;
    retreating = battle->scriptFlags & 0x2000;
    if (unit->status->hp * 100 / unit->status->maxHp < 30 || retreating == 0x2000) {
        battle->scriptFlags |= 0x2000;
        if (unit->status->hp * 100 / unit->status->maxHp > 80) {
            gBattle->scriptFlags ^= 0x2000;
        }
        goal = GetUnitOfFunc(unit, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (goal != -1) {
            if (distanceForRecover(goal, unit) == 1) {
                changeOcc(0, unit, goal, 0);
            } else {
                changeOcc(6, unit, goal, 0);
            }
            return;
        }
    }
    enemy = GetEnemyInOneUnitSite(unit);
    if (enemy == -1) {
        char7 = GetAooNoFromCharNo(7);
        if (char7 == -1) {
            SetDestination(unit, 2, 23);
        } else if (gUnitStatusPtrs[char7].status->hp < 400) {
            changeOcc(2, unit, char7, 0);
        } else {
            SetDestination(unit, 2, 23);
        }
        return;
    }
    ReadySetUpWaza(unit);
    if (distanceForBattle(enemy, unit) == 1) {
        changeOcc(3, unit, enemy, 0);
    } else {
        changeOcc(2, unit, enemy, 0);
    }
}
