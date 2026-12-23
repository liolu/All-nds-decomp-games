/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02037094();                                /* extern */
s32 func_020373ac();                                /* extern */
M2C_UNK func_020373cc();                    /* extern */
s32 func_02037694();   /* extern */
extern M2C_UNK func_0203f0b8;

s32 func_0203f0d8(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_020373ac();
    if (var_r4 == 0) {
        var_r4 = func_02037694(arg0, &func_0203f0b8, func_02037094(), arg0, arg1);
        if (var_r4 != 0) {
            func_020373cc(arg0, var_r4);
        }
    }
    return var_r4;
}
