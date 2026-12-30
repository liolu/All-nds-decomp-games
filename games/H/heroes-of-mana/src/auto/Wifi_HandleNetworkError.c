#include "m2c.h"
u32 WifiSetupSystem_GetErrorType(void);
s32 WifiSetupSystem_GetErrorCode(void);
void WifiSetupSystem_ClearError(void);
void WifiSetupSystem_DestroySlot1C(void);
void Wifi_ShowErrorMessage(s32, s32);
void Wifi_HandleNetworkError(s32 a) {
    u32 k = WifiSetupSystem_GetErrorType();
    s32 n = -WifiSetupSystem_GetErrorCode();
    switch (k) {
        case 0:
            return;
        case 1:
            WifiSetupSystem_ClearError();
            return;
        case 3:
            WifiSetupSystem_DestroySlot1C();
            Wifi_ShowErrorMessage(n, a);
            return;
        case 2:
        case 4:
        default:
            WifiSetupSystem_DestroySlot1C();
            Wifi_ShowErrorMessage(n, a);
            Wifi_ShowErrorMessage(n, 1);
            return;
    }
}
