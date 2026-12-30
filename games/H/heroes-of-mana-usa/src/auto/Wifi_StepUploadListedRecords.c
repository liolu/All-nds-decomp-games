#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u32 unk_0 : 31;
    u32 unk_31 : 1;
} SavedFlagWord;

extern u8 sWifiOnlineData[];
extern WifiWork sWifiWork;

s32 WifiSetupSystem_CountUnlockedOffers(void);
void Wifi_ChangeScreenWithFade(s32, s32);
s32 WifiSetupSystem_ProcessNetwork(void);
void Wifi_HandleNetworkError(s32);
s32 Wifi_UpdateMenuInput(void);
s32 WifiSetupSystem_QueueUpload(void);
s32 Wifi_AskRetryAfterError(void);
s32 WifiSetupSystem_RunUpload(void);

s32 Wifi_StepUploadListedRecords(void) {
    s32 offerCount, i, hasRecords, waiting, input, error, busy;
    u32 mapId;
    u8 *unused;

    offerCount = WifiSetupSystem_CountUnlockedOffers();
    hasRecords = 0;
    for (i = 0; i < offerCount; i++) {
        mapId = sWifiOnlineData[i];
        if (mapId >= 0x32 && mapId <= 0x5c) {
            if (((SavedFlagWord *) (((u8 *) gGameData->save) + mapId * 0x14 + 0xc))->unk_31) {
                hasRecords = 1;
            }
        }
    }
    if (hasRecords != 0) {
        Wifi_ChangeScreenWithFade(8, 0x80000000);
        waiting = 1;
        do {
            if (WifiSetupSystem_ProcessNetwork() == 0) {
                Wifi_HandleNetworkError(3);
                return 0;
            }
            input = Wifi_UpdateMenuInput();
            if (input != 1) {
                if (input == 2) {
                    waiting = 0;
                }
            } else {
                sWifiWork.unk_DE0_7 = 1;
                if (WifiSetupSystem_QueueUpload() == 0) {
                    error = 3;
                    do {
                        Wifi_HandleNetworkError(error);
                    } while (Wifi_AskRetryAfterError() == 0);
                    return 0;
                }
                Wifi_ChangeScreenWithFade(0x10, 0x80000000);
                busy = 1;
                do {
                    if (WifiSetupSystem_ProcessNetwork() == 0) {
                        Wifi_HandleNetworkError(3);
                        return 0;
                    }
                    Wifi_UpdateMenuInput();
                    switch (WifiSetupSystem_RunUpload()) {
                        case 1:
                            busy               = 0;
                            sWifiSession.unk_4 = 1;
                            break;
                        case 2:
                            sWifiWork.unk_DE0_7       = 0;
                            sWifiWork.messageBoxType  = 8;
                            sWifiWork.noticeMessageId = 0x80;
                            sWifiWork.mode            = 0x36;
                            do {
                                Wifi_ChangeScreenWithFade(0x40000000, 0x80000000);
                                busy = 1;
                                do {
                                    if (WifiSetupSystem_ProcessNetwork() == 0) {
                                        Wifi_HandleNetworkError(3);
                                        return 0;
                                    }
                                    if (Wifi_UpdateMenuInput() == 1) {
                                        busy = 0;
                                    }
                                } while (busy != 0);
                            } while (Wifi_AskRetryAfterError() == 0);
                            return 0;
                        case 3:
                        case 4:
                            error = 3;
                            do {
                                Wifi_HandleNetworkError(error);
                            } while (Wifi_AskRetryAfterError() == 0);
                            return 0;
                        default:
                            break;
                    }
                } while (busy != 0);
                waiting             = 0;
                sWifiWork.unk_DE0_7 = 0;
            }
        } while (waiting != 0);
    }
    sWifiWork.unk_DE0_7 = 0;
    return 1;
}
