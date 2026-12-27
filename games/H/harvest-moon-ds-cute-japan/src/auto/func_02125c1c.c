/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0209e904();                   /* extern */
s32 func_0209f890();               /* extern */

s32 func_02125c1c(void) {
    s32 var_r10;
    s32 var_r9;

    var_r10 = 0;
loop_1:
    if (((func_0209f890(0, var_r10, 0) != -1) || (func_0209f890(1, var_r10, 0) != -1)) && (var_r10 != 0x111) &&
        (var_r10 != 0x112) && (var_r10 != 0x113) && (var_r10 != 0x114) && (var_r10 != 0x115) && (var_r10 != 0x116) &&
        (var_r10 != 0x117) && (var_r10 != 0x118) && (var_r10 != 0x119) && (var_r10 != 0x11A) && (var_r10 != 0x11B) &&
        (var_r10 != 0x11C) && (var_r10 != 0x11D) && (var_r10 != 0x11E) && (var_r10 != 0x11F) && (var_r10 != 0x120) &&
        (var_r10 != 0x121) && (var_r10 != 0x122) && (var_r10 != 0x123) && (var_r10 != 0x124)) {
        var_r9 = 0;
    loop_24:
        if ((func_0209e904(0, var_r10, var_r9) == 0) && (func_0209e904(1, var_r10, var_r9) == 0) &&
            (func_0209e904(2, var_r10, var_r9) == 0)) {
            var_r9 += 1;
            if (var_r9 > 0x63) {
                return 0;
            }
            goto loop_24;
        }
        goto block_29;
    }
block_29:
    var_r10 += 1;
    if (var_r10 >= 0x198) {
        return 1;
    }
    goto loop_1;
}
