/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_JoinThread(void *);                      /* extern */
M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */

void DWCi_Http_Abort(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1000) != 0xFF) {
        return;
    }
    OS_LockMutex(arg0 + 0x1bf4);
    M2C_FIELD(arg0, s32 *, 0x1c0c) = 1;
    OS_UnlockMutex(arg0 + 0x1bf4);
    if (M2C_FIELD(arg0, s32 *, 0x1ba0) == 0) {
        return;
    }
    OS_JoinThread(arg0 + 0x1b34);
}
