/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Q {
    u8 b[4];
} Q;

void WifiSetupBgPalette_CopyRow(s32, s32, s32);
s32 WifiSetupNet_GetSlotType(void);
void WifiSetupOam_SetModePalette(s32, s32, s32, s32);
extern Q sConnListPaletteTable;
extern Q sConnListIconPaletteTable;
extern u8 sConnListCursor;
extern s32 *sConnList;

void WifiSetupConnectionList_HighlightSelection(void) {
    Q a = sConnListPaletteTable;
    Q b = sConnListIconPaletteTable;
    s32 v;
    u8 i = sConnListCursor;
    if (i > 3) {
        return;
    }
    WifiSetupBgPalette_CopyRow(*sConnList, a.b[i], a.b[i]);
    if (sConnListCursor == 3) {
        return;
    }
    v = WifiSetupNet_GetSlotType();
    if (v > 2) {
        v = 3;
    }
    WifiSetupOam_SetModePalette(*(s32 *) ((u8 *) sConnList + sConnListCursor * 4 + 4), -1, 0, b.b[v]);
}
