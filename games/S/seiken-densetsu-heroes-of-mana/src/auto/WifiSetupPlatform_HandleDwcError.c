#include "m2c.h"

s32 WifiSetupServer_ShutdownThunk();
s32 WifiSetupRequest_Cancel();
s32 WifiSetupDwcError_GetType(s32, u32 *);
s32 WifiSetup_DWC_CleanupInet();

void WifiSetupPlatform_HandleDwcError(void) {
    u32 errorType;

    WifiSetupDwcError_GetType(0, &errorType);
    switch (errorType) {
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
