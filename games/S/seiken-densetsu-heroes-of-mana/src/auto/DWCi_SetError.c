#include "m2c.h"

extern s32 sDwcLastError;
extern s32 sDwcLastErrorCode;

void DWCi_SetError(s32 error, s32 errorCode) {
    if (sDwcLastError != 9) {
        sDwcLastError     = error;
        sDwcLastErrorCode = errorCode;
    }
}
