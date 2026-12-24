/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c430(s32 arg0, s32 arg1) {
    s32 var_r0;

    M2C_FIELD(arg0, s16 *, 0x16) = (s16) arg1;
    if (M2C_FIELD(arg0, s16 *, 0x16) != 0) {
        M2C_FIELD(arg0, u8 *, 0x10) = (u8) (3 | M2C_FIELD(arg0, u8 *, 0x10));
    } else if ((M2C_FIELD(arg0, s16 *, 0x20) == 0x100) && (M2C_FIELD(arg0, s16 *, 0x22) == 0x100)) {
        M2C_FIELD(arg0, u8 *, 0x10) = (u8) (4 & M2C_FIELD(arg0, u8 *, 0x10));
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_0200c430(var_r0, arg1);
    }
    return var_r0;
}
