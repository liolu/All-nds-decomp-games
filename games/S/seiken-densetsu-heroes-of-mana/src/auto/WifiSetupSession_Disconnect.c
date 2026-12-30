#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(s32);
s32 OS_UnlockMutex(void *);
s32 WifiSetupSsl_Abort();

void WifiSetupSession_Disconnect(void) {
    OS_LockMutex(((void *) sSession.work) + 0xD2C);
    WifiSetupSsl_Abort();
    M2C_FIELD(((void *) sSession.work), s32 *, 0)     = 5;
    M2C_FIELD(((void *) sSession.work), s32 *, 0xBD4) = 0;
    OS_UnlockMutex(((void *) sSession.work) + 0xD2C);
}
