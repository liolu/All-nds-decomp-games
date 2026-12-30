#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_UpdateMenuInput(void);
void Wifi_ChangeScreenWithFade(s32, s32);
void Wifi_HandleNetworkError(s32);
s32 WifiSetupSystem_QueueLoginDownload(void);
u32 WifiSetupSystem_RunLoginDownload(void);
void WifiSetupSystem_QueueDisconnect(void);
u32 WifiSetupSystem_RunDisconnect(void);
s32 WifiSetupSystem_ProcessNetwork(void);
extern WifiWork sWifiWork;

s32 Wifi_StepConnect(void) {
    s32 connecting;
    sWifiWork.bits_DE0 |= 0x80;
    Wifi_ChangeScreenWithFade(2, 0x80000000);
    if (WifiSetupSystem_QueueLoginDownload() == 0) {
        Wifi_HandleNetworkError(3);
        return 0;
    }
    connecting = 1;
    do {
        if (Wifi_UpdateMenuInput() == 3) {
            WifiSetupSystem_QueueDisconnect();
            while (1) {
                Wifi_UpdateMenuInput();
                switch (WifiSetupSystem_RunDisconnect()) {
                    case 0:
                    case 2:
                        break;
                    case 1:
                    case 3:
                    case 4:
                        return 0;
                }
            }
        }
        if (WifiSetupSystem_ProcessNetwork() == 0) {
            Wifi_HandleNetworkError(3);
            return 0;
        }
        switch (WifiSetupSystem_RunLoginDownload()) {
            case 0:
            case 2:
                break;
            case 1:
                connecting = 0;
                break;
            case 3:
            case 4:
                Wifi_HandleNetworkError(3);
                return 0;
        }
    } while (connecting != 0);
    sWifiWork.bits_DE0 &= ~0x80;
    sWifiSession.unk_0 = 1;
    return 1;
}
