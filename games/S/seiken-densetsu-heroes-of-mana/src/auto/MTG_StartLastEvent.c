/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Routine_FadeOutAll();
s32 WaitSyncCounter(s32);
s32 StopMovingGame();
s32 ObjSet(s32, s32, s32, s32);
s32 Routine_DownLCD_Is3DMap();
s32 KuniNameSet(s32, s32);
s32 Routine_SetEvPosMode(s32);
s32 cameraTargetIconOFF();
s32 CancelPutShipInner();
s32 WaitShipInnerToBtlField();
s32 HpBar_Status_IconOFF();
s32 SetScenarioNoForResult(s32);
s32 PutBtlResult();
s32 StopClearTimer();
s32 StopPlanTimer();
s32 SetResultMapReferenceRate();
s32 Put__MISSION_COMPLETE();
s32 delete__MISSION_COMPLETE();
s32 PutOnePlanePicUP_LCD(s32);
s32 GetGameLevelMode();
s32 SetFreeScenarioOnOff(s32, s32);
s32 MTG_BGM_FadeOutAndChange(s32);

void MTG_StartLastEvent(void *scenarioNo, s32 unused) {
    s32 i;

    StopMovingGame();
    CancelPutShipInner();
    WaitShipInnerToBtlField();
    ObjSet(0, 5, 0, 0);
    StopClearTimer();
    StopPlanTimer();
    Routine_DownLCD_Is3DMap();
    cameraTargetIconOFF();
    HpBar_Status_IconOFF();
    KuniNameSet(1, 0);
    SetResultMapReferenceRate();
    Routine_SetEvPosMode(0);
    MTG_BGM_FadeOutAndChange(5);
    WaitSyncCounter(0x3C);
    Put__MISSION_COMPLETE();
    WaitSyncCounter(0x5A);
    delete__MISSION_COMPLETE();
    Routine_FadeOutAll();
    gBattle->storyProgress = scenarioNo;
    SetFreeScenarioOnOff(scenarioNo - 2, 1);
    if (GetGameLevelMode() == 0) {
        SetScenarioNoForResult(scenarioNo);
    } else {
        SetScenarioNoForResult(scenarioNo + 0x64);
    }
    MTG_BGM_FadeOutAndChange(0x25);
    PutBtlResult();
    PutOnePlanePicUP_LCD(0);
    i = 0;
    do {
        ObjSet(i, 0x27, 0, 0);
        i += 1;
    } while (i < 0x39);
}
