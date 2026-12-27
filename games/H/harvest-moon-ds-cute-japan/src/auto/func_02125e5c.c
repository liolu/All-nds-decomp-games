/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0209e904();           /* extern */

s32 func_02125e5c(M2C_UNK arg0) {
    s32 var_r6;

    var_r6 = 0;
loop_1:
    if (func_0209e904(0, arg0, var_r6) == 0) {
        return 0;
    }
    if (func_0209e904(1, arg0, var_r6) == 0) {
        return 0;
    }
    var_r6 += 1;
    if (var_r6 > 0x63) {
        return 1;
    }
    goto loop_1;
}
