#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);
s32 WifiSetupRequest_Finish();
s32 WifiSetupRequest_SendPacket();
s32 WifiSetupDwcError_Set(s32, s32);
s32 WifiSetupFriendData_GetValue(s32);
s32 WifiSetupFriendData_IsReady();

void WifiSetupRequest_PollFriendValue(s32 *outValue) {
    s32 value;

    if (*outValue == 0) {
        if (WifiSetupFriendData_IsReady() == 0) {
            return;
        }
        OS_LockMutex(((u8 *) sServer) + 0xE0C);
        value     = WifiSetupFriendData_GetValue(sServer->receivedSize);
        *outValue = value;
        if (value != 0) {
            WifiSetupRequest_SendPacket();
        } else {
            WifiSetupDwcError_Set(6, -0x14);
            sServer->unk_E24      = 1;
            sServer->unk_E28      = 0;
            sServer->receivedSize = 0;
        }
        OS_UnlockMutex(((u8 *) sServer) + 0xE0C);
        return;
    }
    if (WifiSetupRequest_Finish() == 0) {
        return;
    }
    WifiSetupRequest_SendPacket();
}
