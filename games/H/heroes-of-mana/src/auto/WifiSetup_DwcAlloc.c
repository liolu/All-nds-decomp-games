#include "m2c.h"

s32 DWC_AllocEx();                          /* extern */
M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */

s32 WifiSetup_DwcAlloc(void) {
    s32 temp_r0;

    temp_r0 = DWC_AllocEx();
    if (temp_r0 == 0) {
        WifiSetupDwcError_Set(9, -1);
    }
    return temp_r0;
}
