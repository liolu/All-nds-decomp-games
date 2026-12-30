#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoKeywordFlag(s32, s32);
s32 SystemHelpMessageMaxSet(s32);

void Scenario7_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoKeywordFlag(0x21, 0);
    MemoKeywordFlag(0x22, 0);
    MemoKeywordFlag(0x23, 0);
    MemoPersonFlag(0xCB, 0);
    SystemHelpMessageMaxSet(0x17);
}
