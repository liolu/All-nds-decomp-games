#include "m2c.h"

void *func_0205b32c();                              /* extern */
s32 func_0205bd14(s32, M2C_UNK, s32, s32);          /* extern */

s32 func_0205bcc0(M2C_UNK arg0) {
    s32 var_r5;

    var_r5 = 0;
loop_1:
    if (((s32) M2C_FIELD(func_0205b32c(), s32 *, 4) <= var_r5) && (func_0205bd14(var_r5, arg0, 0, 0) == 1)) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 >= 8) {
        return 0;
    }
    goto loop_1;
}
