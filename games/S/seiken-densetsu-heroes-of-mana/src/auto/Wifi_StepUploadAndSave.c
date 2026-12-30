#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"
extern WifiWork sWifiWork;
void Wifi_FadeOut(s32, s32, s32);
void Wifi_SaveCurrentSlot(void);
s32 Wifi_UpdateMenuInput(void);
void Wifi_ChangeScreenAfterFadeOut(s32, u32);
void Wifi_ChangeScreenWithFade(s32, u32);
void Wifi_HandleNetworkError(s32);
s32 WifiSetupSystem_StoreUserData(void);
s32 WifiSetupSystem_ProcessNetwork(void);
s32 WifiSetupSystem_QueueCleanup(void);
u32 WifiSetupSystem_RunCleanup(void);
s32 Wifi_StepUploadAndSave(void) {
    s32 running;
    s32 stop;
    sWifiWork.bits_DE0 |= 0x80;
    Wifi_ChangeScreenWithFade(0x4000000, 0x80000000);
    if (WifiSetupSystem_QueueCleanup() == 0) {
        Wifi_HandleNetworkError(3);
        return 0;
    }
    running = 1;
    stop    = 0;
    do {
        Wifi_UpdateMenuInput();
        if (WifiSetupSystem_ProcessNetwork() == 0) {
            Wifi_HandleNetworkError(3);
            return 0;
        }
        switch (WifiSetupSystem_RunCleanup()) {
            case 0:
            case 2:
                break;
            case 1:
                running = stop;
                break;
            case 3:
            case 4:
                Wifi_HandleNetworkError(3);
                return 0;
        }
    } while (running != 0);
    sWifiWork.bits_DE0 = (sWifiWork.bits_DE0 & ~0x80) | 0x400;
    Wifi_ChangeScreenWithFade(0x8000000, 0x80000000);
    while (Wifi_UpdateMenuInput() != 5) {
    }
    sWifiWork.bits_DE0 |= 0x80;
    if (WifiSetupSystem_StoreUserData() == 0) {
        sWifiWork.bits_DE0 &= ~0x80;
        sWifiWork.mode = 0x3D;
        Wifi_ChangeScreenWithFade(0x100000, 0x80000000);
        while (1) {
            Wifi_UpdateMenuInput();
        }
    }
    Wifi_FadeOut(-16, 3, 1);
    sWifiWork.bits_DE0 &= ~0x2000;
    Wifi_ChangeScreenAfterFadeOut(0x200, 0x80000000);
    if (gBattle != 0) {
        gBattle->playTime = sWifiSession.unk_8;
    }
    Wifi_SaveCurrentSlot();
    return 1;
}
