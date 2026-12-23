/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020559b0();                                /* extern */
extern M2C_UNK data_020b2568;
extern M2C_UNK data_020b256c;

void func_02050d70(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020b256c, 0x05000001);
    M2C_FIELD(&data_020b2568, s16 *, 6) = func_020559b0();
}
