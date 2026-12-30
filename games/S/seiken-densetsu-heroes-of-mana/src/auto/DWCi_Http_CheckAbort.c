/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_LockMutex(void *);
s32 OS_Sleep(s32);
s32 OS_UnlockMutex(void *);
s32 OS_GetLowEntropyData(void *);
s32 CPS_SslAddRandomSeed(void *, s32);

s32 DWCi_Http_CheckAbort(void *http) {
    if (M2C_FIELD(http, s32 *, 0x112c) == 1) {
        OS_GetLowEntropyData(http + 0x19d0);
        CPS_SslAddRandomSeed(http + 0x19d0, 0x20);
    }
    OS_LockMutex(http + 0x1bf4);
    if (M2C_FIELD(http, s32 *, 0x1c0c) == 1) {
        OS_UnlockMutex(http + 0x1bf4);
        return 0;
    }
    OS_UnlockMutex(http + 0x1bf4);
    OS_Sleep(0xA);
    return 1;
}