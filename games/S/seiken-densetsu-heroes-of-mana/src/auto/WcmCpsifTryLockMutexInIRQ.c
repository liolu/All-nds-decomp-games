/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 OS_IrqHandler;

s32 WcmCpsifTryLockMutexInIRQ(void *mutex) {
    s32 *owner;

    owner = M2C_FIELD(mutex, s32 **, 8);
    if (owner == NULL) {
        M2C_FIELD(mutex, s32 **, 8) = &OS_IrqHandler;
        M2C_FIELD(mutex, s32 *, 0xC) += 1;
        return 1;
    }
    if (owner == &OS_IrqHandler) {
        M2C_FIELD(mutex, s32 *, 0xC) += 1;
        return 1;
    }
    return 0;
}
