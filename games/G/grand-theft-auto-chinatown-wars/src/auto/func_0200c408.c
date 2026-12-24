/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c408(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    M2C_FIELD(arg0, s16 *, 0x18) = (s16) arg1;
    M2C_FIELD(arg0, s16 *, 0x1A) = (s16) arg2;
    var_r0                       = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_0200c408(var_r0, arg1 + 1, arg2 + 1);
    }
    return var_r0;
}
