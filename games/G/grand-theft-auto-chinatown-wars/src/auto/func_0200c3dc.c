/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c3dc(s32 arg0, s32 arg1) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s8 *, 0x15)  = (s8) M2C_FIELD(arg1, u16 *, 0xC);
    var_r0                       = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_0200c3dc(var_r0, arg1);
    }
    return var_r0;
}
