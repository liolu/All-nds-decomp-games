#include "game_state.h"
#include "m2c.h"

extern void SearchGoddessOrHookWithShipFunc(void);
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
s32 distanceForRecover(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetAooNoFromCharNo(s32);
void SetDestination(Unit *, s32, s32);
void ReadySetUpWaza(Unit *);
s32 distanceForBattle(s32, Unit *);

void UnitLogic_Think56_RetreatGuard7(Unit *unit) {
    BattleState *battle;
    s32 target;
    u32 retreating;
    UnitStatus *status = unit->status;
    battle             = gBattle;
    retreating         = battle->scriptFlags & 0x4000;
    if (status->hp * 100 / status->maxHp < 40 || retreating == 0x4000) {
        battle->scriptFlags |= 0x4000;
        if (unit->status->hp * 100 / unit->status->maxHp > 80) {
            gBattle->scriptFlags ^= 0x4000;
        }
        target = GetUnitOfFunc(unit, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (target != -1) {
            if (distanceForRecover(target, unit) == 1) {
                changeOcc(0, unit, target, 0);
            } else {
                changeOcc(6, unit, target, 0);
            }
            return;
        }
    }
    target = GetEnemyInOneUnitSite(unit);
    if (target == -1) {
        target = GetUnitOfFunc(unit, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (target != -1 && distanceForRecover(target, unit) == 1 && unit->status->hp * 100 / unit->status->maxHp < 100) {
            changeOcc(0, unit, target, 0);
            return;
        }
        {
            s32 char7 = GetAooNoFromCharNo(7);
            if (char7 != -1 && gUnitStatusPtrs[char7].status->hp < 200) {
                changeOcc(2, unit, char7, 0);
            } else {
                SetDestination(unit, 9, 6);
            }
        }
    } else {
        ReadySetUpWaza(unit);
        if (distanceForBattle(target, unit) == 1) {
            changeOcc(3, unit, target, 0);
        } else {
            changeOcc(2, unit, target, 0);
        }
    }
}
