#include "m2c.h"
void WifiSetupBgPalette_CopyRow(s32, u8, u8);
extern u8 data_ov123_020d7fe8[];
extern u8 data_ov123_020e4644;
extern u8 *data_ov123_020e4654;
void WifiSetupSettings_HighlightButton(void) {
    u8 t = data_ov123_020d7fe8[data_ov123_020e4644 - 0xB];
    WifiSetupBgPalette_CopyRow(*(s32 *) (data_ov123_020e4654 + 0x10), t, t);
}
