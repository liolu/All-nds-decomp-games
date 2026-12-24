/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200bf44(s32 arg0, s32 arg1) {
    s16 temp_r2;
    s32 var_r0;

    if (arg1 != 0x100) {
        M2C_FIELD(arg0, u8 *, 0x10) = (u8) (3 | M2C_FIELD(arg0, u8 *, 0x10));
    } else if (M2C_FIELD(arg0, s16 *, 0x16) == 0) {
        M2C_FIELD(arg0, u8 *, 0x10) = (u8) (4 & M2C_FIELD(arg0, u8 *, 0x10));
    }
    temp_r2                      = (s16) arg1;
    M2C_FIELD(arg0, s16 *, 0x20) = temp_r2;
    M2C_FIELD(arg0, s16 *, 0x22) = temp_r2;
    var_r0                       = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_0200bf44(var_r0, arg1);
    }
    return var_r0;
}
