#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);

void Scenario11_VanishUnitWithEffect(s32 charNo) {
    ObjSet(charNo, 0x26, 0, 0);
    ObjSet(charNo, 0x12, 0, 0);
    WaitSyncCounter(1);
    SetAikyoEffectWithXYZ(0xB2, charNo, 0, 0, 0, 0, 0);
    ObjSet(charNo, 1, 0xC8, 0);
    ObjSet(charNo, 0xE, 7, 0);
    ObjSet(charNo, 0x1B, 1, 0);
    ObjSet(charNo, 0x15, 1, 0);
}
