#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(s32);
extern M2C_UNK gUnitStatusPtrs;

void UnitLogic_Think80_ProtectChars44And22(s32 unit) {
    s32 enemyNo;
    s32 charNo;
    s32 charNo2;

    ReadySetUpWaza();
    enemyNo = GetEnemyInOneUnitSite(unit);
    if (enemyNo == -1) {
        charNo = GetAooNoFromCharNo(0x2C);
        if (charNo == -1) {
            return;
        }
        if ((u32) M2C_FIELD(*(s32 *) ((u8 *) &gUnitStatusPtrs + (charNo * 0x110)), u16 *, 0x10) < 0x320U) {
            changeOcc(2, unit, charNo, 0);
            return;
        }
        charNo2 = GetAooNoFromCharNo(0x16);
        if (charNo2 == -1) {
            return;
        }
        if ((u32) M2C_FIELD(*(s32 *) ((u8 *) &gUnitStatusPtrs + (charNo2 * 0x110)), u16 *, 0x10) >= 0x320U) {
            return;
        }
        changeOcc(2, unit, charNo2, 0);
        return;
    }
    if (distanceForBattle(enemyNo, unit) != 1) {
        return;
    }
    changeOcc(3, unit, enemyNo, 0);
}
