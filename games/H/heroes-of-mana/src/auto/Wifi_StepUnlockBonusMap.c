#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"
typedef struct {
    u32 rewardTitleId : 16;
    u32 mapId : 16;
} OnlineRewardWord;
extern s32 WifiSetupSystem_IsOwnerBirthday(void);
extern s32 WifiSetup_ReturnConstant21(void);
extern void Wifi_FadeOutForScreenChange(s32);
extern void Wifi_ChangeScreenAfterFadeOut(s32, s32);
extern void Sound_PlaySe(s32);
extern s32 WifiSetupSystem_ProcessNetwork(void);
extern void Wifi_HandleNetworkError(s32);
extern s32 Wifi_UpdateMenuInput(void);
typedef struct {
    u8 pad[0xc];
    OnlineRewardWord reward;
} OnlineDataView;
extern OnlineDataView sWifiOnlineData;
extern WifiWork sWifiWork;
extern OnlineRewardWord sWifiOnlineRewardWord;

s32 Wifi_StepUnlockBonusMap(void) {
    u32 mapIndex;
    u32 mapId;
    if (WifiSetupSystem_IsOwnerBirthday() != 0) {
        sWifiOnlineData.reward.mapId = WifiSetup_ReturnConstant21() + 0x32;
        mapId                        = sWifiOnlineData.reward.mapId;
        if (mapId >= 0x32 && mapId <= 0x5c) {
            mapIndex = mapId - 0x32;
            if ((gGameData->save->freeBattleBits[mapIndex >> 5] >> (mapIndex & 0x1f) & 1) == 0) {
                Wifi_FadeOutForScreenChange(0x80000000);
                sWifiSession.flag   = 1;
                sWifiWork.unk_DE0_8 = 1;
                Wifi_ChangeScreenAfterFadeOut(0x100, 0x80000000);
                Sound_PlaySe(0x86);
                for (;;) {
                    if (WifiSetupSystem_ProcessNetwork() == 0) {
                        Wifi_HandleNetworkError(3);
                        return 0;
                    }
                    if (Wifi_UpdateMenuInput() == 4) {
                        break;
                    }
                }
                sWifiOnlineRewardWord.mapId -= 0x32;
                mapIndex = sWifiOnlineData.reward.mapId;
                if (mapIndex < 0x32) {
                    gGameData->save->freeBattleBits[mapIndex >> 5] |= 1 << (mapIndex & 0x1f);
                }
            }
        }
    }
    return 1;
}
