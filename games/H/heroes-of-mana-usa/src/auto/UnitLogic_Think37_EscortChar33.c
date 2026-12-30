#include "m2c.h"

extern s32 GetUnitOfFunc(s32, s32, s32, void *);
extern s32 GetAooNoFromCharNo(s32);
extern void changeOcc(s32, s32, s32, s32);
extern s32 GetNearDistance(s32, s32);
extern void ReadySetUpWaza(s32);
extern s32 GetEnemyInOneUnitSite(s32);
extern void ReOrderOrderUnit(s32);
extern s32 distanceForBattle(s32, s32);
extern void SearchGoddessOrHookWithShipFunc(void);

void UnitLogic_Think37_EscortChar33(s32 unit) {
    s32 targetNo;
    if (GetUnitOfFunc(unit, 0, 0, SearchGoddessOrHookWithShipFunc) != GetAooNoFromCharNo(0x21)) {
        targetNo = GetAooNoFromCharNo(0x21);
        if (targetNo != -1) {
            changeOcc(2, unit, targetNo, 0);
            if (GetNearDistance(unit, 3) == 0) {
                return;
            }
        }
    }
    ReadySetUpWaza(unit);
    targetNo = GetEnemyInOneUnitSite(unit);
    if (targetNo == -1) {
        ReOrderOrderUnit(unit);
        return;
    }
    if (distanceForBattle(targetNo, unit) == 1) {
        changeOcc(3, unit, targetNo, 0);
    } else {
        changeOcc(2, unit, targetNo, 0);
    }
}
