#include "m2c.h"

s32 WifiSetup_DWC_InetConnectAsync();
s32 WifiSetupSession_InitInet(s32);
s32 WifiSetupSession_SetAuthServer(s32);

s32 WifiSetupInet_Connect(s32 self) {
    WifiSetupSession_InitInet(self + 4);
    WifiSetupSession_SetAuthServer(2);
    WifiSetup_DWC_InetConnectAsync();
    return 1;
}
