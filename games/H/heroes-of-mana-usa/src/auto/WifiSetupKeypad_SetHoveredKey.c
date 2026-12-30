#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupKeypad_SetKeyHighlight(s8, s32);

void WifiSetupKeypad_SetHoveredKey(s8 key) {
    if (key == sKeypad->hoveredKey) {
        return;
    }
    WifiSetupKeypad_SetKeyHighlight(key, 1);
    WifiSetupKeypad_SetKeyHighlight(sKeypad->hoveredKey, 0);
    sKeypad->hoveredKey = key;
}
