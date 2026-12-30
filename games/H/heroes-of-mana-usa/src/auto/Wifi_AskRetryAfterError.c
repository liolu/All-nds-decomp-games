#include "m2c.h"
extern void Wifi_ChangeScreenWithFade(s32 a, u32 b);
extern s32 WifiSetupSystem_ProcessNetwork(void);
extern void Wifi_HandleNetworkError(s32 a);
extern s32 Wifi_UpdateMenuInput(void);
extern void Wifi_StepUploadAndSave(void);
s32 Wifi_AskRetryAfterError(void) {
    Wifi_ChangeScreenWithFade(0x2000000, 0x80000000);
    for (;;) {
        if (WifiSetupSystem_ProcessNetwork() == 0) {
            Wifi_HandleNetworkError(3);
            return 1;
        }
        switch (Wifi_UpdateMenuInput()) {
            case 6:
                Wifi_StepUploadAndSave();
                return 1;
            case 7:
                return 0;
        }
    }
}
