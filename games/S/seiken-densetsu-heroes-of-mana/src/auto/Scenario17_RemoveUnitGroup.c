#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 Routine_SoundEffect(s32);

void Scenario17_RemoveUnitGroup(s32 groupNo) {
    s32 i;
    s32 unitCount;
    s32 firstCharNo;

    if (groupNo == 1) {
        unitCount   = 1;
        firstCharNo = 0xF09;
    } else if (groupNo == 2) {
        unitCount   = 3;
        firstCharNo = 0xF0A;
    } else {
        unitCount = 2;
        if (groupNo == 3) {
            firstCharNo = 0xF0D;
        } else {
            firstCharNo = 0xF0F;
        }
    }
    i = 0;
    if (unitCount <= 0) {
        return;
    }
    do {
        Routine_SoundEffect(0x27C);
        ObjSet(firstCharNo + i, 0x15, 1, 0);
        WaitSyncCounter(2);
        i += 1;
    } while (i < unitCount);
}
