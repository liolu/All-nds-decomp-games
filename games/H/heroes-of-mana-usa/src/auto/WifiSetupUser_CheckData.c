#include "m2c.h"

s32 WifiSetup_DWC_CheckUserData(s32);

s32 WifiSetupUser_CheckData(s32 user) {
    if (WifiSetup_DWC_CheckUserData(user + 4) != 0) {
        return 1;
    }
    return 0;
}
