/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MIi_CpuCopy16(s32, s32, s32);
s32 DWCi_TSKlDelete(s32, s32);
extern BgPaletteRequest sBgPaletteRequest;

void WifiSetupBgPalette_CopyRowTask(s32 task) {
    MIi_CpuCopy16(sBgPaletteRequest.src, sBgPaletteRequest.dst, 0x20);
    DWCi_TSKlDelete(1, task);
}
