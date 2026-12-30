#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonChange(s32, s32);
s32 MemoKeywordChange(s32, s32);

void Scenario19_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordChange(0x1B, 0x2F);
    MemoPersonChange(0xC9, 0xD6);
}
