/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_JoinThread(void *);
s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);

void DWCi_Http_Abort(void *http) {
    if (M2C_FIELD(http, u8 *, 0x1000) != 0xFF) {
        return;
    }
    OS_LockMutex(http + 0x1BF8);
    M2C_FIELD(http, s32 *, 0x1C10) = 1;
    OS_UnlockMutex(http + 0x1BF8);
    if (M2C_FIELD(http, s32 *, 0x1BA4) == 0) {
        return;
    }
    OS_JoinThread(http + 0x1B38);
}
