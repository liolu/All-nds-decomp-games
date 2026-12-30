#include "m2c.h"

M2C_UNK DWC_ConnectInetAsync();                      /* extern */

void WifiSetup_DWC_InetConnectAsync(void) {
    DWC_ConnectInetAsync();
}
