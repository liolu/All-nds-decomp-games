/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov123_state.h"

void WifiSetupDwcError_Set(s32, s32);
s32 WifiSetupFriendData_IsReady();
void WifiSetupFriendData_RebuildIds();

s32 WifiSetupFriendData_GetValue(s32 profileId) {
    u32 i;
    s32 r;

    if (sServer != NULL && profileId > 0) {
        for (i = 0; i < sServer->friendValueCount; i++) {
            if (profileId == sServer->friendIds[i]) {
                r = sServer->friendValues[i];
                if (WifiSetupFriendData_IsReady() != 0 && r == 0) {
                    WifiSetupDwcError_Set(6, -0x14);
                }
                return r;
            }
        }
        for (; i < sServer->friendIdCount; i++) {
            if (profileId == sServer->friendIds[i]) {
                if (sServer->friendDataState == 3) {
                    sServer->friendDataState = 1;
                }
                return 0;
            }
        }
        if (sServer->friendIdCount < sServer->friendCount) {
            sServer->friendIds[sServer->friendIdCount] = profileId;
            sServer->friendIdCount += 1;
            sServer->friendDataState = 1;
        } else {
            WifiSetupFriendData_RebuildIds();
        }
    }
    return 0;
}
