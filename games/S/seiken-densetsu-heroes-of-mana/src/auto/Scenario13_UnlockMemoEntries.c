#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoKeywordFlag(s32, s32);

void Scenario13_UnlockMemoEntries(void) {
    s32 entryNo;

    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    entryNo = 0x29;
    do {
        MemoKeywordFlag(entryNo, 0);
        entryNo += 1;
    } while (entryNo < 0x2D);
    MemoPersonFlag(0x7A, 0);
    MemoPersonFlag(0x43, 0);
    MemoPersonFlag(0x49, 0);
    MemoPersonFlag(0x53, 0);
}
