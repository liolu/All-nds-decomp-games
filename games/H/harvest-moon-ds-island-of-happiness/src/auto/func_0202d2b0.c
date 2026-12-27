#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0201a148();                                /* extern */
extern M2C_UNK data_020f2538;
extern M2C_UNK data_020f253c;

void func_0202d2b0(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020f253c, 0x05000001);
    M2C_FIELD(&data_020f2538, s16 *, 6) = func_0201a148();
}
