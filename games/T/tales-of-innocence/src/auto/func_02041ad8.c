/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0205653c();                                /* extern */
extern M2C_UNK data_02107408;
extern M2C_UNK data_0210740c;

void func_02041ad8(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0210740c, 0x05000001);
    M2C_FIELD(&data_02107408, s16 *, 6) = func_0205653c();
}
