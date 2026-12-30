#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);

void Scenario10_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoPersonFlag(0x1C, 0);
    MemoPersonFlag(0x29, 0);
    MemoPersonFlag(0x83, 0);
}
