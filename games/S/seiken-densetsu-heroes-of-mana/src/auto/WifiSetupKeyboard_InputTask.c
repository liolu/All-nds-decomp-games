/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupKeyboard_HandleButtons();
s32 WifiSetupKeyboard_HandleTouchHold();
s32 WifiSetupKeyboard_HandleTouchRelease();
s32 WifiSetupKeyboard_HandleTouchPress();

void WifiSetupKeyboard_InputTask(void) {
    WifiSetupKeyboard_HandleTouchPress();
    WifiSetupKeyboard_HandleTouchRelease();
    WifiSetupKeyboard_HandleTouchHold();
    WifiSetupKeyboard_HandleButtons();
}
