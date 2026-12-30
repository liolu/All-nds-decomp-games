#include "game_state.h"
#include "m2c.h"

s32 ReOrderOrderUnit(Unit *);
s32 CheckObjIsResource(s32);
s32 GetAooNoFromCharNo(s32);
s32 GetUnitTypeByNo(s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetEnemyInSite(Unit *);

void UnitLogic_Think69_HuntChar1OrType7(Unit *aoo) {
    s32 targetNo;
    UnitStatus *status;

    ReadySetUpWaza();
    targetNo = GetEnemyInOneUnitSite(aoo);
    if (targetNo == -1) {
        status = aoo->status;
        if (status->hp * 100 / status->maxHp < 0x50) {
            targetNo = GetAooNoFromCharNo(1);
            if (targetNo == -1) {
                targetNo = GetEnemyInSite(aoo);
                if (targetNo == -1) {
                    return;
                }
                if (CheckObjIsResource(targetNo) == 1) {
                    return;
                }
                if (GetUnitTypeByNo(targetNo) != 7) {
                    ReOrderOrderUnit(aoo);
                    return;
                }
            }
        } else {
            ReOrderOrderUnit(aoo);
            return;
        }
    }
    if (distanceForBattle(targetNo, aoo) == 1) {
        changeOcc(3, aoo, targetNo, 0);
        return;
    }
    if (aoo->status->hp * 100 / aoo->status->maxHp >= 0x50) {
        return;
    }
    changeOcc(2, aoo, targetNo, 0);
}
