/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_ov002_021d44fc;

s32 func_ov002_021d312c(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_ov002_021d44fc + (var_r3 * 4)))) {
        return var_r3;
    }
    var_r3 += 1;
    if (var_r3 >= 0x16) {
        return 0;
    }
    goto loop_1;
}
