#include "m2c.h"

s32 DC_FlushRange(s32, s32);
s32 GX_LoadBG1Scr(s32, s32, s32);
s32 DWCi_TSKlDelete(s32, s32);
extern s32 sBackgroundMap;

void WifiSetupBackground_TransferTask(s32 task) {
    DC_FlushRange(sBackgroundMap, 0xC0);
    GX_LoadBG1Scr(sBackgroundMap, 0, 0xC0);
    DWCi_TSKlDelete(1, task);
}
