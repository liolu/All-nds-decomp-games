#include "m2c.h"

s32 WaitSyncUnit(s32);
s32 WaitSyncAikyoEffect(s32, s32);
s32 ObjSet(s32, s32, s32, s32);

void Scenario27_PlayUnitF19SpecialAnim(void) {
    ObjSet(0xF19, 0xE, 0xE, 0);
    WaitSyncUnit(0xF19);
    ObjSet(0xF19, 0xE, 0xF, 0);
    ObjSet(0xF19, 0x1B, 1, 0);
    ObjSet(0xF19, 0x1E, 0x130, 0);
    ObjSet(0xF19, 0x1F, 1, 0);
    WaitSyncAikyoEffect(-1, -1);
    ObjSet(0xF19, 0xE, 0, 0);
    ObjSet(0xF19, 0x1B, 0, 0);
    ObjSet(0xF19, 0x1E, 0x12F, 0);
}
