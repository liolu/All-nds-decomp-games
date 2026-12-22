/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020365b4();           /* extern */

s32 func_020367a4(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    u16 var_r5;

    var_r5 = 0;
loop_1:
    if (func_020365b4(arg0, (var_r5 * 0xC) + arg1, arg2) == 0) {
        return 0;
    }
    var_r5 += 1;
    if ((u32) var_r5 >= 2U) {
        return 1;
    }
    goto loop_1;
}
