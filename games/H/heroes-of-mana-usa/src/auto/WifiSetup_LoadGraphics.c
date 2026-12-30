/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DC_FlushRange(s32, s32);
s32 WifiSetup_LocalizePath();
s32 DWCi_ARClRelease(s32);
s32 WifiSetupFile_Load(s32, s32 *, s32);

void WifiSetup_LoadGraphics(s32 path, s32 (*transferFunc)(s32, s32, s32)) {
    s32 fileSize;
    s32 file;

    file = WifiSetupFile_Load(WifiSetup_LocalizePath(), &fileSize, 4);
    DC_FlushRange(file, fileSize);
    transferFunc(file, 0, fileSize);
    DWCi_ARClRelease(file);
}
