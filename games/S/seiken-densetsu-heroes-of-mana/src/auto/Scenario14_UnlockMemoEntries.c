#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoKeywordFlag(s32, s32);

void Scenario14_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordFlag(0x2D, 0);
    MemoPersonFlag(0x7D, 0);
    MemoPersonFlag(0x44, 0);
    MemoPersonFlag(0x4A, 0);
    MemoPersonFlag(0x4E, 0);
    MemoPersonFlag(0x88, 0);
}
