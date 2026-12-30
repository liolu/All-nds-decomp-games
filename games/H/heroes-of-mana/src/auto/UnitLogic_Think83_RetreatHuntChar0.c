#include "game_state.h"
#include "m2c.h"

extern s32 GetAooNoFromCharNo(s32);
extern s32 distanceForRecover(s32, Unit *);
extern s32 distanceForBattle(s32, Unit *);
extern void changeOcc(s32, Unit *, s32, s32);
extern void ReadySetUpWaza(Unit *);
extern s32 GetEnemyInOneUnitSite(Unit *);

void UnitLogic_Think83_RetreatHuntChar0(Unit *unit) {
    UnitStatus *status;
    BattleState *battle;
    u32 retreating;
    s32 goal;
    s32 enemy;

    status     = unit->status;
    battle     = gBattle;
    retreating = battle->scriptFlags & 0x1000;
    if (status->hp * 100 / status->maxHp < 0x1E || retreating == 0x1000) {
        battle->scriptFlags |= 0x1000;
        if (unit->status->hp * 100 / unit->status->maxHp > 0x32) {
            gBattle->scriptFlags ^= 0x1000;
        }
        if (GetAooNoFromCharNo(0x16) == -1 || GetAooNoFromCharNo(0x23) == -1) {
            goal = GetAooNoFromCharNo(0xF02);
        } else {
            goal = GetAooNoFromCharNo(0xF05);
        }
        if (goal != -1) {
            if (distanceForRecover(goal, unit) == 1) {
                changeOcc(0, unit, goal, 0);
                return;
            }
            changeOcc(6, unit, goal, 0);
            return;
        }
    }
    ReadySetUpWaza(unit);
    enemy = GetEnemyInOneUnitSite(unit);
    if (enemy == -1) {
        if (unit->status->hp * 100 / unit->status->maxHp < 0x50) {
            enemy = GetAooNoFromCharNo(0);
        }
        if (enemy == -1) {
            return;
        }
        changeOcc(2, unit, enemy, 0);
        return;
    }
    if (distanceForBattle(enemy, unit) == 1) {
        changeOcc(3, unit, enemy, 0);
        return;
    }
    changeOcc(2, unit, enemy, 0);
}
