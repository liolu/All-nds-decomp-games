/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern BgPaletteRequest sBgPaletteRequest;
extern s32 WifiSetupBgPalette_CopyRowTask;

void WifiSetupBgPalette_CopyRow(s32 src2, s32 srcRow, s32 dstRow) {
    sBgPaletteRequest.src = src2 + (srcRow << 5);
    sBgPaletteRequest.dst = (dstRow << 5) + 0x05000000;
    WifiSetupTask_Create(1, &WifiSetupBgPalette_CopyRowTask, 0, 0x78);
}
