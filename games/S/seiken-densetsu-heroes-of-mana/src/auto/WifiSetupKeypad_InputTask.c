/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupKeypad_HandleButtons();                      /* extern */
M2C_UNK WifiSetupKeypad_HandleTouchHold();                      /* extern */
M2C_UNK WifiSetupKeypad_HandleTouchRelease();                      /* extern */
M2C_UNK WifiSetupKeypad_HandleTouchPress();                      /* extern */

void WifiSetupKeypad_InputTask(void) {
    WifiSetupKeypad_HandleTouchPress();
    WifiSetupKeypad_HandleTouchRelease();
    WifiSetupKeypad_HandleTouchHold();
    WifiSetupKeypad_HandleButtons();
}
