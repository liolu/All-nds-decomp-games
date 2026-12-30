#include "m2c.h"
#include "ov113_state.h"

s32 Title_IsButtonPressed(u32 buttonId) {
    switch (buttonId) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            if (buttonId == sTitleWork.pressedButton) {
                return 1;
            }
            break;
        case 5:
        case 6:
            if (buttonId == sTitleWork.pressedSubButton) {
                return 1;
            }
            break;
        case 7:
            if (sTitleWork.button7Pressed) {
                return 1;
            }
            break;
    }
    return 0;
}
