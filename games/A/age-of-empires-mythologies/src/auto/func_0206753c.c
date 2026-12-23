/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
M2C_UNK func_020cc838();               /* extern */

void func_0206753c(void *arg0, s32 arg1) {
    s32 temp_r6;
    u32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        temp_r6 = M2C_FIELD(var_r5, s32 *, 4);
        func_020cc838(arg1, temp_r6, func_02017714(5));
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 5U);
}
