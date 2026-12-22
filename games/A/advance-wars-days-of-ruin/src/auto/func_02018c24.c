#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0200558c();                                /* extern */
extern M2C_UNK data_02136c98;
extern M2C_UNK data_02136c9c;

void func_02018c24(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02136c9c, 0x05000001);
    M2C_FIELD(&data_02136c98, s16 *, 6) = func_0200558c();
}
