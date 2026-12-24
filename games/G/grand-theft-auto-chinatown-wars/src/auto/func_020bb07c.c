/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b376c();
u32 func_020b3784();
s32 func_020b66b4();
extern M2C_UNK data_021ebff0;
u32 func_020bb07c(s32 arg0, s32 arg1) {
    u32 var_r4;
    unsigned int new_var;
    var_r4  = 0;
    new_var = 0U;
    if (func_020b3784(&data_021ebff0) > new_var) {
        do {
            func_020b376c(&data_021ebff0, var_r4);
            if (arg1 == func_020b66b4()) {
                return var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < func_020b3784(&data_021ebff0));
    }
    return -1U;
}
