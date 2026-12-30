#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_UpdateMenuInput();
s32 Wifi_ChangeScreenWithFade(s32, s32);
s32 WifiSetupSystem_ProcessNetwork();
extern WifiWork sWifiWork;

void Wifi_RunMessageBox(void *value, u32 boxType) {
    s32 input;
    s32 keepGoing;

    sWifiWork.unk_DE0_7 = 0;
    switch (boxType) {
        default:
            break;
        case 0:
            Wifi_ChangeScreenWithFade(1, 0x80000000);
            break;
        case 2:
            Wifi_ChangeScreenWithFade(0x400000, 0x80000000);
            break;
        case 3:
            Wifi_ChangeScreenWithFade(0x800000, 0x80000000);
            break;
        case 1:
            Wifi_ChangeScreenWithFade(0x01000000, 0x80000000);
            break;
        case 4:
            Wifi_ChangeScreenWithFade(2, 0x80000000);
            break;
    }
    keepGoing = 1;
    do {
        WifiSetupSystem_ProcessNetwork();
        input = Wifi_UpdateMenuInput();
        if ((input != 1) && (input != 2)) {

        } else {
            keepGoing = 0;
        }
    } while (keepGoing != 0);
}
