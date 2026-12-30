#include "m2c.h"
#include "ov116_state.h"

extern ResultWork sResultWork;

s32 Result_IsButtonActive(s32 a0) {
    switch (a0) {
        case 0:
            if (sResultWork.page == 1) {
                return 1;
            }
            break;
        case 1:
            if (sResultWork.page == 2) {
                return 1;
            }
            break;
        case 2:
            return sResultWork.okPressed;
        case 3:
        case 4:
            if (a0 == sResultWork.pressedButton) {
                return 1;
            }
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            if (a0 == sResultUiState.activeButton) {
                return 1;
            }
            break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            if (a0 == sResultUiState.pressedButton) {
                return 1;
            }
            break;
    }
    return 0;
}
