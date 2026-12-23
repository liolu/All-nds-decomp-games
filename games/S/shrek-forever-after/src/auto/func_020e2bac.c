/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020eb21c();                                /* extern */
extern M2C_UNK data_0214becc;
extern M2C_UNK data_0214bed0;

void func_020e2bac(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0214bed0, 0x05000001);
    M2C_FIELD(&data_0214becc, s16 *, 6) = func_020eb21c();
}
