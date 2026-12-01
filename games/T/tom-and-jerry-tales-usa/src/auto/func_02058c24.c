#include "m2c.h"

M2C_UNK OS_UnLockCartridge();

M2C_UNK OS_RestoreInterrupts(s32);

M2C_UNK WaitByLoop(M2C_UNK);

s32 func_0205364c(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK OS_SetDPermissionsForProtectionRegion(M2C_UNK, M2C_UNK);

s32 OS_DisableInterrupts();

s32 CTRDG_IsOptionCartridge();

extern s32 CTRDGi_EnableFlag;

void func_02058c24(M2C_UNK arg0) {
    if (func_0205364c(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_0205364c(0xD, arg0, 0) != 0);
}
