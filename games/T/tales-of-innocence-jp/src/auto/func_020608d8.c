/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
s32 func_0201a754();              /* extern */
s32 func_0206aafc();                             /* extern */

s32 func_020608d8(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = arg1;
    do {
        var_r5 += 1;
        if (var_r5 >= (s32) M2C_FIELD(arg0, s32 *, 0x6D0)) {
            var_r5 = 0;
        }
        temp_r4 = func_02018e4c();
    } while (func_0201a754(temp_r4, func_0206aafc(var_r5), 0, 0) == 0);
    return var_r5;
}
