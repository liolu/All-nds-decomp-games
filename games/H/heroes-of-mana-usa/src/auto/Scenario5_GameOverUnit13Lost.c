#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 MTG_StartEvent();
s32 MTG_GameOver(s32, s32);

void Scenario5_GameOverUnit13Lost(void) {
    MTG_StartEvent();
    CameraMoveAndWait(0x30, 1, 0xD, 0, -1, -1, -1);
    WaitSyncCounter(0x40);
    MessagePutAndWait(0x255);
    WaitSyncCounter(0x40);
    MessagePutAndWait(-1);
    WaitSyncCounter(0x40);
    MTG_GameOver(5, 0x203);
}
