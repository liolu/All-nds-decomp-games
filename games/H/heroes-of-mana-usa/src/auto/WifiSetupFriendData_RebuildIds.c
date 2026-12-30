#include "m2c.h"
#include "ov123_state.h"
extern void MIi_CpuClear32(s32, void *, s32);
extern s32 WifiSetupFriendData_GetProfileId(s32);
void WifiSetupFriendData_RebuildIds(void) {
    s32 n;
    s32 i;
    if (sServer == 0) {
        return;
    }
    MIi_CpuClear32(0, sServer->friendValues, sServer->friendCount * 4);
    MIi_CpuClear32(0, sServer->friendIds, sServer->friendCount * 4);
    n = 0;
    for (i = 0; i < sServer->friendCount; i++) {
        s32 v = WifiSetupFriendData_GetProfileId(i);
        if (v > 0) {
            sServer->friendIds[n] = v;
            n++;
        }
    }
    sServer->friendIdCount    = n;
    sServer->friendValueCount = 0;
    sServer->friendDataState  = 1;
}
