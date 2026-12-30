#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupSession_IsLoggedIn();
s32 WifiSetupFriendData_SendNextBatch();

void WifiSetupFriendData_Update(void) {
    u32 state;

    if (((u8 *) sServer) == NULL) {
        return;
    }
    state = sServer->friendDataState;
    switch (state) {
        case 1:
            WifiSetupFriendData_SendNextBatch();
            return;
        case 2:
            if (WifiSetupSession_IsLoggedIn() != 0) {
                return;
            }
            sServer->friendDataState = 1U;
            return;
        case 0:
        case 3:
            return;
        default:
            return;
    }
}
