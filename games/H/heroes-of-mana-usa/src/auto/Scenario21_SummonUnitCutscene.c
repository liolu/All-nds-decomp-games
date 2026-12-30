#include "m2c.h"

s32 WaitSyncAikyoEffect(s32, s32);
s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 Routine_SetEvPos(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 Routine_ScreenRGB_rgb(s32, s32, s32, s32);
s32 Routine_ScreenRGB_alpha(s32, s32, s32);
s32 Routine_ShakeScreen(s32, s32);
s32 SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
s32 TG_partyLookObj_withRelay(s32);

void Scenario21_SummonUnitCutscene(s32 groupNo) {
    s32 x;
    s32 z;
    s32 charNo;

    if (!(groupNo != 8)) {
        x      = 0x16;
        z      = 0xF;
        charNo = 0x37;
    } else {
        x      = 0x18;
        z      = 0x11;
        charNo = 0x38;
    }
    CameraMoveAndWait(0x50, 0, x, z, 0x384, 0x2EE, 0xF0);
    WaitSyncCounter(0x20);
    Routine_ScreenRGB_rgb(0x1D, 0x17, 0x1C, 2);
    Routine_ScreenRGB_alpha(0x1E, 0x14, 2);
    Routine_ShakeScreen(1, 0);
    WaitSyncCounter(2);
    Routine_SetEvPos(groupNo);
    ObjSet(charNo, 0x24, 0, 0);
    ObjSet(charNo, 0x26, 0, 0);
    ObjSet(charNo, 0x12, 0, 0);
    WaitSyncCounter(1);
    SetAikyoEffectWithXYZ(0xAE, charNo, 0, 0, 0, 0, 0);
    ObjSet(charNo, 0x21, 1, 0);
    WaitSyncAikyoEffect(-1, -1);
    ObjSet(charNo, 0x26, 1, 0);
    ObjSet(charNo, 0x13, 0, 0);
    Routine_ScreenRGB_rgb(0, 0, 0, 0x20);
    Routine_ScreenRGB_alpha(0, 0x1F, 0x20);
    WaitSyncCounter(0x20);
    Routine_ShakeScreen(0, 0);
    TG_partyLookObj_withRelay(charNo);
}
