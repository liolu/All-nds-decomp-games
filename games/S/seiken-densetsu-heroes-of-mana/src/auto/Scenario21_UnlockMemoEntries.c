#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoKeywordFlag(s32, s32);

void Scenario21_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordFlag(0x31, 0);
    MemoKeywordFlag(0x32, 0);
    MemoPersonFlag(0xCC, 0);
    MemoPersonFlag(0x7B, 0);
    MemoPersonFlag(0x46, 0);
    MemoPersonFlag(0x50, 0);
    MemoPersonFlag(0x55, 0);
    MemoPersonFlag(0x58, 0);
}
