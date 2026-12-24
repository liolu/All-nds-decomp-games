/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020dade8();        /* extern */
M2C_UNK func_020dae34();                 /* extern */

void func_020db254(void *arg0, M2C_UNK arg1) {
    func_020dade8(arg0, arg1, 1);
    func_020dae34(arg0, 2);
    M2C_FIELD(arg0, s16 *, 0x1C) = 0x12C;
    M2C_FIELD(arg0, s8 *, 0x21)  = 0;
}
