#include "game_state.h"
#include "m2c.h"

extern s32 GetUnitOfFunc(Unit *, s32, s32, void *);
extern s32 distanceForRecover(s32, Unit *);
extern s32 distanceForBattle(s32, Unit *);
extern void changeOcc(s32, Unit *, s32, s32);
extern void ReadySetUpWaza(Unit *);
extern s32 GetEnemyInOneUnitSite(Unit *);
extern void SetDestination(Unit *, s32, s32);
extern void SearchGoddessOrHookWithShipFunc(void);

void UnitLogic_Think54_RetreatGuard(Unit *unit) {
    UnitStatus *status;
    BattleState *battle;
    u32 retreating;
    s32 goal;
    s32 enemy;

    status     = unit->status;
    battle     = gBattle;
    retreating = battle->scriptFlags & 0x1000;
    if (status->hp * 100 / status->maxHp < 0x28 || retreating == 0x1000) {
        battle->scriptFlags |= 0x1000;
        if (unit->status->hp * 100 / unit->status->maxHp > 0x50) {
            gBattle->scriptFlags ^= 0x1000;
        }
        goal = GetUnitOfFunc(unit, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (goal != -1) {
            if (distanceForRecover(goal, unit) == 1) {
                changeOcc(0, unit, goal, 0);
                return;
            }
            changeOcc(6, unit, goal, 0);
            return;
        }
    }
    enemy = GetEnemyInOneUnitSite(unit);
    if (enemy == -1) {
        goal = GetUnitOfFunc(unit, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (goal != -1 && distanceForRecover(goal, unit) == 1) {
            if (unit->status->hp * 100 / unit->status->maxHp < 0x64) {
                changeOcc(0, unit, goal, 0);
                return;
            }
        }
        SetDestination(unit, 0x11, 6);
        return;
    }
    ReadySetUpWaza(unit);
    if (distanceForBattle(enemy, unit) == 1) {
        changeOcc(3, unit, enemy, 0);
        return;
    }
    changeOcc(2, unit, enemy, 0);
}
