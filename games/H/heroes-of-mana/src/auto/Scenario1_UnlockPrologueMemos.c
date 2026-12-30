#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoKeywordFlag(s32, s32);

void Scenario1_UnlockPrologueMemos(void) {
    s32 entryNo;
    s32 entryNo2;

    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    entryNo = 1;
    do {
        MemoKeywordFlag(entryNo, 0);
        entryNo += 1;
    } while (entryNo < 0xD);
    entryNo2 = 1;
    do {
        MemoPersonFlag(entryNo2, 0);
        entryNo2 += 1;
    } while (entryNo2 < 6);
}
