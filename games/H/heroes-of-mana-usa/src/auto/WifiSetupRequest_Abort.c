#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);
s32 WifiSetupSession_Disconnect();

void WifiSetupRequest_Abort(s32 callback, s32 callbackArg) {
    WifiSetupSession_Disconnect();
    if (((u8 *) sServer) == NULL) {
        return;
    }
    OS_LockMutex(((u8 *) sServer) + 0xE0C);
    sServer->unk_E30      = callback;
    sServer->unk_E34      = callbackArg;
    sServer->unk_E24      = 0;
    sServer->requestState = 3;
    OS_UnlockMutex(((u8 *) sServer) + 0xE0C);
}
