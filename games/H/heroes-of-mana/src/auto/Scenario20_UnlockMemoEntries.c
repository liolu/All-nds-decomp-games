#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoPersonChange(s32, s32);
s32 MemoKeywordFlag(s32, s32);

void Scenario20_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordFlag(0x30, 0);
    MemoPersonFlag(0xBF, 0);
    MemoPersonChange(0xCA, 0xD7);
}
