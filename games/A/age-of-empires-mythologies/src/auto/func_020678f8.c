/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cc7f8();                        /* extern */

void func_020678f8(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        M2C_FIELD(var_r5, s32 *, 0x28) = func_020cc7f8(arg1, 4);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 5);
}
