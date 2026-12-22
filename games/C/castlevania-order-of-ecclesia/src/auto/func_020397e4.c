/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02033228();                             /* extern */
extern M2C_UNK data_02149020;
extern M2C_UNK data_0214903c;

s32 func_020397e4(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
loop_1:
    if (arg0 == func_02033228(M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02149020 + (var_r5 * 4))), s32 *, 0xC))) {
        return *((M2C_UNK *) ((s8 *) &data_0214903c + (var_r5 * 4)));
    }
    var_r5 += 1;
    if (var_r5 >= 2) {
        return -1;
    }
    goto loop_1;
}
