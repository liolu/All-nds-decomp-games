#include "m2c.h"
void WifiSetupBgPalette_CopyRow(s32, u8, u8);
extern u8 data_ov123_020d7fec[];
extern u8 data_ov123_020e4664;
extern u8 *data_ov123_020e4674;
void WifiSetupSettings_HighlightButton(void) {
    u8 t = data_ov123_020d7fec[data_ov123_020e4664 - 0xB];
    WifiSetupBgPalette_CopyRow(*(s32 *) (data_ov123_020e4674 + 0x10), t, t);
}
