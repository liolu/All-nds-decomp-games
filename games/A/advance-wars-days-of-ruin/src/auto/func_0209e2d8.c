#include "m2c.h"

s32 func_02099320();                                /* extern */
void *func_0209e2c0();                  /* extern */

void *func_0209e2d8(M2C_UNK arg0) {
    s32 var_r5;
    void *temp_r4;

    var_r5 = 0;
loop_1:
    temp_r4 = func_0209e2c0(arg0, var_r5);
    if ((func_02099320() != 0) && (M2C_FIELD(temp_r4, u8 *, 0x5C) != 0)) {
        return temp_r4;
    }
    var_r5 += 1;
    if (var_r5 >= 2) {
        return NULL;
    }
    goto loop_1;
}
