#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);

s16 func_0204f304();

extern M2C_UNK data_021b38a0;

extern M2C_UNK data_021b38a4;

s32 CTRDGi_IsAgbCartridgeAtInit();

s32 CTRDG_IsExisting();

void func_020589a4(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_021b38a4, 0x05000001);
    M2C_FIELD(&data_021b38a0, s16 *, 6) = func_0204f304();
}
