#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 MTG_StartEvent();
s32 MTG_GameOver(s32, s32);

void Scenario27_GameOverUnit11Lost(void) {
    MTG_StartEvent();
    WaitSyncCounter(0x1E);
    CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
    WaitSyncCounter(0x3C);
    MessagePutAndWait(0xAEF);
    WaitSyncCounter(0x3C);
    MTG_GameOver(0x1B, 0xA8C);
}
