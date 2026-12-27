/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0209a434();           /* extern */

s32 func_0211e134(M2C_UNK arg0) {
    s32 var_r7;

    var_r7 = 0;
loop_1:
    if (func_0209a434(0, arg0, var_r7) == 0) {
        return 0;
    }
    if (func_0209a434(1, arg0, var_r7) == 0) {
        return 0;
    }
    if (func_0209a434(2, arg0, var_r7) == 0) {
        return 0;
    }
    var_r7 += 1;
    if (var_r7 > 0x63) {
        return 1;
    }
    goto loop_1;
}
