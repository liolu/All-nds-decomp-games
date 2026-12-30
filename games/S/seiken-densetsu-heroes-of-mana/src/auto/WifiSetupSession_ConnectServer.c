#include "m2c.h"

s32 WifiSetupDwcError_IsSet();                          /* extern */
M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */
s32 WifiSetupSsl_IsIdle();                          /* extern */
M2C_UNK WifiSetupSsl_Connect(M2C_UNK *, u16, M2C_UNK *); /* extern */
s32 WifiSetupSession_IsValidHostname(s32);                       /* extern */
extern M2C_UNK data_ov123_020da078;
extern M2C_UNK data_ov123_020da080;
extern M2C_UNK data_ov123_020dfc64;
extern M2C_UNK WifiSetupSession_SendLogin;

void WifiSetupSession_ConnectServer(void) {
    M2C_UNK *var_r4;
    u16 var_r5;

    var_r4 = &data_ov123_020da080;
    var_r5 = 0xD68F;
    if (M2C_FIELD(&data_ov123_020dfc64, s32 *, 4) == 0) {
        WifiSetupDwcError_Set(9, -2);
        return;
    }
    if (M2C_FIELD(&data_ov123_020dfc64, s32 *, 0xC) == 2) {
        if (M2C_FIELD(&data_ov123_020da078, M2C_UNK **, 4) != NULL) {
            WifiSetupDwcError_Set(9, -2);
            return;
        }
        if (WifiSetupSession_IsValidHostname(M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) + 3) != 0) {
            var_r4 = M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) + 3;
        }
        if (M2C_FIELD(&data_ov123_020dfc64, u16 *, 0) != 0) {
            WifiSetupDwcError_Set(9, -2);
            return;
        }
        goto block_13;
    }
    var_r4 = M2C_FIELD(&data_ov123_020da078, M2C_UNK **, 4);
    if (var_r4 == NULL) {
        WifiSetupDwcError_Set(9, -2);
        return;
    }
    var_r5 = M2C_FIELD(&data_ov123_020dfc64, u16 *, 0);
    if (var_r5 == 0) {
        WifiSetupDwcError_Set(9, -2);
        return;
    }
block_13:
    if (WifiSetupDwcError_IsSet() != 0) {
        return;
    }
    if (WifiSetupSsl_IsIdle() == 0) {
        return;
    }
    *M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) = 2;
    WifiSetupSsl_Connect(var_r4, var_r5, &WifiSetupSession_SendLogin);
}
