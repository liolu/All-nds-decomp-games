#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);              /* extern */
s16 func_02138244();                                /* extern */
extern M2C_UNK data_022c1a2c;

void func_02140110(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_022c1a2c, 0x05000001);
    M2C_FIELD(&data_022c1a2c, s16 *, 2) = func_02138244();
}
