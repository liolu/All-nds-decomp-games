#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_ShowMessage(s32, s32);
s32 WifiSetupSystem_HasNoBackupProfile(void);
s32 WifiSetupSystem_CheckBackupConsole(void);
void WifiSetupSystem_CreateUserData(void);
extern WifiWork sWifiWork;

s32 Wifi_StepCheckUserData(void) {
    sWifiWork.bits_DE0 &= ~0x80;
    if (WifiSetupSystem_HasNoBackupProfile() != 0) {
        if (Wifi_ShowMessage(2, 0) == 2) {
            return 0;
        }
        WifiSetupSystem_CreateUserData();
        sWifiSession.flag = 1;
    } else if (WifiSetupSystem_CheckBackupConsole() == 0) {
        while (1) {
            Wifi_ShowMessage(4, 3);
            if (Wifi_ShowMessage(5, 0) == 2) {
                return 0;
            }
            if (Wifi_ShowMessage(6, 0) == 1) {
                WifiSetupSystem_CreateUserData();
                sWifiSession.flag = 1;
                break;
            }
        }
    } else {
        if (gGameData->save->options >> 31) {
            WifiSetupSystem_CreateUserData();
        }
        if (Wifi_ShowMessage(1, 0) == 2) {
            return 0;
        }
    }
    return 1;
}
