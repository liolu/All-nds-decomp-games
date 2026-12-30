#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetup_DwcFree(s32, s32, s32);

void WifiSetupFriendData_Free(void) {
    s32 oldKeys;
    s32 oldVals;

    if (((u8 *) sServer) == NULL) {
        return;
    }
    oldKeys = sServer->friendIds;
    if (oldKeys != 0) {
        WifiSetup_DwcFree(0, oldKeys, sServer->friendCount * 4);
        sServer->friendIds = 0;
    }
    oldVals = sServer->friendValues;
    if (oldVals == 0) {
        return;
    }
    WifiSetup_DwcFree(0, oldVals, sServer->friendCount * 4);
    sServer->friendValues = 0;
}
