/* compiler: 1.2/base */
#include "m2c.h"

s16 func_020c48e8();     /* extern */
extern M2C_UNK data_02168b18;
extern M2C_UNK data_021969d8;
extern s32 data_021eeebc;

void func_020c4568(s32 arg0, s32 arg1) {
    s16 sp0;
    s32 temp_r4;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0xFFFF) {
        var_r1 = 0xFFFF;
    }
    sp0                                           = (s16) var_r1;
    temp_r4                                       = data_021eeebc + 0x7400;
    M2C_FIELD((temp_r4 + (arg0 * 2)), s16 *, 0xC) = func_020c48e8(&sp0, &data_021969d8, &data_02168b18);
}
