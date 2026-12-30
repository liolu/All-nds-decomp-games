#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupKeyboard_SetKeyHighlight(s8, s32);

void WifiSetupKeyboard_SetHoveredKey(s8 key) {
    if (key == sKeyboard->hoveredKey) {
        return;
    }
    WifiSetupKeyboard_SetKeyHighlight(key, 1);
    WifiSetupKeyboard_SetKeyHighlight(sKeyboard->hoveredKey, 0);
    sKeyboard->hoveredKey = key;
}
