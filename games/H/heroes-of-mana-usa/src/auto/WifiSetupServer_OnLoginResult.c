#include "m2c.h"

M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */
extern void *data_ov123_020e4770;

void WifiSetupServer_OnLoginResult(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    M2C_FIELD(data_ov123_020e4770, s32 *, 0xDF0) = arg1;
    M2C_FIELD(data_ov123_020e4770, s32 *, 0xDFC) = 2;
    if (arg0 == 0) {
        M2C_FIELD(data_ov123_020e4770, s32 *, 0xDFC) = 3;
    } else {
        M2C_FIELD(data_ov123_020e4770, s32 *, 0xDFC) = 0;
        WifiSetupDwcError_Set(6, -0xA);
    }
    temp_r3 = M2C_FIELD(data_ov123_020e4770, M2C_UNK(**)(s32, s32, s32), 0xE00);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r3(arg0, arg1, M2C_FIELD(data_ov123_020e4770, s32 *, 0xE04));
}
