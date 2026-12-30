#include "m2c.h"

s32 WaitSyncUnit(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 Routine_SoundEffect(s32);

void Scenario87_EnrageUnitF22(void) {
    ObjSet(0xF22, 0xE, 0xC, 0);
    Routine_SoundEffect(0xD0);
    WaitSyncUnit(0xF22);
    ObjSet(0xF22, 0x23, 0x35, 0);
}
