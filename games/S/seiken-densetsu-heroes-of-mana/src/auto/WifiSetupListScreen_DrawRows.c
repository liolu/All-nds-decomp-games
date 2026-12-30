/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 FX_DivS32(u16, s32);
s32 WifiSetupListScreen_PositionRows();
s32 WifiSetupListScreen_SetRowIcons(s32, s32);
s32 WifiSetupListScreen_DrawRowText(s32, s32);
s32 WifiSetupFont_MarkDirty(s32);
s32 DWCi_FNTlClear(s32, s32);
extern u16 sApListScroll;

void WifiSetupListScreen_DrawRows(void) {
    s32 row;
    s32 rowCount;
    s32 index;
    s32 i;

    row      = FX_DivS32(sApListScroll, 0x1C);
    rowCount = sApList->apCount;
    DWCi_FNTlClear(((s32) sApList->textHandle), 0);
    if (rowCount > 5) {
        rowCount = 5;
    }
    index = row;
    i     = 0;
    if (rowCount > 0) {
        do {
            WifiSetupListScreen_DrawRowText(index, i);
            i += 1;
            index += 1;
        } while (i < rowCount);
    }
    i = 0;
    if (rowCount > 0) {
        do {
            WifiSetupListScreen_SetRowIcons(row, i);
            i += 1;
            row += 1;
        } while (i < rowCount);
    }
    WifiSetupFont_MarkDirty(((s32) sApList->textHandle));
    WifiSetupListScreen_PositionRows();
}
