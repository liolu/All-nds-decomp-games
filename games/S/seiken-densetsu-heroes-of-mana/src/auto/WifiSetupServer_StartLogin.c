#include "m2c.h"

M2C_UNK DWC_LoginAsync(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern void *data_ov123_020dfc50;
extern M2C_UNK WifiSetupServer_OnLoginResult;

void WifiSetupServer_StartLogin(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE00) = arg2;
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE04) = arg3;
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xDFC) = 1;
    DWC_LoginAsync(arg0, arg1, &WifiSetupServer_OnLoginResult, 0);
}
