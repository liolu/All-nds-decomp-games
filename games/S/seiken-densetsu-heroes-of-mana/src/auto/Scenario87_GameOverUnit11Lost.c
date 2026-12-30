#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 EventDurringTitle(s32);
s32 cameraTargetIconOFF();
s32 PutBtlResultForFreeWithoutSave();
s32 MTG_BGM_FadeOutAndChange(s32);
s32 MTG_StartEvent();

void Scenario87_GameOverUnit11Lost(void) {
    MTG_StartEvent();
    WaitSyncCounter(0x1E);
    CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
    WaitSyncCounter(0x3C);
    MessagePutAndWait(0x225C);
    WaitSyncCounter(0x3C);
    cameraTargetIconOFF();
    MTG_BGM_FadeOutAndChange(6);
    WaitSyncCounter(0x1E);
    EventDurringTitle(0x21FC);
    PutBtlResultForFreeWithoutSave();
}
