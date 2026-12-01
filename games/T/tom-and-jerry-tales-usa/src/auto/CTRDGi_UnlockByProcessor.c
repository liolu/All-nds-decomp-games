#include "m2c.h"

M2C_UNK OS_UnLockCartridge();

M2C_UNK OS_RestoreInterrupts(s32);

M2C_UNK WaitByLoop(M2C_UNK);

s32 func_02053674(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK OS_SetDPermissionsForProtectionRegion(M2C_UNK, M2C_UNK);

s32 OS_DisableInterrupts();

s32 CTRDG_IsOptionCartridge();

extern s32 CTRDGi_EnableFlag;

void CTRDGi_UnlockByProcessor(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        OS_UnLockCartridge(arg0);
    }
    OS_RestoreInterrupts(M2C_FIELD(arg1, s32 *, 4));
}
