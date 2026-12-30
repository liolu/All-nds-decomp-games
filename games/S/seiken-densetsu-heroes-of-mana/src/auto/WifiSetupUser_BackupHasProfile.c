#include "m2c.h"

s32 WifiSetup_DWC_CheckHasProfile(s32);                       /* extern */

s32 WifiSetupUser_BackupHasProfile(s32 arg0) {
    if (WifiSetup_DWC_CheckHasProfile(arg0 + 0x4c) != 0) {
        return 1;
    }
    return 0;
}
