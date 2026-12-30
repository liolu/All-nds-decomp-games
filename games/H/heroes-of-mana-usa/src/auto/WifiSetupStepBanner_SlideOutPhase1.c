/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
s32 WifiSetupOamBlock_SetPosition(s32, s32, s32, u16);
s32 WifiSetupTask_SetFunc(s32, s32 *);
extern StepBannerWork *sStepBanner;
extern s32 WifiSetupStepBanner_SlideOutPhase2;

void WifiSetupStepBanner_SlideOutPhase1(s32 task) {
    s32 x;
    s32 y;
    s32 nextX;

    WifiSetupOam_GetPosition(sStepBanner->oam, 0, &x, &y);
    nextX = x - 8;
    x     = nextX;
    if (nextX > (s32) M2C_FIELD(&sStepBannerPosTable, u16 *, 0xC)) {
        WifiSetupOamBlock_SetPosition(sStepBanner->oam, -1, nextX, M2C_FIELD(&sStepBannerPosTable, u16 *, 0x12));
        return;
    }
    x = M2C_FIELD(&sStepBannerPosTable, u16 *, 0xC);
    WifiSetupOamBlock_SetPosition(sStepBanner->oam, -1, (s32) M2C_FIELD(&sStepBannerPosTable, u16 *, 0xC),
                                  M2C_FIELD(&sStepBannerPosTable, u16 *, 0x12));
    WifiSetupTask_SetFunc(task, &WifiSetupStepBanner_SlideOutPhase2);
}
