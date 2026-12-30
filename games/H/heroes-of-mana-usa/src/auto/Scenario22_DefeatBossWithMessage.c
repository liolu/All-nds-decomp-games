#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 ObjSet(s32, s32, s32, s32);

void Scenario22_DefeatBossWithMessage(s32 charNo) {
    ObjSet(charNo, 0xE, 0xA, 0);
    ObjSet(charNo, 0x1B, 1, 0);
    CameraMoveAndWait(0x30, 1, charNo, 0, -1, -1, -1);
    WaitSyncCounter(0x20);
    if (charNo == 0x16) {
        MessagePutAndWait(0x8CB);
    } else {
        MessagePutAndWait(0x8CA);
    }
    WaitSyncCounter(0x20);
    ObjSet(charNo, 0x15, 1, 0);
    WaitSyncCounter(0x90);
}
