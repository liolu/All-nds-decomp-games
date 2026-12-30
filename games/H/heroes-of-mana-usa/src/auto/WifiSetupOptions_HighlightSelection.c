#include "m2c.h"

extern s32 sOptionsGfxData;
extern u8 sOptionsCursor;
extern u8 sOptionsPaletteTable[];

void WifiSetupBgPalette_CopyRow(s32, u8, u8);

void WifiSetupOptions_HighlightSelection(void) {
    u8 v = sOptionsPaletteTable[sOptionsCursor];

    WifiSetupBgPalette_CopyRow(sOptionsGfxData, v, v);
}
