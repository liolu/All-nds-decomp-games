/* compiler: 2.0/sp2p2 -O4,s */
#include "m2c.h"

u32 func_020998ec();                  /* extern */
extern M2C_UNK data_020e2358;
extern M2C_UNK data_021105f8;

s32 func_020618f0(s32 arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = arg1;
    if ((var_r4 >= 2) && (var_r4 < 0xD) && (func_020998ec(&data_021105f8, (s16) var_r4) <= 1U)) {
        var_r4 = 0x20;
    }
    var_r2 = 0;
loop_5:
    if (var_r4 != M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020e2358 + (var_r2 * 8))), s16 *, 4)) {
        var_r2 += 1;
        if (var_r2 < 0x17) {
            goto loop_5;
        }
    }
    return *((M2C_UNK *) ((s8 *) &data_020e2358 + (var_r2 * 8)));
}
