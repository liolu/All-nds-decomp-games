#include "m2c.h"

s32 WifiSetup_DWC_CheckValidConsole(s32);                       /* extern */

s32 WifiSetupUser_CheckConsole(s32 arg0) {
    if (WifiSetup_DWC_CheckValidConsole(arg0 + 4) != 0) {
        return 1;
    }
    return 0;
}
