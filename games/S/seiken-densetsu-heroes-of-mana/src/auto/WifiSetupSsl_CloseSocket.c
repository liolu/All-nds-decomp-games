#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);
s32 SOC_Close();

void WifiSetupSsl_CloseSocket(void) {
    s32 result;
    s32 sslFlags;

    if (((u8 *) sSsl) == NULL) {
        return;
    }
    OS_LockMutex(((u8 *) sSsl) + 4);
    if ((s32) sSsl->sock >= 0) {
        result   = SOC_Close();
        sslFlags = sSsl->flags;
        if (sslFlags & 0x200) {
            if (result == 0) {
                sSsl->sock  = -0x38;
                sSsl->flags = 1;
            }
        } else if (result == 0) {
            sSsl->flags = sslFlags | 0x200;
        }
    } else {
        sSsl->flags = 1;
    }
    OS_UnlockMutex(((u8 *) sSsl) + 4);
}
