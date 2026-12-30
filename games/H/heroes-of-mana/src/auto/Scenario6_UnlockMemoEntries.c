#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoKeywordFlag(s32, s32);
s32 SystemHelpMessageMaxSet(s32);

void Scenario6_UnlockMemoEntries(void) {
    s32 keywordNo;

    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    keywordNo = 0x1C;
    do {
        MemoKeywordFlag(keywordNo, 0);
        keywordNo += 1;
    } while (keywordNo < 0x21);
    MemoPersonFlag(0x13, 0);
    MemoPersonFlag(9, 0);
    MemoPersonFlag(0xB, 0);
    MemoPersonFlag(0x17, 0);
    MemoPersonFlag(0xBB, 0);
    MemoPersonFlag(0x7E, 0);
    MemoPersonFlag(0xC9, 0);
    MemoPersonFlag(0xC1, 0);
    MemoPersonFlag(0xBC, 0);
    MemoPersonFlag(0x4C, 0);
    MemoPersonFlag(0x3E, 0);
    MemoPersonFlag(0x52, 0);
    SystemHelpMessageMaxSet(0x16);
}
