#include "game_state.h"
#include "m2c.h"

extern void SearchGoddessOrHookWithShipFunc(void);
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
s32 distanceForRecover(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetAooNoFromCharNo(s32);
void ReadySetUpWaza(Unit *);
s32 distanceForBattle(s32, Unit *);

void UnitLogic_Think60_BossHuntChain(Unit *unit) {
    BattleState *battle;
    s32 target;
    u32 retreating;
    UnitStatus *status = unit->status;
    battle             = gBattle;
    retreating         = battle->scriptFlags & 0x1000;
    if (status->hp * 100 / status->maxHp < 40 || retreating == 0x1000) {
        battle->scriptFlags |= 0x1000;
        if (unit->status->hp * 100 / unit->status->maxHp > 80) {
            gBattle->scriptFlags ^= 0x1000;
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
        target = GetAooNoFromCharNo(0x18);
        if (target == -1 || unit->status->hp * 100 / unit->status->maxHp < 60) {
            target = GetAooNoFromCharNo(2);
            if (target == -1) {
                target = GetAooNoFromCharNo(9);
                if (target == -1) {
                    target = GetAooNoFromCharNo(0);
                }
            }
            if (target == -1) {
                return;
            }
        }
        changeOcc(2, unit, target, 0);
    } else {
        ReadySetUpWaza(unit);
        if (distanceForBattle(target, unit) == 1) {
            changeOcc(3, unit, target, 0);
        } else {
            changeOcc(2, unit, target, 0);
        }
    }
}
