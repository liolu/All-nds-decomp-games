#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02092c0c();                                /* extern */
extern M2C_UNK data_021dd678;
extern M2C_UNK data_021dd67c;

void func_020a597c(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_021dd67c, 0x05000001);
    M2C_FIELD(&data_021dd678, s16 *, 6) = func_02092c0c();
}
