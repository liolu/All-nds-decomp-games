#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 Routine_BGMchange(s32);
s32 Routine_BGMvolChange(s32, s32);

void Scenario100_FadeToBgm(s32 bgmNo) {
    Routine_BGMvolChange(0, 0x1E);
    WaitSyncCounter(0x28);
    Routine_BGMchange(bgmNo);
    Routine_BGMvolChange(0x64, 1);
    WaitSyncCounter(5);
}
