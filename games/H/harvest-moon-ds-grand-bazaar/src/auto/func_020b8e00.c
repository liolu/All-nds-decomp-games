#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020c4b9c();                                /* extern */
extern M2C_UNK data_02273ac8;
extern M2C_UNK data_02273acc;

void func_020b8e00(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02273acc, 0x05000001);
    M2C_FIELD(&data_02273ac8, s16 *, 6) = func_020c4b9c();
}
