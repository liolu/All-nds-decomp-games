#include "m2c.h"

s32 WifiSetup_DWC_CheckHasProfile(s32);                       /* extern */

s32 WifiSetupUser_HasProfile(s32 arg0) {
    if (WifiSetup_DWC_CheckHasProfile(arg0 + 4) != 0) {
        return 1;
    }
    return 0;
}
