#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u32 rewardTitleId : 16;
    u32 mapId : 16;
} OnlineRewardWord;
typedef struct {
    u8 pad[0xc];
    OnlineRewardWord reward;
} OnlineDataView;
extern OnlineDataView sWifiOnlineData;
extern OnlineRewardWord sWifiOnlineRewardWord;
extern WifiWork sWifiWork;
s32 WifiSetupSystem_CountUnlockedOffers(void);
s32 WifiSetupSystem_HasUnlockedOfferFlag(s32);
s32 WifiSetupSystem_GetUnlockedMapIndex(s32);
void Wifi_ChangeScreenWithFade(s32, u32);
void Sound_PlaySe(s32);
s32 WifiSetupSystem_ProcessNetwork(void);
void Wifi_HandleNetworkError(s32);
s32 Wifi_UpdateMenuInput(void);

s32 Wifi_StepUnlockListedMaps(void) {
    s32 offerNo = 0;
    if (WifiSetupSystem_CountUnlockedOffers() > 0) {
        do {
            if (WifiSetupSystem_HasUnlockedOfferFlag(offerNo) != 0) {
                sWifiOnlineData.reward.mapId = WifiSetupSystem_GetUnlockedMapIndex(offerNo) + 0x32;
                if (sWifiOnlineData.reward.mapId >= 0x32 && sWifiOnlineData.reward.mapId <= 0x5c) {
                    u32 mapIndex = sWifiOnlineData.reward.mapId - 0x32;
                    if (!((*(u32 *) (((u8 *) gGameData->save) + (mapIndex >> 5) * 4 + 0x1090) >> (mapIndex & 0x1f)) & 1)) {
                        sWifiSession.flag = 1;
                        sWifiWork.bits_DE0 &= ~0x300;
                        Wifi_ChangeScreenWithFade(0x100, 0x80000000);
                        Sound_PlaySe(0x86);
                        while (1) {
                            if (WifiSetupSystem_ProcessNetwork() == 0) {
                                Wifi_HandleNetworkError(3);
                                return 0;
                            }
                            if (Wifi_UpdateMenuInput() == 4) {
                                u32 rewardIndex;
                                sWifiOnlineRewardWord.mapId -= 0x32;
                                rewardIndex = sWifiOnlineData.reward.mapId;
                                if (rewardIndex < 0x32) {
                                    u32 *bits = (u32 *) (((u8 *) gGameData->save) + (rewardIndex >> 5) * 4);
                                    bits[0x1090 / 4] |= 1 << (rewardIndex & 0x1f);
                                }
                                break;
                            }
                        }
                    }
                }
            }
            offerNo++;
        } while (offerNo < WifiSetupSystem_CountUnlockedOffers());
    }
    return 1;
}
