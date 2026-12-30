#include "m2c.h"
#include "ov122_state.h"

extern WifiWork sWifiWork;
extern WifiList3 sWifiList3;
extern WifiList3 sWifiList4;
extern WifiList3 sWifiRankingList;

s32 Wifi_IsButtonHighlighted(s32 k) {
    switch (k) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
            if (k == sWifiWork.pressedButton) {
                return 1;
            }
            break;
        case 4:
        case 5:
            if (sWifiWork.button4Pressed) {
                return 1;
            }
            break;
        case 8:
        case 9:
        case 10:
        case 11:
            if (sWifiWork.button8Pressed) {
                return 1;
            }
            break;
        case 12:
        case 13:
        case 14:
        case 15:
            if (k == sWifiWork.pressedTab) {
                return 1;
            }
            break;
        case 16:
            if (sWifiWork.button16Pressed) {
                return 1;
            }
            break;
        case 18:
            if (sWifiWork.button18Pressed) {
                return 1;
            }
            break;
        case 19:
            if (sWifiWork.button19Pressed != 0) {
                return 1;
            }
            break;
        case 17:
        case 22:
        case 26:
        case 27:
            if (sWifiWork.button17Pressed != 0) {
                return 1;
            }
            break;
        case 20:
        case 21:
            if (k == (u16) sWifiPreview.bits_4) {
                return 1;
            }
            break;
        case 23:
        case 24:
            if (k == sWifiRewardList.pressedButton) {
                return 1;
            }
            break;
        case 31:
        case 32:
            if (k == sWifiList3.pressedButton) {
                return 1;
            }
            break;
        case 38:
        case 39:
            if (k == sWifiList4.pressedButton) {
                return 1;
            }
            break;
        case 44:
        case 45:
            if (k == sWifiRankingList.pressedButton) {
                return 1;
            }
            break;
        case 28:
            if (sWifiWork.screenMode == 0x8000) {
                return 1;
            }
            break;
        case 29:
            if (sWifiWork.screenMode == 0x10000) {
                return 1;
            }
            if (sWifiWork.screenMode == 0x20000) {
                return 1;
            }
            break;
        case 30:
            if (sWifiWork.screenMode == 0x40000) {
                return 1;
            }
            if (sWifiWork.screenMode == 0x80000) {
                return 1;
            }
            break;
    }
    return 0;
}
