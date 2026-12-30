#include "m2c.h"

s32 WaitSyncUnit(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 Routine_SoundEffect(s32);

void Scenario25_TransformUnitF0E(void) {
    ObjSet(0xF0E, 0xE, 0xC, 0);
    WaitSyncUnit(0xF0E);
    ObjSet(0xF0E, 0x23, 0xBA, 0);
    Routine_SoundEffect(0x82);
}
