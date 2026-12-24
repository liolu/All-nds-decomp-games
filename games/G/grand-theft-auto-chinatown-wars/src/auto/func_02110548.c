/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211051c();
s32 func_02110548(s32 arg0, s32 arg1, s32 arg2) {
    long long new_var;
    s32 var_r4;
    unsigned int new_var2;
    new_var2 = arg0;
    var_r4   = 0;
loop_1:
    if (0 != func_0211051c(arg0, arg1, arg2, var_r4)) {
        new_var = (var_r4 = 1);
        return (-new_var) & new_var2;
    }

    var_r4 = var_r4;
    var_r4 += 1;
    if (var_r4 >= 2) {
        return 0;
    }
    goto loop_1;
}
