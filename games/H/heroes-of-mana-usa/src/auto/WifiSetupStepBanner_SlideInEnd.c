/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_TSKlDelete(s32, s32);
extern StepBannerWork *sStepBanner;

void WifiSetupStepBanner_SlideInEnd(s32 task) {
    DWCi_TSKlDelete(0, task);
    sStepBanner->busy = 0;
}
