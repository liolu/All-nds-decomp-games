#include "m2c.h"

typedef struct {
    u8 pad[8];
    u32 val : 16;
    u32 hi : 16;
} A;

typedef struct {
    u8 pad[0xc];
    s32 flag;
} B;

extern A data_ov122_020647c0;
extern B data_ov122_020664b0;
s32 WifiSetupSystem_GetPlayerScore(void);
s32 WifiSetupSystem_GetSavedUserScore(void);
void Wifi_ChangeScreenWithFade(s32, u32);
s32 WifiSetupSystem_ProcessNetwork(void);
void Wifi_HandleNetworkError(s32);
s32 Wifi_UpdateMenuInput(void);

s32 Wifi_StepShowPointsGained(void) {
    s32 r                   = WifiSetupSystem_GetPlayerScore();
    data_ov122_020647c0.val = r - WifiSetupSystem_GetSavedUserScore();
    if (data_ov122_020647c0.val > 9999) {
        data_ov122_020647c0.val = 9999;
    }
    if (data_ov122_020647c0.val != 0) {
        data_ov122_020664b0.flag = 1;
        Wifi_ChangeScreenWithFade(0x20, 0x80000000);
        while (1) {
            if (WifiSetupSystem_ProcessNetwork() == 0) {
                Wifi_HandleNetworkError(3);
                return 0;
            }
            if (Wifi_UpdateMenuInput() == 4) {
                break;
            }
        }
    }
    return 1;
}
