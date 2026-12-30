#include "m2c.h"

M2C_UNK WifiSetup_DWC_InetConnectAsync();                      /* extern */
M2C_UNK WifiSetupSession_InitInet(s32);                   /* extern */
M2C_UNK WifiSetupSession_SetAuthServer(M2C_UNK);               /* extern */

s32 WifiSetupInet_Connect(s32 arg0) {
    WifiSetupSession_InitInet(arg0 + 4);
    WifiSetupSession_SetAuthServer(2);
    WifiSetup_DWC_InetConnectAsync();
    return 1;
}
