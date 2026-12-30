#include "m2c.h"

s32 ObjSet(s32, s32, s32, s32);
s32 Routine_SoundEffect(s32);

void Scenario22_TransformUnitF10(void) {
    ObjSet(0xF10, 0xE, 0xC, 0);
    Routine_SoundEffect(0xD0);
    ObjSet(0xF10, 0x23, 0x35, 0);
}
