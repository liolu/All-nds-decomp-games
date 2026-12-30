#include "m2c.h"

s32 DWC_GetLastError();                          /* extern */
extern M2C_UNK data_ov123_020e4778;

s32 WifiSetupDwcError_GetClient(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = DWC_GetLastError();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 != NULL) {
        *arg0 = M2C_FIELD(&data_ov123_020e4778, s32 *, 4);
    }
    return M2C_FIELD(&data_ov123_020e4778, s32 *, 0);
}
