#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"

extern void Wifi_SaveCurrentSlot(void);
extern void Wifi_UpdateMenuInput(void);
extern void Wifi_ChangeScreenWithFade(u32, u32);
extern void Wifi_ShowMessage(s32, s32);
extern s32 WifiSetupSystem_StoreUserData(void);
extern s32 WifiSetupSystem_IsConnectTypeNot2(void);
extern WifiWork sWifiWork;

s32 Wifi_StepSaveAfterLogin(void) {
    u8 *save;

    if (sWifiSession.flag != 0) {
        sWifiWork.bits_DE0 |= 0x80;
        if (WifiSetupSystem_StoreUserData() == 0) {
            sWifiWork.bits_DE0 &= ~0x80;
            sWifiWork.mode = 0x3D;
            Wifi_ChangeScreenWithFade(0x100000, 0x80000000);
            while (1) {
                Wifi_UpdateMenuInput();
            }
        }
        Wifi_ChangeScreenWithFade(0x200, 0x80000000);
        if (WifiSetupSystem_IsConnectTypeNot2() == 0) {
            save                     = (u8 *) gGameData->save;
            *(u32 *) (save + 0x108c) = (*(u32 *) (save + 0x108c) & ~0x80000000) | 0x80000000;
        }
        if (gBattle != NULL) {
            gBattle->playTime = sWifiSession.unk_8;
        }
        Wifi_SaveCurrentSlot();
        Wifi_ShowMessage(3, 3);
        sWifiWork.bits_DE0 &= ~0x80;
    }
    sWifiSession.flag = 0;
    return 1;
}
