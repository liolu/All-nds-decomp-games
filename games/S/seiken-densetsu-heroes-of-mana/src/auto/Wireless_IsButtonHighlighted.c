#include "m2c.h"
#include "ov121_state.h"

extern WirelessPeerList sWirelessPeerList;
extern WirelessSettings sWirelessSettings;
extern WirelessSetupPage2 sWirelessSetupPage2;
extern WirelessSetupPage2 sWirelessSetupPage4;
extern WirelessSetupPage2 sWirelessSetupPage1;
extern WirelessSetupPage2 sWirelessSetupPage3;
extern WirelessSetupPage2 sWirelessSetupPage0Flags;
extern St_ov121_020f6d60 sWirelessWork;

s32 Wireless_IsButtonHighlighted(u32 buttonId) {
    switch (buttonId) {
        case 3:
            if (sWirelessPeerList.button3Pressed) {
                return 1;
            }
            break;
        case 4:
            if (sWirelessPeerList.button4Pressed) {
                return 1;
            }
            break;
        case 0:
        case 1:
            if (buttonId == sWirelessPeerList.pressedButton) {
                return 1;
            }
            break;
        case 5:
        case 6:
        case 7:
            if (buttonId - 5 + sWirelessPeerList.pos == sWirelessPeerList.sel) {
                return 1;
            }
            break;
        case 12:
            if (sWirelessSettings.button12Pressed) {
                return 1;
            }
            break;
        case 15:
            if (sWirelessSettings.button15Pressed) {
                return 1;
            }
            break;
        case 13:
        case 14:
            if (buttonId == sWirelessSettings.sel) {
                return 1;
            }
            break;
        case 16:
            if (sWirelessSetupPage2.firstButtonPressed) {
                return 1;
            }
            break;
        case 19:
            if (sWirelessSetupPage2.lastButtonPressed) {
                return 1;
            }
            break;
        case 17:
        case 18:
            if (buttonId == sWirelessSetupPage2.pressedButton) {
                return 1;
            }
            break;
        case 20:
            if (sWirelessSetupPage4.firstButtonPressed) {
                return 1;
            }
            break;
        case 23:
            if (sWirelessSetupPage4.lastButtonPressed) {
                return 1;
            }
            break;
        case 21:
        case 22:
            if (buttonId == sWirelessSetupPage4.pressedButton) {
                return 1;
            }
            break;
        case 24:
            if (sWirelessSetupPage1.firstButtonPressed) {
                return 1;
            }
            break;
        case 27:
            if (sWirelessSetupPage1.lastButtonPressed) {
                return 1;
            }
            break;
        case 25:
        case 26:
            if (buttonId == sWirelessSetupPage1.pressedButton) {
                return 1;
            }
            break;
        case 28:
            if (sWirelessSetupPage3.firstButtonPressed) {
                return 1;
            }
            break;
        case 31:
            if (sWirelessSetupPage3.lastButtonPressed) {
                return 1;
            }
            break;
        case 29:
        case 30:
            if (buttonId == sWirelessSetupPage3.pressedButton) {
                return 1;
            }
            break;
        case 32:
            if (sWirelessSetupPage0Flags.lastButtonPressed) {
                return 1;
            }
            break;
        case 34:
            if (sWirelessSetupPage0Flags.firstButtonPressed) {
                return 1;
            }
            break;
        case 36:
            if (sWirelessWork.confirmChoice == 1) {
                return 1;
            }
            break;
        case 37:
            if (sWirelessWork.confirmChoice == 2) {
                return 1;
            }
            break;
        case 42:
        case 43:
        case 44:
        case 45:
            if ((*(s32 *) &sWirelessState) == buttonId) {
                return 1;
            }
            break;
        case 39:
        case 40:
        case 41:
            if ((*(s32 *) &sWirelessState) == buttonId) {
                return 1;
            }
            break;
    }
    return 0;
}
