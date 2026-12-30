#include "m2c.h"

M2C_UNK WifiSetupServer_Shutdown();                      /* extern */

void WifiSetupServer_ShutdownThunk(void) {
    WifiSetupServer_Shutdown();
}
