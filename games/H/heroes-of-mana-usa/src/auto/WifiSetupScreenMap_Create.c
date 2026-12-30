#include "m2c.h"

s32 MIi_CpuCopyFast(s32, s32, s32);
s32 *WifiSetupHeap_Alloc(s32, s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern s32 *sScreenMap;
extern s32 WifiSetupScreenMap_VBlankUpload;

void WifiSetupScreenMap_Create(s32 unused) {
    s32 *screenMap;

    screenMap  = WifiSetupHeap_Alloc(0x608, 4);
    sScreenMap = screenMap;
    MIi_CpuCopyFast(unused, ((void *) ((u8 *) screenMap + 4)), 0x600);
    *sScreenMap = WifiSetupTask_Create(1, &WifiSetupScreenMap_VBlankUpload, 0, 0x78);
}
