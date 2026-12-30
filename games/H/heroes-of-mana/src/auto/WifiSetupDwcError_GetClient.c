#include "m2c.h"
#include "ov123_state.h"

s32 DWC_GetLastError();

s32 WifiSetupDwcError_GetClient(s32 *errorCode2) {
    s32 error;

    error = DWC_GetLastError();
    if (error != 0) {
        return error;
    }
    if (errorCode2 != NULL) {
        *errorCode2 = sDwcError.errorCode;
    }
    return sDwcError.errorType;
}
