#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonChange(s32, s32);
s32 MemoKeywordFlag(s32, s32);
s32 MemoKeywordChange(s32, s32);

void Scenario26_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordFlag(0x37, 0);
    MemoKeywordFlag(0x39, 0);
    MemoKeywordChange(0x13, 0x3A);
    MemoKeywordChange(0x14, 0x38);
    MemoPersonChange(0xCD, 0xD9);
    MemoPersonChange(0xCE, 0xDA);
    MemoPersonChange(0xD8, 0xDB);
}
