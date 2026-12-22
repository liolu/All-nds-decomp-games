#include "m2c.h"

void *func_020ad570();                           /* extern */

s32 func_020ad5dc(void) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (M2C_FIELD(func_020ad570(var_r4), s32 *, 8) != 0) {
        var_r4 += 1;
        goto loop_1;
    }
    return var_r4;
}
