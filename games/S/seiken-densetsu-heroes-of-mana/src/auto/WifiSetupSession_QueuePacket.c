#include "m2c.h"

M2C_UNK MI_CpuCopy8(void *, s32, u32);              /* extern */
M2C_UNK OS_LockMutex(s32);                          /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */
s32 WifiSetupSsl_Send(void *, M2C_UNK *, M2C_UNK); /* extern */
s32 WifiSetupSession_EnsureLogin();                          /* extern */
s32 WifiSetupSession_IsSendBusy();                          /* extern */
extern M2C_UNK data_ov123_020dfc64;
extern M2C_UNK WifiSetupSession_OnSendDone;

s32 WifiSetupSession_QueuePacket(void *arg0, s32 arg1) {
    u32 temp_r4;

    if (M2C_FIELD(&data_ov123_020dfc64, void **, 8) == NULL) {
        return 0;
    }
    if (WifiSetupSession_IsSendBusy() != 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, u32 *, 0);
    if (temp_r4 < 0xCU) {
        WifiSetupDwcError_Set(9, -2);
        return 0;
    }
    if (temp_r4 > 0x5B4U) {
        WifiSetupDwcError_Set(9, -2);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0x44535359) {
        return 0;
    }
    OS_LockMutex(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0xD2C);
    MI_CpuCopy8(arg0, M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0x620, temp_r4);
    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) = 1;
    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD8) = arg1;
    if (WifiSetupSession_EnsureLogin() != 0) {
        M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) = 2;
        if (WifiSetupSsl_Send(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0x620, &WifiSetupSession_OnSendDone, 0) == 0) {
            M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) = 1;
        }
    }
    OS_UnlockMutex(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0xD2C);
    return 1;
}
