#include "m2c.h"

s32 WifiSetup_DWC_CheckHasProfile(s32);

s32 WifiSetupUser_HasProfile(s32 user) {
    if (WifiSetup_DWC_CheckHasProfile(user + 4) != 0) {
        return 1;
    }
    return 0;
}
