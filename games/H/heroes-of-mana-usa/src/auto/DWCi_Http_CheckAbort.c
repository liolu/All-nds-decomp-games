/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_LockMutex(void *);
s32 OS_Sleep(s32);
s32 OS_UnlockMutex(void *);
s32 OS_GetLowEntropyData(void *);
s32 CPS_SslAddRandomSeed(void *, s32);

s32 DWCi_Http_CheckAbort(void *http) {
    if (M2C_FIELD(http, s32 *, 0x1130) == 1) {
        OS_GetLowEntropyData(http + 0x19D4);
        CPS_SslAddRandomSeed(http + 0x19D4, 0x20);
    }
    OS_LockMutex(http + 0x1BF8);
    if (M2C_FIELD(http, s32 *, 0x1C10) == 1) {
        OS_UnlockMutex(http + 0x1BF8);
        return 0;
    }
    OS_UnlockMutex(http + 0x1BF8);
    OS_Sleep(0xA);
    return 1;
}
