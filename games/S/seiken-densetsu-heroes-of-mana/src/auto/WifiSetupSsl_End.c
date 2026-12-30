#include "m2c.h"
#include "ov123_state.h"

s32 OS_KillThread(void *, s32);
s32 OS_LockMutex(void *);
s32 OS_IsThreadTerminated(void *);
s32 OS_UnlockMutex(void *);
s32 SOC_Shutdown(s32, s32);
s32 WifiSetupSsl_CloseSocket();

void WifiSetupSsl_End(void) {
    s32 socketFd;

    if (((u8 *) sSsl) == NULL) {
        return;
    }
    OS_LockMutex(((u8 *) sSsl) + 4);
    sSsl->flags |= 0x100;
    socketFd = sSsl->sock;
    if (socketFd >= 0) {
        SOC_Shutdown(socketFd, 2);
    }
    if (OS_IsThreadTerminated(((u8 *) sSsl) + 0x920) == 0) {
        OS_KillThread(((u8 *) sSsl) + 0x920, 0);
    }
    if (OS_IsThreadTerminated(((u8 *) sSsl) + 0x860) == 0) {
        OS_KillThread(((u8 *) sSsl) + 0x860, 0);
    }
    WifiSetupSsl_CloseSocket();
    OS_UnlockMutex(((u8 *) sSsl) + 4);
    sSsl = NULL;
}
