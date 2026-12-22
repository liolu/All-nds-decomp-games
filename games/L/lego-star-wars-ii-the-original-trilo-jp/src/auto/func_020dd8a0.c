/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020cd108();                                /* extern */
extern M2C_UNK data_0211e998;
extern M2C_UNK data_0211e99c;

void func_020dd8a0(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0211e99c, 0x05000001);
    M2C_FIELD(&data_0211e998, s16 *, 6) = func_020cd108();
}
