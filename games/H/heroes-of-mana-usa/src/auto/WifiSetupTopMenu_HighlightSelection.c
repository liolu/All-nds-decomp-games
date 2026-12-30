/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
} P;
extern P sTopMenuPaletteTable;
extern u8 sTopMenuCursor;
extern s32 sTopMenuGfxData;
void WifiSetupBgPalette_CopyRow(s32, u8, u8);

void WifiSetupTopMenu_HighlightSelection(void) {
    P s;
    u8 t;
    s = sTopMenuPaletteTable;
    t = ((u8 *) &s)[sTopMenuCursor];
    WifiSetupBgPalette_CopyRow(sTopMenuGfxData, t, t);
}
