#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoKeywordFlag(s32, s32);
s32 MemoKeywordChange(s32, s32);
s32 SystemHelpMessageMaxSet(s32);

void Scenario3_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordFlag(0x13, 0);
    MemoKeywordFlag(0x14, 0);
    MemoKeywordFlag(0x16, 0);
    MemoKeywordChange(0x12, 0x15);
    MemoPersonFlag(0xCD, 0);
    MemoPersonFlag(0x47, 0);
    SystemHelpMessageMaxSet(0x11);
}
