#include "m2c.h"

s32 DWC_GetLastError(M2C_UNK *);                 /* extern */
extern s32 data_ov123_020e4778;

s32 WifiSetupDwcError_IsSet(void) {
    M2C_UNK sp0;

    if (data_ov123_020e4778 != 0) {
        return 1;
    }
    if (DWC_GetLastError(&sp0) != 0) {
        return 1;
    }
    return 0;
}
