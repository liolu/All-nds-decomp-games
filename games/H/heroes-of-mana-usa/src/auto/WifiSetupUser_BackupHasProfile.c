#include "m2c.h"

s32 WifiSetup_DWC_CheckHasProfile(s32);

s32 WifiSetupUser_BackupHasProfile(s32 user) {
    if (WifiSetup_DWC_CheckHasProfile(user + 0x50) != 0) {
        return 1;
    }
    return 0;
}
