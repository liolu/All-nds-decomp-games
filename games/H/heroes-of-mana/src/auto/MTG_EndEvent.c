/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 RestoreCameraPositon(s32);
s32 WaitSyncCamera();
s32 MovingGameGo();
s32 cameraTargetIconON(s32);
s32 HpBar_Status_IconON();
s32 MoveOnClearTimer();

void MTG_EndEvent(s32 unused) {
    cameraTargetIconON(unused);
    HpBar_Status_IconON();
    RestoreCameraPositon(0x3C);
    WaitSyncCamera();
    WaitSyncCounter(0x1E);
    MoveOnClearTimer();
    MovingGameGo();
}
