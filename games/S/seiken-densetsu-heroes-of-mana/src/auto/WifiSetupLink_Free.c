/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_LockMutex(s32 *);
s32 OS_UnlockMutex(s32 *);
extern s32 (*sSetupFree)(s32);
extern M2C_UNK data_ov123_020de5ac;

void WifiSetupLink_Free(void *name, s32 ptr, s32 size) {
    if ((ptr != 0) && (size > 0)) {
        OS_LockMutex(&data_ov123_020de5ac);
        sSetupFree(ptr);
        OS_UnlockMutex(&data_ov123_020de5ac);
    }
}
