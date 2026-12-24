/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020d628c;

s32 func_0206a248(void) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if ((M2C_FIELD(&data_020d628c, s32 *, 0) == var_r3) || (M2C_FIELD(&data_020d628c, s32 *, 4) == var_r3) ||
        (M2C_FIELD(&data_020d628c, s32 *, 8) == var_r3)) {
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 0x1A) {
        return 0;
    }
    goto loop_1;
}
