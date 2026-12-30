#include "m2c.h"

typedef struct {
    u32 p0 : 31;
    u32 b31 : 1;
} B31;
typedef struct {
    B31 e[1];
} Ent;
typedef struct {
    u8 pad[0x2c];
    u8 *p2c;
} G;
typedef struct {
    u32 p0 : 7;
    u32 b7 : 1;
    u32 p1 : 24;
} F7;
typedef struct {
    u8 pad[0xde0];
    F7 fde0;
    u8 pad1[0xe30 - 0xde4];
    s32 e30;
    s32 e34;
    s32 e38;
} S;
typedef struct {
    s32 a;
    s32 b;
} X;

extern G *data_0203673c;
extern u8 data_ov122_020647c0[];
extern S data_ov122_02065604;
extern X data_ov122_020664b0;

s32 WifiSetupSystem_CountUnlockedOffers(void);
void Wifi_ChangeScreenWithFade(s32, s32);
s32 WifiSetupSystem_ProcessNetwork(void);
void Wifi_HandleNetworkError(s32);
s32 Wifi_UpdateMenuInput(void);
s32 WifiSetupSystem_QueueUpload(void);
s32 Wifi_AskRetryAfterError(void);
s32 WifiSetupSystem_RunUpload(void);

s32 Wifi_StepUploadListedRecords(void) {
    s32 n, i, flag, ok, r, r4, r7;
    u32 id;
    u8 *p;

    n    = WifiSetupSystem_CountUnlockedOffers();
    flag = 0;
    for (i = 0; i < n; i++) {
        id = data_ov122_020647c0[i];
        if (id >= 0x32 && id <= 0x5c) {
            if (((B31 *) (data_0203673c->p2c + id * 0x14 + 0xc))->b31) {
                flag = 1;
            }
        }
    }
    if (flag != 0) {
        Wifi_ChangeScreenWithFade(8, 0x80000000);
        ok = 1;
        do {
            if (WifiSetupSystem_ProcessNetwork() == 0) {
                Wifi_HandleNetworkError(3);
                return 0;
            }
            r = Wifi_UpdateMenuInput();
            if (r != 1) {
                if (r == 2) {
                    ok = 0;
                }
            } else {
                data_ov122_02065604.fde0.b7 = 1;
                if (WifiSetupSystem_QueueUpload() == 0) {
                    r4 = 3;
                    do {
                        Wifi_HandleNetworkError(r4);
                    } while (Wifi_AskRetryAfterError() == 0);
                    return 0;
                }
                Wifi_ChangeScreenWithFade(0x10, 0x80000000);
                r7 = 1;
                do {
                    if (WifiSetupSystem_ProcessNetwork() == 0) {
                        Wifi_HandleNetworkError(3);
                        return 0;
                    }
                    Wifi_UpdateMenuInput();
                    switch (WifiSetupSystem_RunUpload()) {
                        case 1:
                            r7                    = 0;
                            data_ov122_020664b0.b = 1;
                            break;
                        case 2:
                            data_ov122_02065604.fde0.b7 = 0;
                            data_ov122_02065604.e30     = 8;
                            data_ov122_02065604.e38     = 0x80;
                            data_ov122_02065604.e34     = 0x36;
                            do {
                                Wifi_ChangeScreenWithFade(0x40000000, 0x80000000);
                                r7 = 1;
                                do {
                                    if (WifiSetupSystem_ProcessNetwork() == 0) {
                                        Wifi_HandleNetworkError(3);
                                        return 0;
                                    }
                                    if (Wifi_UpdateMenuInput() == 1) {
                                        r7 = 0;
                                    }
                                } while (r7 != 0);
                            } while (Wifi_AskRetryAfterError() == 0);
                            return 0;
                        case 3:
                        case 4:
                            r4 = 3;
                            do {
                                Wifi_HandleNetworkError(r4);
                            } while (Wifi_AskRetryAfterError() == 0);
                            return 0;
                        default:
                            break;
                    }
                } while (r7 != 0);
                ok                          = 0;
                data_ov122_02065604.fde0.b7 = 0;
            }
        } while (ok != 0);
    }
    data_ov122_02065604.fde0.b7 = 0;
    return 1;
}
