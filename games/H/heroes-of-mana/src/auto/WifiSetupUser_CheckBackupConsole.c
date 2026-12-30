#include "m2c.h"

s32 WifiSetup_DWC_CheckValidConsole(s32);

s32 WifiSetupUser_CheckBackupConsole(s32 user) {
    if (WifiSetup_DWC_CheckValidConsole(user + 0x50) != 0) {
        return 1;
    }
    return 0;
}
