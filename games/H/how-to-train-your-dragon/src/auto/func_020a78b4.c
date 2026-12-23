/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202418c();                    /* extern */
s32 func_02024218();                        /* extern */

void func_020a78b4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_02024218(M2C_FIELD(arg0, s32 *, 0xCC) + 8, 0x4F4B5F5F);
    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0202418c(temp_r0, var_r1);
    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0xD0) = 1;
    }
}
