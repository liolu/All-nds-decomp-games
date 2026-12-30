#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 MoveOnPlanTimer();
s32 MTG_StartEvent();
s32 MTG_EndEvent();

void Scenario6_TalkUnit30Alert(void) {
    MTG_StartEvent();
    CameraMoveAndWait(0x30, 1, 0x1E, 0, -1, -1, -1);
    WaitSyncCounter(0x40);
    ObjSet(0x1E, 0xE, 0xA, 0);
    ObjSet(0x1E, 0x1B, 1, 0);
    MessagePutAndWait(0x268);
    WaitSyncCounter(0x10);
    ObjSet(0x1E, 0xE, 0, 0);
    ObjSet(0x1E, 0x1B, 0, 0);
    MoveOnPlanTimer();
    MTG_EndEvent();
}
