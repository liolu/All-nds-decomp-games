#include "m2c.h"

M2C_UNK func_0202ab7c();                    /* extern */
s32 func_0209051c();                                /* extern */

void func_020905d8(void) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_0209051c();
    var_r5  = 1;
    do {
        func_0202ab7c(var_r5, temp_r4);
        var_r5 += 1;
    } while (var_r5 <= 0xB);
}
