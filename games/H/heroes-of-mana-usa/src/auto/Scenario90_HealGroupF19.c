#include "m2c.h"

s32 Routine_SetEvPos(s32);
s32 GetUnitStatus(s32);
s32 RecoverHpOrResourceByPer(s32, s32);
s32 Routine_SetEvPosFadeIn();

void Scenario90_HealGroupF19(void) {
    s32 i;

    Routine_SetEvPosFadeIn();
    Routine_SetEvPos(3);
    i = 0;
    do {
        if (GetUnitStatus(i + 0xF1A) != 0) {
            RecoverHpOrResourceByPer(i + 0xF19, 0x64);
        }
        i += 1;
    } while (i < 0xA);
}
