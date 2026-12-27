#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);              /* extern */
s16 func_0212be44();                                /* extern */
extern M2C_UNK data_022d31ac;

void func_02133f30(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_022d31ac, 0x05000001);
    M2C_FIELD(&data_022d31ac, s16 *, 2) = func_0212be44();
}
