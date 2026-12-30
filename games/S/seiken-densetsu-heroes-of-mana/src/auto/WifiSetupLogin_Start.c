#include "m2c.h"

M2C_UNK WifiSetupServer_InitClient(s32, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, s32, s32, s32); /* extern */
s32 WifiSetupServer_StartLogin(s32, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK WifiSetupSession_SetProductId(s32);                   /* extern */
extern M2C_UNK data_ov123_020da584;
extern M2C_UNK data_ov123_020da594;
extern M2C_UNK WifiSetupLogin_Callback;

s32 WifiSetupLogin_Start(void *arg0, s32 arg1, M2C_UNK arg2) {
    WifiSetupServer_InitClient(arg0 + 4, arg2, 0x2A75, &data_ov123_020da584, &data_ov123_020da594, 0, 0, 0, 0);
    WifiSetupSession_SetProductId(0x3ed);
    M2C_FIELD(arg0, s8 *, 0xEB0) = 0;
    if (WifiSetupServer_StartLogin(arg1 + 4, 0, &WifiSetupLogin_Callback, arg0 + 0xEB0) != 0) {
        return 1;
    }
    return 3;
}
