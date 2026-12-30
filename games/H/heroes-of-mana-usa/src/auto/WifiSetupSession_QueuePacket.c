#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuCopy8(void *, s32, u32);
s32 OS_LockMutex(s32);
s32 OS_UnlockMutex(void *);
s32 WifiSetupDwcError_Set(s32, s32);
s32 WifiSetupSsl_Send(void *, s32 *, s32);
s32 WifiSetupSession_EnsureLogin();
s32 WifiSetupSession_IsSendBusy();
extern s32 WifiSetupSession_OnSendDone;

s32 WifiSetupSession_QueuePacket(RequestPacket *packet, s32 callback) {
    u32 packetSize;

    if (((void *) sSession.work) == NULL) {
        return 0;
    }
    if (WifiSetupSession_IsSendBusy() != 0) {
        return 0;
    }
    packetSize = packet->size;
    if (packetSize < 0xCU) {
        WifiSetupDwcError_Set(9, -2);
        return 0;
    }
    if (packetSize > 0x5B4U) {
        WifiSetupDwcError_Set(9, -2);
        return 0;
    }
    if (packet->magic != 0x44535359) {
        return 0;
    }
    OS_LockMutex(((void *) sSession.work) + 0xD2C);
    MI_CpuCopy8(packet, ((void *) sSession.work) + 0x620, packetSize);
    M2C_FIELD(((void *) sSession.work), s32 *, 0xBD4) = 1;
    M2C_FIELD(((void *) sSession.work), s32 *, 0xBD8) = callback;
    if (WifiSetupSession_EnsureLogin() != 0) {
        M2C_FIELD(((void *) sSession.work), s32 *, 0xBD4) = 2;
        if (WifiSetupSsl_Send(((void *) sSession.work) + 0x620, &WifiSetupSession_OnSendDone, 0) == 0) {
            M2C_FIELD(((void *) sSession.work), s32 *, 0xBD4) = 1;
        }
    }
    OS_UnlockMutex(((void *) sSession.work) + 0xD2C);
    return 1;
}
