#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02006810();                                /* extern */
extern M2C_UNK data_02104e60;
extern M2C_UNK data_02104e64;

void func_02014f60(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02104e64, 0x05000001);
    M2C_FIELD(&data_02104e60, s16 *, 6) = func_02006810();
}
