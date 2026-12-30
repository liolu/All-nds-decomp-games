/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_Sleep(M2C_UNK);                     /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
M2C_UNK OS_GetLowEntropyData(void *);                      /* extern */
M2C_UNK CPS_SslAddRandomSeed(void *, M2C_UNK);       /* extern */

s32 DWCi_Http_CheckAbort(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x112c) == 1) {
        OS_GetLowEntropyData(arg0 + 0x19d0);
        CPS_SslAddRandomSeed(arg0 + 0x19d0, 0x20);
    }
    OS_LockMutex(arg0 + 0x1bf4);
    if (M2C_FIELD(arg0, s32 *, 0x1c0c) == 1) {
        OS_UnlockMutex(arg0 + 0x1bf4);
        return 0;
    }
    OS_UnlockMutex(arg0 + 0x1bf4);
    OS_Sleep(0xA);
    return 1;
}
