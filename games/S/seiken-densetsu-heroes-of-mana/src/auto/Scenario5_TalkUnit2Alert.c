#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 MoveOnPlanTimer();
s32 MTG_StartEvent();
s32 MTG_EndEvent();

void Scenario5_TalkUnit2Alert(void) {
    MTG_StartEvent();
    CameraMoveAndWait(0x30, 1, 2, 0, -1, -1, -1);
    WaitSyncCounter(0x40);
    MessagePutAndWait(0x24E);
    WaitSyncCounter(0x40);
    MessagePutAndWait(-1);
    WaitSyncCounter(0x40);
    MoveOnPlanTimer();
    MTG_EndEvent();
}
