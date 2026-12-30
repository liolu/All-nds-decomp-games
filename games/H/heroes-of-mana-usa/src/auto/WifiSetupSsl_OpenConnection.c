#include "m2c.h"

s32 SOC_Connect(s32, void *);               /* extern */
s32 SOC_Socket(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 SOCL_EnableSsl(s32, void *);               /* extern */
M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */
s32 WifiSetupSsl_ResolveHost();                          /* extern */
extern void *data_ov123_020e4780;

void WifiSetupSsl_OpenConnection(void) {
    s32 temp_r0;

    if (M2C_FIELD(data_ov123_020e4780, s32 *, 0) & 0x100) {
        return;
    }
    if (WifiSetupSsl_ResolveHost() < 0) {
        M2C_FIELD(data_ov123_020e4780, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020e4780, s32 *, 0) | 0x10000);
        WifiSetupDwcError_Set(6, -0x1E);
        return;
    }
    if (M2C_FIELD(data_ov123_020e4780, s32 *, 0) & 0x100) {
        return;
    }
    temp_r0 = SOC_Socket(2, 1, 0);
    if (temp_r0 < 0) {
        M2C_FIELD(data_ov123_020e4780, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020e4780, s32 *, 0) | 0x10000);
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    M2C_FIELD(data_ov123_020e4780, s32 *, 0x2C) = temp_r0;
    if (M2C_FIELD(data_ov123_020e4780, s32 *, 0) & 0x100) {
        return;
    }
    if (SOCL_EnableSsl(M2C_FIELD(data_ov123_020e4780, s32 *, 0x2C), data_ov123_020e4780 + 0x30) < 0) {
        M2C_FIELD(data_ov123_020e4780, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020e4780, s32 *, 0) | 0x10000);
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    if (M2C_FIELD(data_ov123_020e4780, s32 *, 0) & 0x100) {
        return;
    }
    if (SOC_Connect(M2C_FIELD(data_ov123_020e4780, s32 *, 0x2C), data_ov123_020e4780 + 0x24) >= 0) {
        return;
    }
    M2C_FIELD(data_ov123_020e4780, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020e4780, s32 *, 0) | 0x10000);
    WifiSetupDwcError_Set(6, -0x3C);
}
