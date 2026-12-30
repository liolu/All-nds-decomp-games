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
void UnitLogic_Think06_WaitAdvantageThenAttack(Unit *unit) {
    int shouldCharge;
    int targetNo;
    int isHealer;
    void *nations;
    shouldCharge = 0;
    if (_s32_div_f(unit->status->hp * 100, unit->status->maxHp) < 40 && GetUnitType(unit) == 5) {
        targetNo = GetUnitOfFunc(unit, shouldCharge, 1, &SearchGoddessOrHookWithShipFunc);
        if (targetNo != -1) {
            if (distanceForRecover(targetNo, unit) == 1) {
                changeOcc(shouldCharge, unit, targetNo, shouldCharge);
                return;
            }
            changeOcc(6, unit, targetNo, shouldCharge);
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
        targetNo = GetFriendOfHalfHP(unit);
        if (targetNo == -1) {
            targetNo = GetEnemyInOneUnitSite(unit);
            SetWazaBySpOrNormal(unit, 0);
        } else {
            SetWazaBySpOrNormal(unit, 1);
        }
    } else {
        targetNo = GetEnemyInOneUnitSite(unit);
    }
    if (targetNo == -1) {
        nations = (void *) gGameData->nations;
        switch (GetUnitType(unit)) {
            case 1:
                if (GetNowUnitKazuByUnitType((u8 *) nations + 0x2d0, 1) >= gBattle->aiMinSameTypeUnits) {
                    shouldCharge = 1;
                }
                break;
            case 2:
                if (GetNowUnitKazuByUnitType((u8 *) nations + 0x2d0, 2) >= gBattle->aiMinSameTypeUnits) {
                    shouldCharge = 1;
                }
                break;
            case 3:
                if (GetNowUnitKazuByUnitType((u8 *) nations + 0x2d0, 3) >= gBattle->aiMinSameTypeUnits) {
                    shouldCharge = 1;
                }
                break;
            case 4:
                if (GetNowUnitKazuByUnitType((u8 *) nations + 0x2d0, 4) >= gBattle->aiMinSameTypeUnits) {
                    shouldCharge = 1;
                }
                break;
            case 5:
                if (GetNowUnitKazu((u8 *) nations + 0x2d0) < gBattle->aiMinUnitsForType5) {
                    shouldCharge = 0;
                } else {
                    shouldCharge = 1;
                }
                break;
            case 6:
                shouldCharge = GetNowUnitKazu((u8 *) nations + 0x2d0) < gBattle->aiMaxUnitsForType6;
                break;
        }
        if (GetNowUnitKazu((u8 *) nations + 0x2d0) > gBattle->aiMinTotalUnits) {
            if (GetUnitType(unit) != 5) {
                shouldCharge = 1;
            }
        }
        if (shouldCharge <= 0) {
            return;
        }
        targetNo = GetEnemyInSite(unit);
        if (targetNo == -1) {
            return;
        }
    }
    ReadySetUpWaza(unit);
    if (distanceForBattle(targetNo, unit) == 1) {
        changeOcc(3, unit, targetNo, 0);
        return;
    }
    if (GetRnd() % 100 < unit->param->reactionChance) {
        changeOcc(2, unit, targetNo, 0);
    }
}
