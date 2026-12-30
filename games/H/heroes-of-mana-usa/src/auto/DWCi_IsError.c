#include "m2c.h"

extern s32 sDwcLastError;

s32 DWCi_IsError(void) {
    if (sDwcLastError != 0) {
        return 1;
    }
    return 0;
}
