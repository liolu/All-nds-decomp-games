#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupDwcError_Set(s32, s32);

s32 WifiSetupFriendData_CheckIndex(s32 index) {
    if (((u8 *) sServer) == NULL) {
        return 0;
    }
    if (sServer->friendList == 0) {
        WifiSetupDwcError_Set(9, -2);
        return 0;
    }
    if ((index < 0) || ((s32) sServer->friendCount <= index)) {
        WifiSetupDwcError_Set(9, -2);
        return 0;
    }
    return 1;
}
