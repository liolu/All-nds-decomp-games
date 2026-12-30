#include "m2c.h"
#include "ov122_state.h"

extern WifiOnlineData sWifiOnlineData;
s32 WifiSetupSystem_GetPlayerScore(void);
s32 WifiSetupSystem_GetSavedUserScore(void);
void Wifi_ChangeScreenWithFade(s32, u32);
s32 WifiSetupSystem_ProcessNetwork(void);
void Wifi_HandleNetworkError(s32);
s32 Wifi_UpdateMenuInput(void);

s32 Wifi_StepShowPointsGained(void) {
    s32 r                        = WifiSetupSystem_GetPlayerScore();
    sWifiOnlineData.pointsGained = r - WifiSetupSystem_GetSavedUserScore();
    if (sWifiOnlineData.pointsGained > 9999) {
        sWifiOnlineData.pointsGained = 9999;
    }
    if (sWifiOnlineData.pointsGained != 0) {
        sWifiSession.flag = 1;
        Wifi_ChangeScreenWithFade(0x20, 0x80000000);
        while (1) {
            if (WifiSetupSystem_ProcessNetwork() == 0) {
                Wifi_HandleNetworkError(3);
                return 0;
            }
            if (Wifi_UpdateMenuInput() == 4) {
                break;
            }
        }
    }
    return 1;
}
