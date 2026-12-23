/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02169618();                                /* extern */
extern M2C_UNK data_021b586c;
extern M2C_UNK data_021b5870;

void func_02161a5c(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_021b5870, 0x05000001);
    M2C_FIELD(&data_021b586c, s16 *, 6) = func_02169618();
}
