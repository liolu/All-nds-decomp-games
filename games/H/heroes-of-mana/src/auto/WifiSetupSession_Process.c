#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);
s32 WifiSetupSsl_Update();
s32 WifiSetupSsl_IsConnected();
s32 WifiSetupSsl_IsIdle();
s32 WifiSetupSsl_Send(void *, s32 *, s32);
s32 WifiSetupSession_EnsureLogin();
s32 WifiSetupSession_ConnectServer();
s32 WifiSetupSession_ProcessToken();
s32 WifiSetupSession_HasToken();
extern s32 WifiSetupSession_OnSendDone;

void WifiSetupSession_Process(void) {
    u32 state;

    WifiSetupSsl_Update();
    if (((void *) sSession.work) == NULL) {
        return;
    }
    WifiSetupSession_ProcessToken();
    state = M2C_FIELD(((void *) sSession.work), u32 *, 0);
    switch (state) {
        default:
            break;
        case 5:
            if (WifiSetupSsl_IsIdle() != 0) {
                M2C_FIELD(((void *) sSession.work), u32 *, 0) = 0U;
            }
            break;
        case 1:
            if (WifiSetupSession_HasToken() != 0) {
                WifiSetupSession_ConnectServer();
            }
            break;
        case 3:
        case 4:
            if (WifiSetupSsl_IsConnected() == 0) {
                M2C_FIELD(((void *) sSession.work), u32 *, 0) = 5U;
                OS_LockMutex(((void *) sSession.work) + 0xD2C);
                if (M2C_FIELD(((void *) sSession.work), s32 *, 0xBD4) == 2) {
                    M2C_FIELD(((void *) sSession.work), s32 *, 0xBD4) = 0;
                }
                OS_UnlockMutex(((void *) sSession.work) + 0xD2C);
            }
            break;
    }
    if (M2C_FIELD(((void *) sSession.work), s32 *, 0xBD4) != 1) {
        return;
    }
    if (WifiSetupSession_EnsureLogin() == 0) {
        return;
    }
    OS_LockMutex(((void *) sSession.work) + 0xD2C);
    M2C_FIELD(((void *) sSession.work), s32 *, 0xBD4) = 2;
    if (WifiSetupSsl_Send(((void *) sSession.work) + 0x620, &WifiSetupSession_OnSendDone, 0) == 0) {
        M2C_FIELD(((void *) sSession.work), s32 *, 0xBD4) = 1;
    }
    OS_UnlockMutex(((void *) sSession.work) + 0xD2C);
}
