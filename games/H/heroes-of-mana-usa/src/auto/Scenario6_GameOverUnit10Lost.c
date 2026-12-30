#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 MTG_StartEvent();
s32 MTG_GameOver(s32, s32);

void Scenario6_GameOverUnit10Lost(void) {
    MTG_StartEvent();
    CameraMoveAndWait(0x30, 1, 0xA, 0, -1, -1, -1);
    WaitSyncCounter(0x40);
    MessagePutAndWait(0x2B2);
    WaitSyncCounter(0x40);
    MessagePutAndWait(-1);
    WaitSyncCounter(0x40);
    MTG_GameOver(6, 0x258);
}
