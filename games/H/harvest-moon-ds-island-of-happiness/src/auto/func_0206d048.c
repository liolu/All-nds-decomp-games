#include "m2c.h"

s32 func_ov008_021b9ba4();                       /* extern */
s32 func_ov008_021b9f14();              /* extern */

s32 func_0206d048(s32 arg0, M2C_UNK arg1) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r6 = -1;
    var_r7 = arg0 + 0x60;
    var_r5 = 0;
loop_1:
    if (func_ov008_021b9ba4(var_r7) != 0) {
        if (func_ov008_021b9f14(arg1, var_r7) != 0) {
            return -1;
        }
        goto block_6;
    }
    if (var_r6 == -1) {
        var_r6 = var_r5;
    }
block_6:
    var_r5 += 1;
    var_r7 += 0xC;
    if (var_r5 >= 0x1E) {
        return var_r6;
    }
    goto loop_1;
}
