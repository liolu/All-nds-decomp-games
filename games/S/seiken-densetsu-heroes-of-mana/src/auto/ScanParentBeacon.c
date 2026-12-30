/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 OS_Terminate();
s32 ScanParentLifeDec();
s32 WH_StartScan(s32 *, s32 *, s32);
s32 WH_GetSystemState();
extern s32 ScanParentCallback;

void ScanParentBeacon(void) {
    s32 macAddress;

    macAddress = 0xFFFFFF;
    if ((WH_GetSystemState() == 1) && (WH_StartScan(&ScanParentCallback, &macAddress, 0) == 0)) {
        OS_Terminate();
    }
    ScanParentLifeDec();
}
