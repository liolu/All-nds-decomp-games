/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210f53c(s32 arg0) {
    s32 var_r2;
    int new_var2;
    s8 *new_var;
    var_r2   = 0;
    new_var2 = 0;
    new_var  = (s8 *) arg0;
loop_1:
    if ((*((u8 *) (new_var + var_r2))) != new_var2) {
        return 1;
    }

    var_r2 += 1;
    if (var_r2 >= 32) {
        return new_var2;
    }
    goto loop_1;
}
