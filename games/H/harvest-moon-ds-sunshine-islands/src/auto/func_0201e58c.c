#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02016794();                                /* extern */
extern M2C_UNK data_020d2948;
extern M2C_UNK data_020d294c;

void func_0201e58c(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020d294c, 0x05000001);
    M2C_FIELD(&data_020d2948, s16 *, 6) = func_02016794();
}
