#include "m2c.h"
#include "ov123_state.h"

void WifiSetupApp_GetTransition(s32 *bannerMode, s32 *buttonBarMode) {
    if (bannerMode != NULL) {
        *bannerMode = sAppTransition.bannerType;
    }
    if (buttonBarMode != NULL) {
        *buttonBarMode = sAppTransition.buttonBarType;
    }
}
