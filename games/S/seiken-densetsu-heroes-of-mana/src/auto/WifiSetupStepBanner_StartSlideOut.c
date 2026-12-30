/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern StepBannerWork *sStepBanner;
extern s32 WifiSetupStepBanner_SlideOutPhase1;

void WifiSetupStepBanner_StartSlideOut(void) {
    sStepBanner->slideOut_s8 = 1;
    sStepBanner->busy        = WifiSetupTask_Create(0, &WifiSetupStepBanner_SlideOutPhase1, 0, 0x78);
}
