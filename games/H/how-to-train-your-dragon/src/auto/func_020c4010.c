/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020cda34();                                /* extern */
extern M2C_UNK data_0210f4e8;
extern M2C_UNK data_0210f4ec;

void func_020c4010(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0210f4ec, 0x05000001);
    M2C_FIELD(&data_0210f4e8, s16 *, 6) = func_020cda34();
}
