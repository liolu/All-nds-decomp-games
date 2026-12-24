/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212f7ec(s32 arg0, s32 arg1) {
    s8 *new_var2;
    s8 *new_var;
    s32 var_r4;
    var_r4   = 0;
    new_var  = (s8 *) arg0;
    new_var2 = (s8 *) arg1;
loop_1:
    if ((*((u8 *) (new_var + var_r4))) != (*((u8 *) (new_var2 + var_r4)))) {
        return 0;
    }

    var_r4 = var_r4 + 1;
    if (var_r4 >= 6) {
        return 1;
    }
    goto loop_1;
}
