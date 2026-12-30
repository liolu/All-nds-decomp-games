#include "m2c.h"
#include "ov122_state.h"
extern void Wifi_UpdateMenuInput(void);
extern void Wifi_ChangeScreenWithFade(s32, s32);
extern void Wifi_HandleNetworkError(s32);
extern s32 Wifi_AskRetryAfterError(void);
extern s32 WifiSetupSystem_ProcessNetwork(void);
extern s32 WifiSetupSystem_QueueFullDownload(void);
extern u32 WifiSetupSystem_RunFullDownload(void);
extern s32 WifiSetupSystem_CountUnlockedOffers(void);
extern u32 WifiSetupSystem_GetUnlockedMapIndex(s32);
extern s8 sWifiOnlineData[];
extern WifiWork sWifiWork;
s32 Wifi_StepDownloadMapList(void) {
    s32 i;
    s32 offerCount;
    s32 downloading;
    s8 *dst;
    s8 *rest;
    sWifiWork.bits_DE0 |= 0x80;
    if (WifiSetupSystem_QueueFullDownload() == 0) {
        i = 3;
        do {
            Wifi_HandleNetworkError(i);
        } while (Wifi_AskRetryAfterError() == 0);
        return 0;
    }
    sWifiWork.mode = 0x8E;
    Wifi_ChangeScreenWithFade(0x200000, 0x80000000);
    downloading = 1;
    i           = 0;
    do {
        if (WifiSetupSystem_ProcessNetwork() == 0) {
            Wifi_HandleNetworkError(3);
            return 0;
        }
        Wifi_UpdateMenuInput();
        switch (WifiSetupSystem_RunFullDownload()) {
            case 1:
                downloading = i;
                break;
            case 3:
                i = 3;
                do {
                    Wifi_HandleNetworkError(i);
                } while (Wifi_AskRetryAfterError() == 0);
                return 0;
            case 4:
                i = 3;
                do {
                    Wifi_HandleNetworkError(i);
                } while (Wifi_AskRetryAfterError() == 0);
                return 0;
            case 0:
            case 2:
            default:
                break;
        }
    } while (downloading != 0);
    offerCount = WifiSetupSystem_CountUnlockedOffers();
    i          = 0;
    if (offerCount > 0) {
        dst = sWifiOnlineData;
        do {
            *dst = (u8) WifiSetupSystem_GetUnlockedMapIndex(i) + 0x32;
            i++;
            dst++;
        } while (i < offerCount);
    }
    if (i < 5) {
        rest = &sWifiOnlineData[i];
        do {
            i++;
            *rest = 0;
            rest++;
        } while (i < 5);
    }
    sWifiWork.bits_DE0 &= ~0x80;
    return 1;
}
