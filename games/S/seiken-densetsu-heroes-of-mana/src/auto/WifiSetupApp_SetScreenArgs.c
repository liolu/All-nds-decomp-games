#include "m2c.h"
#include "ov123_state.h"

void WifiSetupApp_SetScreenArgs(s32 value1, s32 value2) {
    sAppTransition.screenArg0 = value1;
    sAppTransition.screenArg1 = value2;
}
