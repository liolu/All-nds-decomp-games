#include "m2c.h"

M2C_UNK WifiSetupKeypad_SetKeyHighlight(s8, M2C_UNK);           /* extern */
extern void *data_ov123_020e45c0;

void WifiSetupKeypad_SetHoveredKey(s8 arg0) {
    if (arg0 == M2C_FIELD(data_ov123_020e45c0, s8 *, 0x62)) {
        return;
    }
    WifiSetupKeypad_SetKeyHighlight(arg0, 1);
    WifiSetupKeypad_SetKeyHighlight(M2C_FIELD(data_ov123_020e45c0, s8 *, 0x62), 0);
    M2C_FIELD(data_ov123_020e45c0, s8 *, 0x62) = arg0;
}
