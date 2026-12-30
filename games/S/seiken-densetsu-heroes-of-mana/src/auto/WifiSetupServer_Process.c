#include "m2c.h"

M2C_UNK DWC_ProcessFriendsMatch();                      /* extern */
M2C_UNK WifiSetupServer_Shutdown();                      /* extern */
M2C_UNK WifiSetupRequest_Process();                      /* extern */
s32 WifiSetupDwcError_IsSet();                          /* extern */
M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */
s32 WifiSetup_DWC_GetInetStatus();                          /* extern */
M2C_UNK WifiSetupSession_Process();                      /* extern */
M2C_UNK WifiSetupFriendData_Update();                      /* extern */
extern s32 data_ov123_020dfc50;

void WifiSetupServer_Process(void) {
    DWC_ProcessFriendsMatch();
    if (WifiSetup_DWC_GetInetStatus() == 6) {
        WifiSetupDwcError_Set(8, -0xA);
        WifiSetupServer_Shutdown();
        return;
    }
    if (data_ov123_020dfc50 == 0) {
        return;
    }
    if (WifiSetupDwcError_IsSet() != 0) {
        return;
    }
    WifiSetupSession_Process();
    WifiSetupFriendData_Update();
    WifiSetupRequest_Process();
}
