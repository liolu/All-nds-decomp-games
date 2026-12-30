#include "m2c.h"

extern s32 data_ov123_020dfad4;
extern u8 data_ov123_020dfacc;
extern u8 data_ov123_020d36cc[];

void WifiSetupBgPalette_CopyRow(s32, u8, u8);

void WifiSetupOptions_HighlightSelection(void) {
    u8 v = data_ov123_020d36cc[data_ov123_020dfacc];

    WifiSetupBgPalette_CopyRow(data_ov123_020dfad4, v, v);
}
