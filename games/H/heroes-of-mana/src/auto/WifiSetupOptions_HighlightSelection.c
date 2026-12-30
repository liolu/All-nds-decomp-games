#include "m2c.h"

extern s32 data_ov123_020e4614;
extern u8 data_ov123_020e460c;
extern u8 data_ov123_020d7e48[];

void WifiSetupBgPalette_CopyRow(s32, u8, u8);

void WifiSetupOptions_HighlightSelection(void) {
    u8 v = data_ov123_020d7e48[data_ov123_020e460c];

    WifiSetupBgPalette_CopyRow(data_ov123_020e4614, v, v);
}
