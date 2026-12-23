/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b618();               /* extern */

void func_020385ac(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r3;

    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + 1);
    if (arg3 != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_0202b618(arg1, arg2, var_r3);
}
