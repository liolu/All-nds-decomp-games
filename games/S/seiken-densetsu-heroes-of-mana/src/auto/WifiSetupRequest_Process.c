#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);
s32 WifiSetupRequest_PollFriendValue(s32);
s32 WifiSetupRequest_SetBuffer(s32, s32);
s32 WifiSetupRequest_Finish();
s32 WifiSetupRequest_SendPacket();

void WifiSetupRequest_Process(void) {
    s32 success;
    s32 result;
    s32 callbackArg;
    s32 (*callback)(s32, s32, s32);
    u32 curState;

    if (((u8 *) sServer) == NULL) {
        return;
    }
    curState = sServer->requestState;
    switch (curState) {
        default:
            break;
        case 1:
        case 3:
            OS_LockMutex(((u8 *) sServer) + 0xE0C);
            sServer->unk_E24      = 1;
            sServer->unk_E28      = 1;
            sServer->receivedSize = 0;
            OS_UnlockMutex(((u8 *) sServer) + 0xE0C);
            break;
        case 8:
            WifiSetupRequest_PollFriendValue((*(s32 *) &sRequestPacket) + 0x10);
            break;
        case 9:
            WifiSetupRequest_PollFriendValue((*(s32 *) &sRequestPacket) + 0x10);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 10:
        case 11:
            if (WifiSetupRequest_Finish() != 0) {
                WifiSetupRequest_SendPacket();
            }
            break;
    }
    if (sServer->unk_E24 == 0) {
        return;
    }
    OS_LockMutex(((u8 *) sServer) + 0xE0C);
    sServer->unk_E24 = 0;
    success          = sServer->unk_E28;
    result           = sServer->receivedSize;
    callbackArg      = sServer->unk_E34;
    callback         = M2C_FIELD(sServer, s32(**)(s32, s32, s32), 0xE30);
    WifiSetupRequest_SetBuffer(0, 0);
    sServer->requestState = 2U;
    OS_UnlockMutex(((u8 *) sServer) + 0xE0C);
    if (callback == NULL) {
        return;
    }
    callback(success, result, callbackArg);
}
