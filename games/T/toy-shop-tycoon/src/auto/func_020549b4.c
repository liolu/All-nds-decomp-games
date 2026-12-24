/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02027174();
s32 func_0201adf4();
extern M2C_UNK data_020806b4;
extern M2C_UNK func_02054a28;

s32 func_020549b4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020806b4;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) arg2;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 8);
    var_r0                         = func_02027174(temp_r4 * 0xC, (s32) M2C_FIELD(arg0, u8 *, 4));
    if (var_r0 != 0) {
        var_r0 = func_0201adf4(var_r0, temp_r4, 0xC, 0, &func_02054a28, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
    return arg0;
}
