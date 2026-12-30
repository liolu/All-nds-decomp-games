#include "m2c.h"
#include "ov123_state.h"
void WifiSetupDwcError_Set(s32 a, s32 b) {
    if (b < 0x2710) {
        b = b - 0x2710;
    }
    if (sDwcError.errorType != 9) {
        sDwcError.errorType = a;
        sDwcError.errorCode = b;
    }
}
