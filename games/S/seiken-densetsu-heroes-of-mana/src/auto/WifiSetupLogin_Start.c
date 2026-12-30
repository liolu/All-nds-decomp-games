#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupServer_InitClient(s32, s32, s32, s32 *, s32 *, s32, s32, s32, s32);
s32 WifiSetupServer_StartLogin(s32, s32, s32 *, s32);
s32 WifiSetupSession_SetProductId(s32);
extern M2C_UNK data_ov123_020da584;
extern M2C_UNK data_ov123_020da594;
extern s32 WifiSetupLogin_Callback;

s32 WifiSetupLogin_Start(WifiSetupLogin *self, s32 userData, s32 unused) {
    WifiSetupServer_InitClient(((u8 *) self) + 4, unused, 0x2A75, &data_ov123_020da584, &data_ov123_020da594, 0, 0, 0, 0);
    WifiSetupSession_SetProductId(0x3ed);
    self->unk_EB0 = 0;
    if (WifiSetupServer_StartLogin(userData + 4, 0, &WifiSetupLogin_Callback, ((u8 *) self) + 0xEB0) != 0) {
        return 1;
    }
    return 3;
}