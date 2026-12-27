#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);              /* extern */
s16 func_0214288c();                                /* extern */
extern M2C_UNK data_022cc62c;

void func_0214a6e0(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_022cc62c, 0x05000001);
    M2C_FIELD(&data_022cc62c, s16 *, 2) = func_0214288c();
}
