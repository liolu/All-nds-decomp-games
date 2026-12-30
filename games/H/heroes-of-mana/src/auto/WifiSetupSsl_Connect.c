#include "m2c.h"
#include "ov123_state.h"

s32 OS_CreateThread(void *, s32 *, s32, void *, s32, s32);
s32 OS_KillThread(void *, s32);
s32 OS_IsThreadTerminated(void *);
s32 OS_SetThreadStackWarningOffset(void *, s32);
s32 WifiSetupDwcError_Set(s32, s32);
s32 WifiSetupSsl_IsIdle();
s32 WifiSetupSsl_CloseSocket();
s32 WifiSetupSsl_WakeThread(void *);
extern s32 WifiSetupSsl_RecvThread;

void WifiSetupSsl_Connect(s32 hostname, s16 port2, s32 callback) {
    if (((u8 *) sSsl) == NULL) {
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    if (hostname == 0) {
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    if (sSsl->flags & ~0xFFFF) {
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    if (WifiSetupSsl_IsIdle() == 0) {
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    sSsl->hostName        = hostname;
    sSsl->port            = port2;
    sSsl->connectCallback = callback;
    if (OS_IsThreadTerminated(((u8 *) sSsl) + 0x920) == 0) {
        OS_KillThread(((u8 *) sSsl) + 0x920, 0);
    }
    if (OS_IsThreadTerminated(((u8 *) sSsl) + 0x860) == 0) {
        OS_KillThread(((u8 *) sSsl) + 0x860, 0);
    }
    if ((s32) sSsl->sock >= 0) {
        WifiSetupSsl_CloseSocket();
    }
    OS_CreateThread(((u8 *) sSsl) + 0x860, &WifiSetupSsl_RecvThread, 0, ((u8 *) sSsl) + 0x11E4, 0x800, (s32) sSsl->unk_9E0);
    OS_SetThreadStackWarningOffset(((u8 *) sSsl) + 0x860, 0x80);
    WifiSetupSsl_WakeThread(((u8 *) sSsl) + 0x860);
    sSsl->flags |= 2;
}
