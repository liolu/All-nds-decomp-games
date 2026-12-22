/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_021349a0;

s32 func_02017d74(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == M2C_FIELD(((M2C_UNK *) ((s8 *) &data_021349a0 + (var_r3 * 4))), s32 *, 0x10)) {
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 4) {
        return 0;
    }
    goto loop_1;
}
