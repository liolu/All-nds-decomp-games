#include "m2c.h"
#include "ov123_state.h"

s32 DWC_ClearError();

void WifiSetupDwcError_ClearAll(void) {
    if (sDwcError.errorType != 9) {
        sDwcError.errorType = 0;
        sDwcError.errorCode = 0;
    }
    DWC_ClearError();
}
