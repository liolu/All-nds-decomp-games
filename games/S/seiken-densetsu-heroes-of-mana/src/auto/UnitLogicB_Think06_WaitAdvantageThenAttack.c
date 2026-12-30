/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

extern int SearchGoddessOrHookWithShipFunc;
extern int _s32_div_f(int, u16);
extern int GetUnitType(Unit *);
extern int GetUnitOfFunc(Unit *, int, int, void *);
extern int distanceForRecover(int, Unit *);
extern void changeOcc(int, Unit *, int, int);
extern int GetFriendOfHalfHP(Unit *);
extern int GetEnemyInOneUnitSite(Unit *);
extern void SetWazaBySpOrNormal(Unit *, int);
extern int GetNowUnitKazuByUnitType(void *, int);
extern int GetNowUnitKazu(void *);
extern int GetEnemyInSite(Unit *);
extern void ReadySetUpWaza(Unit *);
extern int distanceForBattle(int, Unit *);
extern int GetRnd(void);
void UnitLogicB_Think06_WaitAdvantageThenAttack(Unit *unit) {
    int shouldAttack;
    int target;
    int isHealer;
    void *nations;
    shouldAttack = 0;
    if (_s32_div_f(unit->status->hp * 100, unit->status->maxHp) < 40 && GetUnitType(unit) == 5) {
        target = GetUnitOfFunc(unit, shouldAttack, 1, &SearchGoddessOrHookWithShipFunc);
        if (target != -1) {
            if (distanceForRecover(target, unit) == 1) {
                changeOcc(shouldAttack, unit, target, shouldAttack);
                return;
            }
            changeOcc(6, unit, target, shouldAttack);
            return;
        }
    }
    if (unit->status->condition == 7) {
        isHealer = 0;
    } else if (gGameData->attackParams[unit->status->specialAttackId_u16].effectType == 0x15) {
        isHealer = 1;
    } else {
        isHealer = 0;
    }
    if (isHealer == 1) {
        target = GetFriendOfHalfHP(unit);
        if (target == -1) {
            target = GetEnemyInOneUnitSite(unit);
            SetWazaBySpOrNormal(unit, 0);
        } else {
            SetWazaBySpOrNormal(unit, 1);
        }
    } else {
        target = GetEnemyInOneUnitSite(unit);
    }
    if (target == -1) {
        nations = (void *) gGameData->nations;
        switch (GetUnitType(unit)) {
            case 1:
                if (GetNowUnitKazuByUnitType((u8 *) nations + 0x2d0, 1) >= gBattle->aiMinSameTypeUnits) {
                    shouldAttack = 1;
                }
                break;
            case 2:
                if (GetNowUnitKazuByUnitType((u8 *) nations + 0x2d0, 2) >= gBattle->aiMinSameTypeUnits) {
                    shouldAttack = 1;
                }
                break;
            case 3:
                if (GetNowUnitKazuByUnitType((u8 *) nations + 0x2d0, 3) >= gBattle->aiMinSameTypeUnits) {
                    shouldAttack = 1;
                }
                break;
            case 4:
                if (GetNowUnitKazuByUnitType((u8 *) nations + 0x2d0, 4) >= gBattle->aiMinSameTypeUnits) {
                    shouldAttack = 1;
                }
                break;
            case 5:
                if (GetNowUnitKazu((u8 *) nations + 0x2d0) < gBattle->aiMinUnitsForType5) {
                    shouldAttack = 0;
                } else {
                    shouldAttack = 1;
                }
                break;
            case 6:
                shouldAttack = GetNowUnitKazu((u8 *) nations + 0x2d0) < gBattle->aiMaxUnitsForType6;
                break;
        }
        if (GetNowUnitKazu((u8 *) nations + 0x2d0) > gBattle->aiMinTotalUnits) {
            if (GetUnitType(unit) != 5) {
                shouldAttack = 1;
            }
        }
        if (shouldAttack <= 0) {
            return;
        }
        target = GetEnemyInSite(unit);
        if (target == -1) {
            return;
        }
    }
    ReadySetUpWaza(unit);
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
        return;
    }
    if (GetRnd() % 100 < unit->param->reactionChance) {
        changeOcc(2, unit, target, 0);
    }
}
