/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

void WifiSetupApp_SetTransition(s32 bannerMode, s32 buttonBarMode) {
    sAppTransition.bannerType    = bannerMode;
    sAppTransition.buttonBarType = buttonBarMode;
}
