#include "m2c.h"

void func_0209dfb0();
s32 func_0209df74(s32 arg0) {
    s8 *new_var;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    new_var   = (s8 *) arg0;
    temp_r0_2 = *((s32 *) (0x2234 + new_var));
    var_r5    = 0;
    if (temp_r0_2 <= 0) {
        return temp_r0_2;
    }
    do {
        func_0209dfb0(arg0, var_r5);
        temp_r0 = *((s32 *) (new_var + 0x2234));
        var_r5 += 1;
    } while (var_r5 < temp_r0);
    return temp_r0;
}
