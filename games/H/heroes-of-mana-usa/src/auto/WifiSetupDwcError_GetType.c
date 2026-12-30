#include "m2c.h"
#include "ov123_state.h"

u32 DWC_GetLastErrorEx();

u32 WifiSetupDwcError_GetType(s32 *errorCode2, s32 *errorType2) {
    u32 error;

    error = DWC_GetLastErrorEx();
    if (error != 0) {
        return error;
    }
    if (errorCode2 != NULL) {
        *errorCode2 = sDwcError.errorCode;
    }
    if (errorType2 != NULL) {
        switch (sDwcError.errorType) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 8:
                *errorType2 = 6;
                break;
            case 6:
                *errorType2 = 3;
                break;
            case 10:
            case 11:
            case 12:
            case 13:
                *errorType2 = 1;
                break;
            case 1:
            case 9:
                *errorType2 = 7;
                break;
            default:
            case 0:
            case 7:
                *errorType2 = 0;
                break;
        }
    }
    return sDwcError.errorType;
}
