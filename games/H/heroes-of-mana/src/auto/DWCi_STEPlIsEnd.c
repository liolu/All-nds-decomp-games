#include "m2c.h"
#include "ov123_state.h"

extern StepBannerWork *sStepBanner;

s32 DWCi_STEPlIsEnd(void) {
    if (((u8 *) sStepBanner) == NULL) {
        return 1;
    }
    if (sStepBanner->slideOut == 0) {
        return 1;
    }
    return 0;
}
