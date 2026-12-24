/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c4d0(s32 arg0, s32 arg1) {
    s32 var_r0;

    M2C_FIELD(arg0, u8 *, 0x12) = (u8) ((M2C_FIELD(arg0, u8 *, 0x12) & ~3) | arg1);
    var_r0                      = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_0200c4d0(var_r0, arg1);
    }
    return var_r0;
}
