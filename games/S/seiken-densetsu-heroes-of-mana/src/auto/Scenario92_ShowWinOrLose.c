#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 KuniNameSet(s32, s32);
s32 StopClearTimer();
s32 StopPlanTimer();
s32 SetResultMapReferenceRate();
s32 Put__MISSION_WIN();
s32 Put__MISSION_LOSE();
s32 delete__MISSION_WINLOSEDRAW();
s32 MTG_BGM_FadeOutAndChange(s32);

void Scenario92_ShowWinOrLose(s32 result) {
    if (result == 1) {
        MTG_BGM_FadeOutAndChange(5);
        Put__MISSION_WIN();
        StopClearTimer();
        StopPlanTimer();
        KuniNameSet(1, 0);
        SetResultMapReferenceRate();
    } else {
        MTG_BGM_FadeOutAndChange(6);
        Put__MISSION_LOSE();
    }
    WaitSyncCounter(0x5A);
    delete__MISSION_WINLOSEDRAW();
}
