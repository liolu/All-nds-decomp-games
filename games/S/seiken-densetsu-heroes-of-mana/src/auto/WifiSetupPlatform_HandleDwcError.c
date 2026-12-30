#include "m2c.h"

M2C_UNK WifiSetupServer_ShutdownThunk();                      /* extern */
M2C_UNK WifiSetupRequest_Cancel();                      /* extern */
M2C_UNK WifiSetupDwcError_GetType(M2C_UNK, u32 *);        /* extern */
M2C_UNK WifiSetup_DWC_CleanupInet();                      /* extern */

void WifiSetupPlatform_HandleDwcError(void) {
    u32 sp0;

    WifiSetupDwcError_GetType(0, &sp0);
    switch (sp0) {
        case 3:
            WifiSetupRequest_Cancel();
            WifiSetupServer_ShutdownThunk();
            WifiSetup_DWC_CleanupInet();
            return;
        case 6:
            WifiSetupRequest_Cancel();
            WifiSetupServer_ShutdownThunk();
            WifiSetup_DWC_CleanupInet();
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 7:
            return;
        default:
            return;
    }
}
