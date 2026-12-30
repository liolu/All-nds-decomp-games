#include "m2c.h"

extern u32 sDwcLastError;
extern s32 sDwcLastErrorCode;

u32 DWC_GetLastErrorEx(s32 *errorCode, s32 *errorType) {
    if (errorCode != NULL) {
        *errorCode = sDwcLastErrorCode;
    }
    if (errorType != NULL) {
        switch (sDwcLastError) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 8:
                *errorType = 6;
                break;
            case 6:
                *errorType = 3;
                break;
            case 7:
                *errorType = 4;
                break;
            case 10:
            case 11:
            case 12:
            case 13:
                *errorType = 1;
                break;
            case 1:
            case 9:
                *errorType = 7;
                break;
            case 14:
                *errorType = 5;
                break;
            case 15:
            case 17:
                *errorType = 6;
                break;
            case 16:
                *errorType = 2;
                break;
            default:
            case 0:
                *errorType = 0;
                break;
        }
    }
    return sDwcLastError;
}
