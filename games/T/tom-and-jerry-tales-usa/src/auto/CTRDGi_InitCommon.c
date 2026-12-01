#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);

s16 OS_GetLockID();

extern M2C_UNK CTRDGi_EnableFlag;

extern M2C_UNK CTRDGi_Work;

s32 CTRDGi_IsAgbCartridgeAtInit();

s32 CTRDG_IsExisting();

void CTRDGi_InitCommon(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &CTRDGi_Work, 0x05000001);
    M2C_FIELD(&CTRDGi_EnableFlag, s16 *, 6) = OS_GetLockID();
}
