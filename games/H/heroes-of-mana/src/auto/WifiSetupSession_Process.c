#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
M2C_UNK WifiSetupSsl_Update();                      /* extern */
s32 WifiSetupSsl_IsConnected();                          /* extern */
s32 WifiSetupSsl_IsIdle();                          /* extern */
s32 WifiSetupSsl_Send(void *, M2C_UNK *, M2C_UNK); /* extern */
s32 WifiSetupSession_EnsureLogin();                          /* extern */
M2C_UNK WifiSetupSession_ConnectServer();                      /* extern */
M2C_UNK WifiSetupSession_ProcessToken();                      /* extern */
s32 WifiSetupSession_HasToken();                          /* extern */
extern M2C_UNK data_ov123_020e47a4;
extern M2C_UNK WifiSetupSession_OnSendDone;

void WifiSetupSession_Process(void) {
    u32 temp_r0;

    WifiSetupSsl_Update();
    if (M2C_FIELD(&data_ov123_020e47a4, void **, 8) == NULL) {
        return;
    }
    WifiSetupSession_ProcessToken();
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), u32 *, 0);
    switch (temp_r0) {
        default:
            break;
        case 5:
            if (WifiSetupSsl_IsIdle() != 0) {
                M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), u32 *, 0) = 0U;
            }
            break;
        case 1:
            if (WifiSetupSession_HasToken() != 0) {
                WifiSetupSession_ConnectServer();
            }
            break;
        case 3:
        case 4:
            if (WifiSetupSsl_IsConnected() == 0) {
                M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), u32 *, 0) = 5U;
                OS_LockMutex(M2C_FIELD(&data_ov123_020e47a4, void **, 8) + 0xD2C);
                if (M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), s32 *, 0xBD4) == 2) {
                    M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), s32 *, 0xBD4) = 0;
                }
                OS_UnlockMutex(M2C_FIELD(&data_ov123_020e47a4, void **, 8) + 0xD2C);
            }
            break;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), s32 *, 0xBD4) != 1) {
        return;
    }
    if (WifiSetupSession_EnsureLogin() == 0) {
        return;
    }
    OS_LockMutex(M2C_FIELD(&data_ov123_020e47a4, void **, 8) + 0xD2C);
    M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), s32 *, 0xBD4) = 2;
    if (WifiSetupSsl_Send(M2C_FIELD(&data_ov123_020e47a4, void **, 8) + 0x620, &WifiSetupSession_OnSendDone, 0) == 0) {
        M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), s32 *, 0xBD4) = 1;
    }
    OS_UnlockMutex(M2C_FIELD(&data_ov123_020e47a4, void **, 8) + 0xD2C);
}
