#include "m2c.h"

s32 DWC_AllocEx();
s32 WifiSetupDwcError_Set(s32, s32);

s32 WifiSetup_DwcAlloc(void) {
    s32 ptr;

    ptr = DWC_AllocEx();
    if (ptr == 0) {
        WifiSetupDwcError_Set(9, -1);
    }
    return ptr;
}
