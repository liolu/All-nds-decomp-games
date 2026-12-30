#include "m2c.h"

s32 WifiSetupServer_Shutdown();

void WifiSetupServer_ShutdownThunk(void) {
    WifiSetupServer_Shutdown();
}
