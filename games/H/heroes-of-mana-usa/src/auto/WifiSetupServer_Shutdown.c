#include "m2c.h"

M2C_UNK DWC_ShutdownFriendsMatch();                      /* extern */
M2C_UNK WifiSetupRequest_ClearRecvHandler();                      /* extern */
M2C_UNK WifiSetupSession_Destroy();                      /* extern */
M2C_UNK WifiSetupFriendData_Free();                      /* extern */
extern s32 data_ov123_020e4770;

void WifiSetupServer_Shutdown(void) {
    WifiSetupRequest_ClearRecvHandler();
    WifiSetupFriendData_Free();
    WifiSetupSession_Destroy();
    DWC_ShutdownFriendsMatch();
    data_ov123_020e4770 = 0;
}
