#include "m2c.h"
#include "ov123_state.h"

extern StepBannerWork *sStepBanner;

s32 WifiSetupStepBanner_IsBusy(void) {
    if (sStepBanner->busy != 0) {
        return 1;
    }
    return 0;
}
