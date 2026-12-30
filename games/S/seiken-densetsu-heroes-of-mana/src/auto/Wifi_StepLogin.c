#include "m2c.h"

M2C_UNK Wifi_ShowMessage(M2C_UNK, M2C_UNK);      /* extern */
s32 Wifi_AskRetryAfterError();                          /* extern */
s32 WifiSetupSystem_IsConnectTypeNot2();                          /* extern */
extern void *data_02038538;

s32 Wifi_StepLogin(void) {
    void *temp_r1;

    if (WifiSetupSystem_IsConnectTypeNot2() == 0) {
        do {
            Wifi_ShowMessage(8, 3);
        } while (Wifi_AskRetryAfterError() == 0);
        return 0;
    }
    temp_r1                           = M2C_FIELD(data_02038538, void **, 0x2C);
    M2C_FIELD(temp_r1, s32 *, 0x108C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x108C) & ~0x80000000);
    return 1;
}
