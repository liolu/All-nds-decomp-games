#include "m2c.h"

s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern s32 sBgPaletteRequest;
extern s32 WifiSetupBgPalette_LoadTask;

void WifiSetupBgPalette_Load(s32 src) {
    sBgPaletteRequest = src;
    WifiSetupTask_Create(1, &WifiSetupBgPalette_LoadTask, 0, 0x78);
}
