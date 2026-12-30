/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 b[4];
} B4;
void WifiSetupBgPalette_CopyRow(s32, s32, s32);
extern B4 sMethodMenuPaletteTable;
extern s8 sMethodMenuCursor;
extern s32 sMethodMenuGfxData;

void WifiSetupMethodMenu_HighlightSelection(void) {
    B4 buf = sMethodMenuPaletteTable;
    WifiSetupBgPalette_CopyRow(sMethodMenuGfxData, buf.b[sMethodMenuCursor], buf.b[sMethodMenuCursor]);
}
