#include "m2c.h"

extern s32 data_ov123_020e45f4;
extern u8 data_ov123_020e45ec;
extern u8 data_ov123_020d7e44[];

void WifiSetupBgPalette_CopyRow(s32, u8, u8);

void WifiSetupOptions_HighlightSelection(void) {
    u8 v = data_ov123_020d7e44[data_ov123_020e45ec];

    WifiSetupBgPalette_CopyRow(data_ov123_020e45f4, v, v);
}
