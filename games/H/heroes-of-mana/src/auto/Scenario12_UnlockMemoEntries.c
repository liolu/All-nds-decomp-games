#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoKeywordFlag(s32, s32);

void Scenario12_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordFlag(0x28, 0);
    MemoPersonFlag(0x81, 0);
    MemoPersonFlag(0xCE, 0);
    MemoPersonFlag(0x3F, 0);
    MemoPersonFlag(0x4D, 0);
}
