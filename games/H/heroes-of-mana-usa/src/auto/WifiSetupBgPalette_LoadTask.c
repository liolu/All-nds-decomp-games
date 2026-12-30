#include "m2c.h"

s32 MIi_CpuCopy16(s32, s32, s32);
s32 DWCi_TSKlDelete(s32, s32);
extern s32 sBgPaletteRequest;

void WifiSetupBgPalette_LoadTask(s32 task) {
    MIi_CpuCopy16(sBgPaletteRequest, 0x05000000, 0x200);
    DWCi_TSKlDelete(1, task);
}
