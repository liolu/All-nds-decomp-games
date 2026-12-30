#include "m2c.h"

s32 MIi_CpuCopyFast(s32, s32, s32);
s32 WifiSetup_LocalizePath(s32);
s32 DWCi_ARClRelease(s32);
s32 WifiSetupFile_Load(s32, s32, s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern M2C_UNK sHeaderScreenPaths;
extern s32 sBackgroundMap;
extern s32 WifiSetupBackground_TransferTask;

void WifiSetupBackground_LoadHeader(s32 index) {
    s32 file;

    file = WifiSetupFile_Load(WifiSetup_LocalizePath(*(s32 *) ((u8 *) &sHeaderScreenPaths + (index * 4))), 0, 4);
    MIi_CpuCopyFast(file, sBackgroundMap, 0xC0);
    DWCi_ARClRelease(file);
    WifiSetupTask_Create(1, &WifiSetupBackground_TransferTask, 0, 0x78);
}
