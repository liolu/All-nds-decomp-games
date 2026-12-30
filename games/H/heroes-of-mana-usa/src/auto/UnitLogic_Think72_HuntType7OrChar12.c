#include "m2c.h"

extern void ReadySetUpWaza(void *);
extern s32 GetEnemyInOneUnitSite(void *);
extern s32 GetEnemyInSite(void *);
extern s32 CheckObjIsResource(s32);
extern s32 GetUnitTypeByNo(s32);
extern s32 GetAooNoFromCharNo(s32);
extern s32 distanceForBattle(s32, void *);
extern void changeOcc(s32, void *, s32, s32);
extern s32 GetRnd(void);

void UnitLogic_Think72_HuntType7OrChar12(void *unit) {
    s32 targetNo;
    s32 roll;

    ReadySetUpWaza(unit);
    targetNo = GetEnemyInOneUnitSite(unit);
    if (targetNo == -1) {
        targetNo = GetEnemyInSite(unit);
        if (targetNo == -1) {
            return;
        }
        if (CheckObjIsResource(targetNo) == 1) {
            return;
        }
        if (GetUnitTypeByNo(targetNo) != 7) {
            targetNo = GetAooNoFromCharNo(0xC);
        }
        if (targetNo == -1) {
            return;
        }
    }
    if (distanceForBattle(targetNo, unit) == 1) {
        changeOcc(3, unit, targetNo, 0);
        return;
    }
    roll = GetRnd();
    if (roll % 100 >= ((u8 *) *(u8 **) ((u8 *) unit + 0xEC))[6]) {
        return;
    }
    changeOcc(6, unit, targetNo, 0);
}
