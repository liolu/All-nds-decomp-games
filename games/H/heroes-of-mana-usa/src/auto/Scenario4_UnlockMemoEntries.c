#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoPersonChange(s32, s32);
s32 MemoKeywordFlag(s32, s32);
s32 MemoKeywordChange(s32, s32);
s32 SystemHelpMessageMaxSet(s32);

void Scenario4_UnlockMemoEntries(void) {
    s32 entryNo;

    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoPersonChange(1, 0xD0);
    MemoPersonChange(2, 0xD1);
    MemoPersonChange(3, 0xD2);
    MemoPersonChange(4, 0xD3);
    MemoPersonChange(5, 0xD4);
    MemoKeywordChange(0xC, 0x3B);
    MemoKeywordChange(0x16, 0x17);
    entryNo = 0x18;
    do {
        MemoKeywordFlag(entryNo, 0);
        entryNo += 1;
    } while (entryNo < 0x1A);
    MemoPersonFlag(0x2B, 0);
    MemoPersonFlag(0x51, 0);
    MemoPersonFlag(0x89, 0);
    SystemHelpMessageMaxSet(0x13);
}
