#include "m2c.h"

s32 WifiSetup_DWC_CleanupInetAsync(void);

s32 WifiSetupInet_Disconnect(u8 *arg0) {
    if (WifiSetup_DWC_CleanupInetAsync()) {
        arg0[0x10] = 0;
        return 1;
    }
    return 0;
}
