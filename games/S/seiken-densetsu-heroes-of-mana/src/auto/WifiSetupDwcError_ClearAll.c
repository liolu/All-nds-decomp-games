#include "m2c.h"

M2C_UNK DWC_ClearError();                      /* extern */
extern M2C_UNK data_ov123_020dfc58;

void WifiSetupDwcError_ClearAll(void) {
    if (M2C_FIELD(&data_ov123_020dfc58, s32 *, 0) != 9) {
        M2C_FIELD(&data_ov123_020dfc58, s32 *, 0) = 0;
        M2C_FIELD(&data_ov123_020dfc58, s32 *, 4) = 0;
    }
    DWC_ClearError();
}
