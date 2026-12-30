#include "m2c.h"

s32 DWC_ShutdownFriendsMatch();
s32 WifiSetupRequest_ClearRecvHandler();
s32 WifiSetupSession_Destroy();
s32 WifiSetupFriendData_Free();
extern s32 sServer;

void WifiSetupServer_Shutdown(void) {
    WifiSetupRequest_ClearRecvHandler();
    WifiSetupFriendData_Free();
    WifiSetupSession_Destroy();
    DWC_ShutdownFriendsMatch();
    sServer = 0;
}
