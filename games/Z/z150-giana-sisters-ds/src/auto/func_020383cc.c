/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202acc8();               /* extern */

void func_020383cc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + 1);
    var_r4                    = 0;
    M2C_FIELD(arg0, s8 *, 6)  = 0;
    if (arg3 != 0) {
        var_r4 = 1;
    }
    func_0202acc8(arg1, arg2, var_r4);
}
