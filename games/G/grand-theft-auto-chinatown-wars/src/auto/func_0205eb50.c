/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205f4d8();                 /* extern */
M2C_UNK func_0207023c();                    /* extern */

void func_0205eb50(void *arg0, s32 arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    if ((u32) (arg1 - 3) <= 1U) {
        func_0207023c(M2C_FIELD(arg0, s32 *, 0x4C), 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 5) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0205f4d8(arg0, var_r1);
}
