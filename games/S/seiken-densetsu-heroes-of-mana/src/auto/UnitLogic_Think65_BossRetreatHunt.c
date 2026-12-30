#include "game_state.h"
#include "m2c.h"

s32 GetUnitOfFunc(Unit *, s32, s32, void *);
s32 distanceForRecover(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetAooNoFromCharNo(s32);
s32 GetEnemyInSite(Unit *);
void ReadySetUpWaza(Unit *);
s32 distanceForBattle(s32, Unit *);
void SearchGoddessOrHookWithShipFunc(void);

void UnitLogic_Think65_BossRetreatHunt(Unit *boss) {
    BattleState *battle;
    u32 retreating;
    s32 target, ally, charUnit;

    battle     = gBattle;
    retreating = battle->scriptFlags & 0x1000;
    if (boss->status->hp * 100 / boss->status->maxHp < 0x28 || retreating == 0x1000) {
        battle->scriptFlags |= 0x1000;
        if (boss->status->hp * 100 / boss->status->maxHp > 0x50) {
            gBattle->scriptFlags ^= 0x1000;
        }
        ally = GetUnitOfFunc(boss, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (ally != -1) {
            if (distanceForRecover(ally, boss) == 1) {
                changeOcc(0, boss, ally, 0);
            } else {
                changeOcc(6, boss, ally, 0);
            }
            return;
        }
    }
    target = GetEnemyInOneUnitSite(boss);
    if (target == -1) {
        ally = GetUnitOfFunc(boss, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (ally != -1 && distanceForRecover(ally, boss) == 1 && boss->status->hp * 100 / boss->status->maxHp < 100) {
            changeOcc(0, boss, ally, 0);
            return;
        }
        charUnit = GetAooNoFromCharNo(7);
        if (charUnit == -1) {
            charUnit = GetAooNoFromCharNo(5);
        }
        if (charUnit != -1) {
            changeOcc(2, boss, charUnit, 0);
            return;
        }
        if (boss->status->hp * 100 / boss->status->maxHp > 0x5a) {
            target = GetEnemyInSite(boss);
            if (target == -1) {
                return;
            }
            if (target == GetAooNoFromCharNo(0xF21)) {
                return;
            }
        } else {
            target = GetAooNoFromCharNo(0);
            if (target != -1) {
                changeOcc(2, boss, target, 0);
                return;
            }
        }
    }
    ReadySetUpWaza(boss);
    if (distanceForBattle(target, boss) == 1) {
        changeOcc(3, boss, target, 0);
    } else {
        changeOcc(2, boss, target, 0);
    }
}
