#include "m2c.h"
#include "ov122_state.h"
extern WifiWork sWifiWork;
void Wifi_ClearTextArea(int, int, int, int, int, int);
void Wifi_DrawMessage(int, int, int, int, int, int);
void WifiSetupSystem_DisconnectBlocking(void);
void Wifi_UpdateFrame(void);
void Wifi_ShowSaveError(void) {
    int zero;
    sWifiWork.bgTileMain = 0x300;
    zero                 = 0;
    Wifi_ClearTextArea(2, 8, 0x1c, 6, zero, zero);
    Wifi_DrawMessage(2, 8, 0x3d, zero, zero, zero);
    WifiSetupSystem_DisconnectBlocking();
    while (1) {
        sWifiWork.inputFlags &= ~0x8000000;
        Wifi_UpdateFrame();
    }
}
