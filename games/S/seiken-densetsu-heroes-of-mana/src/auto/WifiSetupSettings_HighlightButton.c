#include "m2c.h"
void WifiSetupBgPalette_CopyRow(s32, u8, u8);
extern u8 data_ov123_020d386c[];
extern u8 data_ov123_020dfb24;
extern u8 *data_ov123_020dfb34;
void WifiSetupSettings_HighlightButton(void) {
    u8 t = data_ov123_020d386c[data_ov123_020dfb24 - 0xB];
    WifiSetupBgPalette_CopyRow(*(s32 *) (data_ov123_020dfb34 + 0x10), t, t);
}
