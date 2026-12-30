#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoKeywordFlag(s32, s32);
s32 MemoKeywordChange(s32, s32);

void Scenario30_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordChange(0x19, 0x1A);
    MemoKeywordFlag(0x1B, 0);
    MemoPersonFlag(0x32, 0);
    MemoPersonFlag(0x33, 0);
    MemoPersonFlag(0x87, 0);
    MemoPersonFlag(0x12, 0);
    MemoPersonFlag(0xA, 0);
    MemoPersonFlag(0x1D, 0);
    MemoPersonFlag(0x1E, 0);
    MemoPersonFlag(0xC8, 0);
}
