#include "m2c.h"

s32 WaitSyncUnit(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 Routine_SoundEffect(s32);

void Scenario18_TransformUnitF21(void) {
    ObjSet(0xF21, 1, 0x64, 0);
    ObjSet(0xF21, 0xE, 0xC, 0);
    WaitSyncUnit(0xF21);
    ObjSet(0xF21, 0x23, 0xBA, 0);
    Routine_SoundEffect(0x82);
}
