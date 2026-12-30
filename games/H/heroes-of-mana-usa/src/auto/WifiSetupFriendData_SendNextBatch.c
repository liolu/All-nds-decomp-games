#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupFriendData_Request();

void WifiSetupFriendData_SendNextBatch(void) {
    if (((u8 *) sServer) == NULL) {
        return;
    }
    if ((u32) sServer->friendIdCount > (u32) sServer->friendValueCount) {
        if (WifiSetupFriendData_Request() == 0) {
            return;
        }
        sServer->friendDataState = 2;
        return;
    }
    sServer->friendDataState = 3;
}
