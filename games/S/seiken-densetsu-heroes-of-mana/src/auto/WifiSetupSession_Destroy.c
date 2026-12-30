#include "m2c.h"

M2C_UNK WifiSetup_DwcFree(M2C_UNK, s32, s32);     /* extern */
M2C_UNK WifiSetupSsl_End();                      /* extern */
extern M2C_UNK data_ov123_020dfc64;

void WifiSetupSession_Destroy(void) {
    WifiSetupSsl_End();
    if (M2C_FIELD(&data_ov123_020dfc64, s32 *, 8) == 0) {
        return;
    }
    WifiSetup_DwcFree(0, M2C_FIELD(&data_ov123_020dfc64, s32 *, 8), 0x2CF4);
    M2C_FIELD(&data_ov123_020dfc64, s32 *, 8) = 0;
}
