/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0209e904();                   /* extern */
s32 func_0209f890();                   /* extern */

s32 func_02125b40(void) {
    s32 sp0;
    s32 var_r10;
    s32 var_r9;

    var_r10 = 0;
    sp0     = 0;
loop_1:
    if ((func_0209f890(sp0, var_r10, sp0) != -1) || (func_0209f890(1, var_r10, 0) != -1)) {
        var_r9 = 0;
    loop_4:
        if ((func_0209e904(0, var_r10, var_r9) == 0) && (func_0209e904(1, var_r10, var_r9) == 0) &&
            (func_0209e904(2, var_r10, var_r9) == 0)) {
            return 0;
        }
        var_r9 += 1;
        if (var_r9 > 0x63) {
            goto block_9;
        }
        goto loop_4;
    }
block_9:
    var_r10 += 1;
    if (var_r10 >= 0x198) {
        return 1;
    }
    goto loop_1;
}
