#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoKeywordFlag(s32, s32);

void Scenario25_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordFlag(0x36, 0);
    MemoKeywordFlag(0x24, 0);
}
