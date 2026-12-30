#include "m2c.h"

s32 WifiSetupSsl_IsIdle();                          /* extern */
M2C_UNK WifiSetupSession_ConnectServer();                      /* extern */
M2C_UNK WifiSetupSession_RequestToken();                      /* extern */
s32 WifiSetupSession_HasToken();                          /* extern */
extern M2C_UNK data_ov123_020dfc64;

s32 WifiSetupSession_EnsureLogin(void) {
    s32 var_r0;
    u32 temp_r0;

    if (M2C_FIELD(&data_ov123_020dfc64, u32 **, 8) != NULL) {
        temp_r0 = *M2C_FIELD(&data_ov123_020dfc64, u32 **, 8);
        switch (temp_r0) {
            case 1:
            case 2:
            case 3:
            case 4:
                break;
            default:
                break;
            case 0:
                if (WifiSetupSession_HasToken() != 0) {
                    WifiSetupSession_ConnectServer();
                } else {
                    WifiSetupSession_RequestToken();
                }
                break;
            case 5:
                if (WifiSetupSsl_IsIdle() != 0) {
                    *M2C_FIELD(&data_ov123_020dfc64, u32 **, 8) = 0;
                }
                break;
        }
        if (*M2C_FIELD(&data_ov123_020dfc64, u32 **, 8) == 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
