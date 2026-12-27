/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0209a434();               /* extern */

s32 func_0211e050(void) {
    s32 var_r10;
    s32 var_r9;

    var_r10 = 0;
loop_1:
    var_r9 = 0;
loop_2:
    if ((func_0209a434(0, var_r10, var_r9) == 0) && (func_0209a434(1, var_r10, var_r9) == 0) &&
        (func_0209a434(2, var_r10, var_r9) == 0)) {
        var_r9 += 1;
        if (var_r9 > 0x63) {
            return 0;
        }
        goto loop_2;
    }
    var_r10 += 1;
    if (var_r10 >= 0x196) {
        return 1;
    }
    goto loop_1;
}
