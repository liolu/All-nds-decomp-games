#include "m2c.h"
typedef struct {
    u8 pad0[0xDE0];
    u32 flags;
    u8 pad1[0x50];
    s32 mode;
} Ctx;
extern void Wifi_UpdateMenuInput(void);
extern void Wifi_ChangeScreenWithFade(s32, s32);
extern void Wifi_HandleNetworkError(s32);
extern s32 Wifi_AskRetryAfterError(void);
extern s32 WifiSetupSystem_ProcessNetwork(void);
extern s32 WifiSetupSystem_QueueFullDownload(void);
extern u32 WifiSetupSystem_RunFullDownload(void);
extern s32 WifiSetupSystem_CountUnlockedOffers(void);
extern u32 WifiSetupSystem_GetUnlockedMapIndex(s32);
extern s8 data_ov122_020647c0[];
extern Ctx data_ov122_02065604;
s32 Wifi_StepDownloadMapList(void) {
    s32 i;
    s32 n;
    s32 again;
    s8 *p;
    s8 *q;
    data_ov122_02065604.flags |= 0x80;
    if (WifiSetupSystem_QueueFullDownload() == 0) {
        i = 3;
        do {
            Wifi_HandleNetworkError(i);
        } while (Wifi_AskRetryAfterError() == 0);
        return 0;
    }
    data_ov122_02065604.mode = 0x8E;
    Wifi_ChangeScreenWithFade(0x200000, 0x80000000);
    again = 1;
    i     = 0;
    do {
        if (WifiSetupSystem_ProcessNetwork() == 0) {
            Wifi_HandleNetworkError(3);
            return 0;
        }
        Wifi_UpdateMenuInput();
        switch (WifiSetupSystem_RunFullDownload()) {
            case 1:
                again = i;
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
    } while (again != 0);
    n = WifiSetupSystem_CountUnlockedOffers();
    i = 0;
    if (n > 0) {
        p = data_ov122_020647c0;
        do {
            *p = (u8) WifiSetupSystem_GetUnlockedMapIndex(i) + 0x32;
            i++;
            p++;
        } while (i < n);
    }
    if (i < 5) {
        q = &data_ov122_020647c0[i];
        do {
            i++;
            *q = 0;
            q++;
        } while (i < 5);
    }
    data_ov122_02065604.flags &= ~0x80;
    return 1;
}
