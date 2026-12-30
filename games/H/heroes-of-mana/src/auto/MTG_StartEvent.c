/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 StockCameraPositon();
s32 WaitSyncCamera();
s32 StopMovingGame(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 Routine_DownLCD_Is3DMap();
s32 cameraTargetIconOFF();
s32 CancelPutShipInner();
s32 WaitShipInnerToBtlField();
s32 HpBar_Status_IconOFF();
s32 StopClearTimer();
s32 StopPlanTimer();

void MTG_StartEvent(s32 unused) {
    StopMovingGame(unused);
    CancelPutShipInner();
    WaitShipInnerToBtlField();
    WaitSyncCamera();
    StockCameraPositon();
    ObjSet(0, 5, 0, 0);
    StopClearTimer();
    StopPlanTimer();
    Routine_DownLCD_Is3DMap();
    HpBar_Status_IconOFF();
    cameraTargetIconOFF();
}
