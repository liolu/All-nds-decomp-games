#include "m2c.h"

s32 OS_UnLockCartridge();

s32 OS_RestoreInterrupts(s32);

void CTRDGi_UnlockByProcessor(s32 lockId, void *work) {
    if (M2C_FIELD(work, s32 *, 0) == 0) {
        OS_UnLockCartridge(lockId);
    }
    OS_RestoreInterrupts(M2C_FIELD(work, s32 *, 4));
}
