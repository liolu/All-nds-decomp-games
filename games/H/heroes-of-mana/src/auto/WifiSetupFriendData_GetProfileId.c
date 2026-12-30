#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetup_DWC_IsValidFriendData(s32);
s32 WifiSetup_DWC_IsBuddyFriendData(s32);
s32 WifiSetup_DWC_GetGsProfileId(s32, s32);
s32 WifiSetupFriendData_CheckIndex();

s32 WifiSetupFriendData_GetProfileId(s32 index) {
    s32 offset;

    if (WifiSetupFriendData_CheckIndex() != 0) {
        offset = index * 0xC;
        if (WifiSetup_DWC_IsValidFriendData(sServer->friendList + offset) == 0) {
            return 0;
        }
        if (WifiSetup_DWC_IsBuddyFriendData(sServer->friendList + offset) == 0) {
            return 0;
        }
        return WifiSetup_DWC_GetGsProfileId(sServer->userData, sServer->friendList + offset);
    }
    return -1;
}
