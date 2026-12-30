#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK WifiSetupUser_Ctor(void *);                /* extern */
M2C_UNK WifiSetupMessages_Ctor(void *);                /* extern */
M2C_UNK WifiSetupCatalog_Ctor(void *);                /* extern */
M2C_UNK WifiSetupNews_Ctor(void *);                /* extern */
M2C_UNK WifiSetupProfile_Ctor(void *);                /* extern */
M2C_UNK WifiSetupInet_Ctor(s32);                   /* extern */
M2C_UNK WifiSetupLogin_Ctor(void *);                /* extern */
M2C_UNK WifiSetupStorage_Ctor(void *);                /* extern */
s32 WifiSetupSequencer_Ctor(s32, void *, void *, void *, void *, void *, void *, void *, void *); /* extern */
extern M2C_UNK data_ov123_020da644;

void *WifiSetupSystem_Ctor(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da644;
    WifiSetupInet_Ctor(arg0 + 4);
    WifiSetupLogin_Ctor(arg0 + 0x18);
    WifiSetupStorage_Ctor(arg0 + 0xED4);
    WifiSetupUser_Ctor(arg0 + 0xEFC);
    WifiSetupMessages_Ctor(arg0 + 0xf90);
    WifiSetupCatalog_Ctor(arg0 + 0x13b4);
    WifiSetupNews_Ctor(arg0 + 0x2f0c);
    WifiSetupProfile_Ctor(arg0 + 0x2f28);
    var_r0 = MSL_OperatorNew(0x34);
    if (var_r0 != 0) {
        var_r0 = WifiSetupSequencer_Ctor(var_r0, arg0 + 4, arg0 + 0x18, arg0 + 0xED4, arg0 + 0xEFC, arg0 + 0xf90,
                                         arg0 + 0x13b4, arg0 + 0x2f0c, arg0 + 0x2f28);
    }
    M2C_FIELD(arg0, s32 *, 0x34bc) = var_r0;
    return arg0;
}
