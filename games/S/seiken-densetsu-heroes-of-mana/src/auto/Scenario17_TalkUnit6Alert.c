#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 MTG_StartEvent();
s32 MTG_EndEvent();

void Scenario17_TalkUnit6Alert(void) {
    MTG_StartEvent();
    CameraMoveAndWait(0x30, 1, 6, 0, -1, -1, -1);
    WaitSyncCounter(0x40);
    ObjSet(6, 0xE, 0xA, 0);
    ObjSet(6, 0x1B, 1, 0);
    MessagePutAndWait(0x6F5);
    WaitSyncCounter(0x10);
    ObjSet(6, 0xE, 0, 0);
    ObjSet(6, 0x1B, 0, 0);
    MTG_EndEvent();
}
