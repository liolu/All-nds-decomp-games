#include "m2c.h"

extern s32 sDwcLastError;
extern s32 sDwcLastErrorCode;

s32 DWC_GetLastError(s32 *errorCode) {
    if (errorCode != NULL) {
        *errorCode = sDwcLastErrorCode;
    }
    return sDwcLastError;
}
