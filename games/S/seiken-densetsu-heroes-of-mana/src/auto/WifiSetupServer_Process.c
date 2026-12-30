#include "m2c.h"

s32 DWC_ProcessFriendsMatch();
s32 WifiSetupServer_Shutdown();
s32 WifiSetupRequest_Process();
s32 WifiSetupDwcError_IsSet();
s32 WifiSetupDwcError_Set(s32, s32);
s32 WifiSetup_DWC_GetInetStatus();
s32 WifiSetupSession_Process();
s32 WifiSetupFriendData_Update();
extern s32 sServer;

void WifiSetupServer_Process(void) {
    DWC_ProcessFriendsMatch();
    if (WifiSetup_DWC_GetInetStatus() == 6) {
        WifiSetupDwcError_Set(8, -0xA);
        WifiSetupServer_Shutdown();
        return;
    }
    if (sServer == 0) {
        return;
    }
    if (WifiSetupDwcError_IsSet() != 0) {
        return;
    }
    WifiSetupSession_Process();
    WifiSetupFriendData_Update();
    WifiSetupRequest_Process();
}
