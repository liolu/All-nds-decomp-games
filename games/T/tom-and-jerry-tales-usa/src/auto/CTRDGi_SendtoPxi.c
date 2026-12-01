#include "m2c.h"

M2C_UNK OS_UnLockCartridge();

M2C_UNK OS_RestoreInterrupts(s32);

M2C_UNK WaitByLoop(M2C_UNK);

s32 PXI_SendWordByFifo(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK OS_SetDPermissionsForProtectionRegion(M2C_UNK, M2C_UNK);

s32 OS_DisableInterrupts();

s32 CTRDG_IsOptionCartridge();

extern s32 CTRDGi_EnableFlag;

void CTRDGi_SendtoPxi(M2C_UNK arg0) {
    if (PXI_SendWordByFifo(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (PXI_SendWordByFifo(0xD, arg0, 0) != 0);
}
