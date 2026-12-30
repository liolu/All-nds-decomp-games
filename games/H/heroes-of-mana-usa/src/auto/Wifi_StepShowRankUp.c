#include "m2c.h"
#include "ov122_state.h"

void Sound_PlaySe(s32);
s32 Wifi_UpdateMenuInput(void);
void Wifi_ChangeScreenAfterFadeOut(s32, u32);
void Wifi_ChangeScreenWithFade(s32, u32);
void Wifi_FadeOutForScreenChange(u32);
void Wifi_HandleNetworkError(s32);
void Wifi_AddInventoryItem(u32, s32);
s32 WifiSetupSystem_ProcessNetwork(void);
s32 WifiSetupSystem_HasNews(void);
s32 WifiSetupSystem_GetPlayerTitle(void);
s32 WifiSetupSystem_GetUserTitle(void);
u16 WifiSetupScore_PickRandomTitleId(u16);

extern WifiOnlineData sWifiOnlineData;
extern WifiWork sWifiWork;

s32 Wifi_StepShowRankUp(void) {
    s32 a;
    s32 b;

    a = WifiSetupSystem_GetPlayerTitle();
    b = WifiSetupSystem_GetUserTitle();
    if (a != b) {
        sWifiOnlineData.newRank = a;
        Wifi_ChangeScreenWithFade(0x40, 0x80000000);
        Sound_PlaySe(0x86);
        while (1) {
            if (WifiSetupSystem_ProcessNetwork() == 0) {
                Wifi_HandleNetworkError(3);
                return 0;
            }
            if (Wifi_UpdateMenuInput() == 4) {
                break;
            }
        }
        if (WifiSetupSystem_HasNews() != 0) {
            return 1;
        }
        if ((b == 0x1F) || (a == 0x1F)) {
            return 1;
        }
        b += 1;
        if (b <= a) {
            do {
                if (WifiSetupScore_PickRandomTitleId((u16) b) != 0) {
                    Wifi_FadeOutForScreenChange(0x80000000);
                    sWifiSession.flag             = 1;
                    sWifiOnlineData.rewardTitleId = WifiSetupScore_PickRandomTitleId((u16) b);
                    sWifiWork.unk_DE0_8           = 0;
                    Wifi_ChangeScreenAfterFadeOut(0x80, 0x80000000);
                    Sound_PlaySe(0x86);
                    while (1) {
                        if (WifiSetupSystem_ProcessNetwork() == 0) {
                            Wifi_HandleNetworkError(3);
                            return 0;
                        }
                        if (Wifi_UpdateMenuInput() == 4) {
                            break;
                        }
                    }
                    Wifi_AddInventoryItem(sWifiOnlineData.rewardTitleId, 1);
                }
                b += 1;
            } while (b <= a);
        }
    }
    return 1;
}
