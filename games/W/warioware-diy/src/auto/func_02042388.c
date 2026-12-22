/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ea20();                /* extern */

void func_02042388(s32 arg0, s32 arg1) {
    M2C_UNK var_r5;
    s32 temp_r0;
    s32 var_r4;

    if (arg1 == 1) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x288);
        if (temp_r0 != 0) {
            func_0200ea20(temp_r0, var_r5);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
