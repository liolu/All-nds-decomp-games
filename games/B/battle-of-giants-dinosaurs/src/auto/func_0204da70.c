/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0203eb90();                                /* extern */
extern M2C_UNK data_020cbd44;
extern M2C_UNK data_020cbd48;

void func_0204da70(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020cbd48, 0x05000001);
    M2C_FIELD(&data_020cbd44, s16 *, 6) = func_0203eb90();
}
