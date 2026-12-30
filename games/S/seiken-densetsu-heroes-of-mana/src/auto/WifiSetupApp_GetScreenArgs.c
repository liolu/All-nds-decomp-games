#include "m2c.h"
#include "ov123_state.h"

void WifiSetupApp_GetScreenArgs(s32 *value1, s32 *value2) {
    if (value1 != NULL) {
        *value1 = sAppTransition.screenArg0;
    }
    if (value2 != NULL) {
        *value2 = sAppTransition.screenArg1;
    }
}
