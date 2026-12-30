#include "m2c.h"
#include "ov122_state.h"

s32 Sys_LoadOverlayByIndex(s32);
s32 Sys_UnloadOverlayByIndex(s32);
s32 Wifi_RunConnectionSequence(s32);
s32 Wifi_Init();
s32 Wifi_Shutdown();
s32 Wifi_UpdateMenuInput();
s32 Wifi_ChangeScreenWithFade(s32, s32);
s32 Wifi_FadeOutSlow();
s32 Wifi_ShowMessage(s32, s32);
s32 WifiSetupSystem_Create();
s32 WifiSetupSystem_DestroySlot18();
extern WifiWork sWifiWork;

void Wifi_Run(s32 param) {
    Sys_LoadOverlayByIndex(0x13);
    Wifi_Init();
    switch (WifiSetupSystem_Create()) {
        case 3:
            Wifi_ShowMessage(0, 3);
            break;
        case 4:
            sWifiWork.bits_DE0 &= ~0x80;
            sWifiWork.mode = 0x3C;
            Wifi_ChangeScreenWithFade(0x100000, 0x80000000);
            while (1) {
                Wifi_UpdateMenuInput();
            }
        default:
            break;
    }
    Wifi_RunConnectionSequence(param);
    Wifi_FadeOutSlow();
    WifiSetupSystem_DestroySlot18();
    Wifi_Shutdown();
    Sys_UnloadOverlayByIndex(0x13);
}
