#include "game_state.h"
#include "m2c.h"

u32 GetRnd();
s32 GetAooNoFromCharNo(s32);
s32 GetUnitType(void *);
s32 changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(void *);

void UnitLogic_Think59_HuntByUnitType(Unit *unit) {
    s32 targetNo;
    s32 rollCopy;
    s32 roll;

    ReadySetUpWaza();
    targetNo = GetEnemyInOneUnitSite(unit);
    if ((targetNo == -1) || (targetNo == GetAooNoFromCharNo(0x18))) {
        if (GetUnitType(unit) == 1) {
            targetNo = GetAooNoFromCharNo(2);
        } else {
            targetNo = GetAooNoFromCharNo(9);
        }
    }
    if (targetNo == -1) {
        return;
    }
    if (distanceForBattle(targetNo, unit) == 1) {
        changeOcc(3, unit, targetNo, 0);
        return;
    }
    roll     = GetRnd();
    rollCopy = roll;
    if ((roll % 100) >= M2C_FIELD(((void *) unit->param), u8 *, 6)) {
        return;
    }
    changeOcc(6, unit, targetNo, 0);
}
