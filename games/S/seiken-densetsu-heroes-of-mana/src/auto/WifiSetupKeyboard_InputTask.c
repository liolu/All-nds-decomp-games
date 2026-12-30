/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupKeyboard_HandleButtons();                      /* extern */
M2C_UNK WifiSetupKeyboard_HandleTouchHold();                      /* extern */
M2C_UNK WifiSetupKeyboard_HandleTouchRelease();                      /* extern */
M2C_UNK WifiSetupKeyboard_HandleTouchPress();                      /* extern */

void WifiSetupKeyboard_InputTask(void) {
    WifiSetupKeyboard_HandleTouchPress();
    WifiSetupKeyboard_HandleTouchRelease();
    WifiSetupKeyboard_HandleTouchHold();
    WifiSetupKeyboard_HandleButtons();
}
