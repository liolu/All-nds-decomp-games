#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoKeywordFlag(s32, s32);

void Scenario23_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordFlag(0x34, 0);
}
