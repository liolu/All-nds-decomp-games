#include "m2c.h"
void WifiSetupBgPalette_CopyRow(s32, u8, u8);
extern u8 sSettingsPaletteTable[];
extern u8 sSettingsCursorItem;
extern u8 *sSettings;
void WifiSetupSettings_HighlightButton(void) {
    u8 t = sSettingsPaletteTable[sSettingsCursorItem - 0xB];
    WifiSetupBgPalette_CopyRow(*(s32 *) (sSettings + 0x10), t, t);
}
