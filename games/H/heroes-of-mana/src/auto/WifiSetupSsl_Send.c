#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);
s32 WifiSetupSsl_WakeThread(void *);

s32 WifiSetupSsl_Send(s32 data, s32 callback, s32 callbackArg) {
    s32 sslFlags;

    if (((u8 *) sSsl) == NULL) {
        return 0;
    }
    sslFlags = sSsl->flags;
    if (!(sslFlags & 8)) {
        return 0;
    }
    if (sslFlags & ~0xFFFF) {
        return 0;
    }
    if (sslFlags & 0x20) {
        return 0;
    }
    OS_LockMutex(((u8 *) sSsl) + 4);
    sSsl->sendCallback = callback;
    sSsl->cbarg        = callbackArg;
    sSsl->sendData     = data;
    sSsl->flags |= 0x20;
    OS_UnlockMutex(((u8 *) sSsl) + 4);
    return WifiSetupSsl_WakeThread(((u8 *) sSsl) + 0x920);
}
