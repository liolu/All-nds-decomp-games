/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02013b78();
extern M2C_UNK data_020b6738;

s32 func_0204107c(s32 arg0, s32 arg1) {
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r5 = &data_020b6738;
    var_r4 = 0;
loop_1:
    if (func_02013b78(arg0, (s8 *) var_r5 + 4, arg1) == 0) {
        return 1;
    }
    var_r4 += 1;
    var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x10);
    if (var_r4 >= 0x20) {
        return 0;
    }
    goto loop_1;
}
