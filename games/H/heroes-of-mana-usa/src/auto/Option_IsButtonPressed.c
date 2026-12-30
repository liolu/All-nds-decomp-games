#include "m2c.h"
#include "ov115_state.h"

extern OptionConfig sOptionConfig;
extern OptionWork sOptionWork;

u32 Option_IsButtonPressed(u32 buttonId) {
    switch (buttonId) {
        case 3:
            return sOptionWork.unk_85C_19;
        case 0:
        case 1:
        case 2:
            if (buttonId == sOptionSaveDetailBase.pressedButton) {
                return 1;
            }
            break;
        case 43:
        case 44:
        case 45:
            if (buttonId == sOptionEventList.pressedButton) {
                return 1;
            }
            break;
        case 6:
        case 7:
        case 8:
            if (buttonId == sOptionWork.pressedSlotButton) {
                return 1;
            }
            break;
        case 9:
        case 10:
        case 11:
            if (buttonId == sOptionWork.pressedPageButton) {
                return 1;
            }
            break;
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
            if (buttonId == sOptionWork.pressedOptionButton) {
                return 1;
            }
            break;
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
            if (!(sOptionConfig.level0 < buttonId - 0x18)) {
                return 1;
            }
            break;
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
            if (!(sOptionConfig.level1 < buttonId - 0x1d)) {
                return 1;
            }
            break;
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
            if (!(sOptionConfig.level2 < buttonId - 0x22)) {
                return 1;
            }
            break;
        case 40:
            return sOptionWork.button40Pressed;
        case 39:
            switch (sOptionConfig.unk_0_10) {
                case 0:
                    return sOptionConfig.unk_0_9 == 0;
                case 1:
                    return sOptionConfig.unk_0_9 == 1 ? 3 : 2;
            }
            break;
        case 41:
            if (sOptionWork.confirmChoice == 1) {
                return 1;
            }
            break;
        case 42:
            if (sOptionWork.confirmChoice == 2) {
                return 1;
            }
            break;
    }
    return 0;
}
