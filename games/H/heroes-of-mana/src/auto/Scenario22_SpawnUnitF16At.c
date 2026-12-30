#include "m2c.h"

s32 WaitSyncAikyoEffect(s32, s32);
s32 WaitSyncCounter(s32);
s32 Routine_SetEvPos(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 Routine_SoundEffect(s32);
s32 SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);

void Scenario22_SpawnUnitF16At(s32 x, s32 z) {
    Routine_SetEvPos(5);
    ObjSet(0xF16, 0x21, 0, 0);
    ObjSet(0xF16, 7, x, z);
    ObjSet(0xF16, 0x26, 1, 0);
    ObjSet(0xF16, 0x12, 0, 0);
    WaitSyncCounter(1);
    SetAikyoEffectWithXYZ(0xA5, 0xF16, 0, 0, 0, 0, 0);
    Routine_SoundEffect(0x1FB);
    WaitSyncAikyoEffect(-1, -1);
}
