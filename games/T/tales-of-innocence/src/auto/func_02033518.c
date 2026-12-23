/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020136a8();                                /* extern */
M2C_UNK func_020136b8();                         /* extern */

void func_02033518(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        if ((M2C_FIELD(var_r5, s32 *, 4) != 0) && (arg1 == func_020136a8())) {
            func_020136b8(M2C_FIELD(var_r5, s32 *, 4));
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 8);
}
