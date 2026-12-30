#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);

void Scenario16_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoPersonFlag(0xBE, 0);
    MemoPersonFlag(0x7F, 0);
    MemoPersonFlag(0x40, 0);
    MemoPersonFlag(0x4F, 0);
    MemoPersonFlag(0x54, 0);
}
