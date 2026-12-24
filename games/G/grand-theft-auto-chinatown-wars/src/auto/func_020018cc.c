/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001900();
u32 func_02001908();
M2C_UNK func_02001918();
s32 func_020018cc(u32 *arg0, s32 arg1) {
    s32 new_var;
    u32 temp_r1;
    s32 var_r4;
    u32 new_var2;
    new_var  = func_02001900();
    new_var2 = *arg0;
    temp_r1  = new_var2;
    var_r4   = new_var + temp_r1;
    *arg0    = temp_r1 + arg1;
    *arg0    = *arg0;
    *arg0    = ((*arg0) & (~3)) - (-4);
    if (((u32) (*arg0)) > func_02001908(arg0)) {
        func_02001918(arg0, 0);
        var_r4 = 0;
    }
    return var_r4;
}
