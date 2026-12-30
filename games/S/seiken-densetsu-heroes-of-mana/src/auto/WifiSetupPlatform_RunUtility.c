#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 OS_AllocFromHeap(s32, s32, s32);
s32 WifiSetup_DWC_StartUtility(s32, s32, s32);
/* extern */

void WifiSetupPlatform_RunUtility(void) {
    s32 work;

    work = OS_AllocFromHeap(0, -1, 0x40000);
    WifiSetup_DWC_StartUtility(work, 0, 0x10);
    OS_FreeToHeap(0, -1, work);
}