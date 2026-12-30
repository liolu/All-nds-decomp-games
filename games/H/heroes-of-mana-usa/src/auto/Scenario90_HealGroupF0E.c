#include "m2c.h"

s32 Routine_SetEvPos(s32);
s32 GetUnitStatus(s32);
s32 RecoverHpOrResourceByPer(s32, s32);
s32 Routine_SetEvPosFadeIn();

void Scenario90_HealGroupF0E(void) {
    s32 i;

    Routine_SetEvPosFadeIn();
    Routine_SetEvPos(2);
    i = 0;
    do {
        if (GetUnitStatus(i + 0xF0F) != 0) {
            RecoverHpOrResourceByPer(i + 0xF0E, 0x64);
        }
        i += 1;
    } while (i < 0xA);
}
