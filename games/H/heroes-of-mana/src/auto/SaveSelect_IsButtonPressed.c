/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov114_state.h"

s32 SaveSelect_IsButtonPressed(u32 n) {
    switch (n) {
        case 3:
            return sSaveSelectWork.backPressed;
        case 0:
        case 1:
        case 2:
            if (n == sSaveSelectWork.pressedSlotButton) {
                return 1;
            }
            break;
        case 6:
        case 7:
        case 8:
            if (n == sSaveSelectWork.pressedRow2Button) {
                return 1;
            }
            break;
        case 9:
        case 10:
        case 11:
            if (n == sSaveSelectWork.pressedRow3Button) {
                return 1;
            }
            break;
        case 12:
        case 13:
            if (n == sSaveSelectWork.pressedChoiceButton) {
                return 1;
            }
            break;
    }
    return 0;
}
