#include "m2c.h"

M2C_UNK WifiSetupKeyboard_SetKeyHighlight(s8, M2C_UNK);           /* extern */
extern void *data_ov123_020dfa7c;

void WifiSetupKeyboard_SetHoveredKey(s8 arg0) {
    if (arg0 == M2C_FIELD(data_ov123_020dfa7c, s8 *, 0x11F)) {
        return;
    }
    WifiSetupKeyboard_SetKeyHighlight(arg0, 1);
    WifiSetupKeyboard_SetKeyHighlight(M2C_FIELD(data_ov123_020dfa7c, s8 *, 0x11F), 0);
    M2C_FIELD(data_ov123_020dfa7c, s8 *, 0x11F) = arg0;
}
