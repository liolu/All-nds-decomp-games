#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);

void Scenario9_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoPersonFlag(6, 0);
    MemoPersonFlag(8, 0);
    MemoPersonFlag(0x86, 0);
}
