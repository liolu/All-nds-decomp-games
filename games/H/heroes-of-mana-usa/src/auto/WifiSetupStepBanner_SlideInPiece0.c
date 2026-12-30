#include "m2c.h"
#include "ov123_state.h"

extern StepBannerWork *sStepBanner;
extern u8 WifiSetupStepBanner_SlideInEnd[];
void WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
void WifiSetupOamBlock_SetPosition(s32, s32, s32, s32);
void WifiSetupTask_SetFunc(void *, void *);

void WifiSetupStepBanner_SlideInPiece0(void *task) {
    s32 y2;
    s32 x;
    s32 nextX;
    u16 targetX;

    WifiSetupOam_GetPosition(sStepBanner->oam, 0, &x, &y2);
    targetX = (*(StepBannerLimits *) &sStepBannerPosTable).minX;
    nextX   = x + 8;
    x       = nextX;
    if (nextX < targetX || nextX > 0x100) {
        WifiSetupOamBlock_SetPosition(sStepBanner->oam, -1, nextX, (*(StepBannerLimits *) &sStepBannerPosTable).y);
        return;
    }
    x = targetX;
    WifiSetupOamBlock_SetPosition(sStepBanner->oam, -1, targetX, (*(StepBannerLimits *) &sStepBannerPosTable).y);
    WifiSetupTask_SetFunc(task, WifiSetupStepBanner_SlideInEnd);
}
