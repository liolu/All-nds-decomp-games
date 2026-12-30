#include "m2c.h"
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPos(s32);
void Routine_SoundEffect(s32);
void WaitSyncCounter(u16);

void Scenario17_SpawnEventGroup(s32 groupNo) {
    s32 i;
    s32 n;
    if (groupNo == 1) {
        n = 1;
    } else if (groupNo == 2) {
        n = 2;
    }
    Routine_SetEvPosFadeIn();
    Routine_SetEvPos(groupNo);
    Routine_SoundEffect(0x27A);
    i = 0;
    if (n <= 0) {
        return;
    }
    do {
        WaitSyncCounter(0x10);
        i += 1;
    } while (i < n);
}
