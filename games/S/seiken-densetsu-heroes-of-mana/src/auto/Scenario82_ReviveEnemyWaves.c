#include "m2c.h"

s32 Routine_SetEvPos(s32);
s32 GetUnitStatus(s32);
s32 RecoverHpOrResourceByPer(s32, s32);
s32 Routine_SetEvPosFadeIn();

void Scenario82_ReviveEnemyWaves(s32 *reviveCount, s32 *waveMask) {
    s32 count;
    s32 i;

    i = 0;
    do {
        if (GetUnitStatus(i + 0xF20) == 0) {
            if ((i < 5) && ((s32) *reviveCount < 0x64)) {
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(i + 1);
                RecoverHpOrResourceByPer(i + 0xF20, 0x64);
                *reviveCount += 1;
            }
        }
        if ((GetUnitStatus(i + 0xF0C) == 0) && (GetUnitStatus(i + 0xF25) == 0)) {
            count = *reviveCount;
            if (count < 0x64) {
                if ((*waveMask & (1 << i)) == (1 << i)) {
                    *reviveCount = count + 1;
                }
                *waveMask |= 1 << i;
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(i + 6);
                RecoverHpOrResourceByPer(i + 0xF25, 0x64);
            }
        }
        i += 1;
    } while (i < 0x14);
}
