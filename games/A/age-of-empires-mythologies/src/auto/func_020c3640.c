/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013d4c();               /* extern */

void func_020c3640(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0 != 0) {
        func_02013d4c(temp_r0, arg1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}
