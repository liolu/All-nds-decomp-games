#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"

extern void Sound_PlaySe(s32);
extern s32 Wifi_UpdateMenuInput(void);
extern void Wifi_ChangeScreenWithFade(u32, u32);
extern void Wifi_HandleNetworkError(s32);
extern void Wifi_AddInventoryItem(u16, s32);
extern s32 WifiSetupSystem_ProcessNetwork(void);
extern s32 WifiSetupSystem_GetAccessCount(void);
extern s32 WifiSetupScore_GetStreakMessageId(s32);
extern WifiOnlineData sWifiOnlineData;
extern WifiWork sWifiWork;

s32 Wifi_StepShowValueReward(void) {
    s32 accessCount;
    s32 rewardBits;

    accessCount = WifiSetupSystem_GetAccessCount();
    if ((*(s32 *) (((u8 *) gGameData->save) + 0x1098) & ~0x80000000) != accessCount) {
        sWifiSession.flag                            = 1;
        *(s32 *) (((u8 *) gGameData->save) + 0x1098) = accessCount | 0x80000000;
        rewardBits = (sWifiOnlineData.titleWord & ~0xFFFF) | (u16) WifiSetupScore_GetStreakMessageId(accessCount);
        sWifiOnlineData.titleWord = rewardBits;
        if ((u16) rewardBits != 0) {
            sWifiWork.unk_DE0_8 = 1;
            Wifi_ChangeScreenWithFade(0x80, 0x80000000);
            Sound_PlaySe(0x86);
            while (1) {
                if (WifiSetupSystem_ProcessNetwork() == 0) {
                    Wifi_HandleNetworkError(3);
                    return 0;
                }
                if (Wifi_UpdateMenuInput() == 4) {
                    Wifi_AddInventoryItem((u16) sWifiOnlineData.titleWord, 1);
                    break;
                }
            }
        }
    }
    return 1;
}
