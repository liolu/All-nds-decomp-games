#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);

void Scenario15_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoPersonFlag(0x30, 0);
}
