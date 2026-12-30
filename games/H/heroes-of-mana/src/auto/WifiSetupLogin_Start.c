#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupServer_InitClient(s32, s32, s32, s32 *, s32 *, s32, s32, s32, s32);
s32 WifiSetupServer_StartLogin(s32, s32, s32 *, s32);
s32 WifiSetupSession_SetProductId(s32);
extern M2C_UNK data_ov123_020df084;
extern M2C_UNK data_ov123_020df094;
extern s32 WifiSetupLogin_Callback;

s32 WifiSetupLogin_Start(WifiSetupLogin *self, s32 userData, s32 unused) {
    WifiSetupServer_InitClient(((u8 *) self) + 4, unused, 0x2A75, &data_ov123_020df084, &data_ov123_020df094, 0, 0, 0, 0);
    WifiSetupSession_SetProductId(0x3F1);
    self->unk_EB0 = 0;
    if (WifiSetupServer_StartLogin(userData + 4, 0, &WifiSetupLogin_Callback, ((u8 *) self) + 0xEB0) != 0) {
        return 1;
    }
    return 3;
}
