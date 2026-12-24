/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111314();
s32 func_021453f0();
s32 func_02126ce8();
extern M2C_UNK data_0217025c;

s32 func_02120fd0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    u16 temp_r1;

    temp_r1                   = (u16) arg1;
    M2C_FIELD(arg2, s8 *, 1)  = 2;
    var_r4                    = 0;
    M2C_FIELD(arg2, s16 *, 2) = (s16) ((u8) ((s32) temp_r1 >> 8) | (0xFF00 & (temp_r1 << 8)));
    if (arg0 == 0) {
        M2C_FIELD(arg2, s32 *, 4) = 0;
    } else {
        M2C_FIELD(arg2, s32 *, 4) = func_02111314(arg0);
    }
    if ((M2C_FIELD(arg2, s32 *, 4) == -1) && (func_021453f0(arg0, (s32) &data_0217025c) != 0)) {
        var_r4 = func_02126ce8(arg0);
        if (var_r4 == 0) {
            return 0;
        }
        M2C_FIELD(arg2, s32 *, 4) = (s32) * *M2C_FIELD(var_r4, s32 ***, 0xC);
        goto block_8;
    }
block_8:
    if (arg3 != 0) {
        *(M2C_UNK *) arg3 = var_r4;
    }
    return 1;
}
