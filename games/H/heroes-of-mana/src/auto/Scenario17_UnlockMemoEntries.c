#include "m2c.h"

s32 GetFreeScenarioOnOff(s32);
s32 MemoPersonFlag(s32, s32);
s32 MemoPersonChange(s32, s32);

void Scenario17_UnlockMemoEntries(void) {
    if (GetFreeScenarioOnOff(0x19) != 0) {
        return;
    }
    MemoPersonFlag(0xC7, 0);
    MemoPersonFlag(0x80, 0);
    MemoPersonChange(0xCB, 0xD5);
    MemoPersonFlag(0x45, 0);
    MemoPersonFlag(0x4B, 0);
    MemoPersonFlag(0x57, 0);
}
