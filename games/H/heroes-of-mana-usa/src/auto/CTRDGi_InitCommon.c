#include "m2c.h"

s32 CpuSet(s32 *, s32 *, s32);
s16 OS_GetLockID();
extern s32 CTRDGi_EnableFlag;
extern s32 CTRDGi_Work;

void CTRDGi_InitCommon(void) {
    s32 zero;

    zero = 0;
    CpuSet(&zero, &CTRDGi_Work, 0x05000001);
    M2C_FIELD(&CTRDGi_EnableFlag, s16 *, 6) = OS_GetLockID();
}
