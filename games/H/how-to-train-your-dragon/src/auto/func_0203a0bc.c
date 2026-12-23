/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203332c();                                /* extern */
s32 func_02033644();                                /* extern */
M2C_UNK func_02033664();                    /* extern */
s32 func_0203392c();   /* extern */
extern M2C_UNK func_0203a09c;

s32 func_0203a0bc(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_02033644();
    if (var_r4 == 0) {
        var_r4 = func_0203392c(arg0, &func_0203a09c, func_0203332c(), arg0, arg1);
        if (var_r4 != 0) {
            func_02033664(arg0, var_r4);
        }
    }
    return var_r4;
}
