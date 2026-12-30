#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);
s32 WifiSetupSession_SetRecvHandler(s32, s32 *);
extern s32 WifiSetupRequest_OnReceive;

s32 WifiSetupRequest_StartSession(s32 callback, s32 callbackArg) {
    if (((u8 *) sServer) == NULL) {
        return 0;
    }
    if (sServer->requestState != 0) {
        return 0;
    }
    OS_LockMutex(((u8 *) sServer) + 0xE0C);
    sServer->unk_E30 = callback;
    sServer->unk_E34 = callbackArg;
    sServer->unk_E24 = 0;
    WifiSetupSession_SetRecvHandler(0, &WifiSetupRequest_OnReceive);
    sServer->requestState = 1;
    OS_UnlockMutex(((u8 *) sServer) + 0xE0C);
    return 1;
}
