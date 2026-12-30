#include "m2c.h"

s32 WifiSetup_DWC_CheckInet();                          /* extern */
M2C_UNK WifiSetup_DWC_ProcessInet();                      /* extern */
s32 WifiSetup_DWC_GetInetStatus();                          /* extern */

s32 WifiSetupInet_Poll(void *arg0) {
    s32 temp_r0;

    WifiSetup_DWC_ProcessInet();
    if (WifiSetup_DWC_CheckInet() != 0) {
        temp_r0 = WifiSetup_DWC_GetInetStatus();
        switch (temp_r0) {                          /* irregular */
            case 4:
                M2C_FIELD(arg0, s8 *, 0x10) = 1;
                return 1;
            case 7:
                return 3;
            case 8:
                return 3;
            default:
                return 3;
        }
    } else {
        return 0;
    }
}
