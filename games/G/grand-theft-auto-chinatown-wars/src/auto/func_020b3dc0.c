/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
s32 func_020b3dc0(s32 arg0, u32 arg1) {
    s8 *new_var2;
    s32 var_r0;
    u32 new_var;
    new_var2 = (((s8 *) func_020b2af8(arg0)) + 0x48) + ((arg1 >> 5) * 4);
    new_var  = (u32) (*((s32 *) new_var2));
    new_var  = new_var >> (0x1F & arg1);
    var_r0   = 1;
    if (!(1 & new_var)) {
        var_r0 = 0;
    }
    return var_r0;
}
