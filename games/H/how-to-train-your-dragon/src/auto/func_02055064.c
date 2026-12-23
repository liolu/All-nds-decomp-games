/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054a3c();                             /* extern */
s32 func_02055090();                   /* extern */

s32 func_02055064(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (arg1 == func_02055090(arg0, var_r4, func_02054a3c(arg0))) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 6) {
        return 0;
    }
    goto loop_1;
}
