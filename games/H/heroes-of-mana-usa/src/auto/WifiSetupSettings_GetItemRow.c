#include "m2c.h"

s32 FX_DivS32(u16, s32);
extern u16 sSettingsScroll;

s32 WifiSetupSettings_GetItemRow(s32 item) {
    s32 rowItem;
    s32 row;

    rowItem = FX_DivS32(sSettingsScroll, 0x1D);
    row     = 0;
loop_1:
    if (rowItem == item) {
        return row;
    }
    row += 1;
    rowItem += 1;
    if (row >= 4) {
        return -1;
    }
    goto loop_1;
}
