#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 TG_setObjDirection_withRelay(s32, s32);
s32 MTG_StartEvent();
s32 MTG_GameOver(s32, s32);

void Scenario21_GameOverWithUnit0Speech(void) {
    MTG_StartEvent();
    TG_setObjDirection_withRelay(0, 4);
    CameraMoveAndWait(0x30, 1, 0, 0, -1, -1, -1);
    WaitSyncCounter(0x40);
    MessagePutAndWait(0x896);
    WaitSyncCounter(0x40);
    MTG_GameOver(0x15, 0x834);
}
