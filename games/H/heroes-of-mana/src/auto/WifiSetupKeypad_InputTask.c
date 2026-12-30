/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupKeypad_HandleButtons();
s32 WifiSetupKeypad_HandleTouchHold();
s32 WifiSetupKeypad_HandleTouchRelease();
s32 WifiSetupKeypad_HandleTouchPress();

void WifiSetupKeypad_InputTask(void) {
    WifiSetupKeypad_HandleTouchPress();
    WifiSetupKeypad_HandleTouchRelease();
    WifiSetupKeypad_HandleTouchHold();
    WifiSetupKeypad_HandleButtons();
}
