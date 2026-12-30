#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoKeywordFlag(s32, s32);
s32 SystemHelpMessageMaxSet(s32);

void Scenario2_UnlockMemoEntries(void) {
    s32 entryNo;

    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    entryNo = 0xD;
    do {
        MemoKeywordFlag(entryNo, 0);
        entryNo += 1;
    } while (entryNo < 0x13);
    MemoPersonFlag(7, 0);
    MemoPersonFlag(0x3D, 0);
    MemoPersonFlag(0x41, 0);
    MemoPersonFlag(0x2A, 0);
    MemoPersonFlag(0x90, 0);
    SystemHelpMessageMaxSet(9);
}
