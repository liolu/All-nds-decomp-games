/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f527c();
s32 func_020f5240();
s32 func_020ea194();
s32 func_020ed554(s32 arg0) {
    s32 var_r4;
    int new_var;
    var_r4  = 0;
    new_var = 1;
loop_1:
    if ((((var_r4 < ((s32) (*((u8 *) (((s8 *) arg0) + 0x392))))) && (func_020f527c(arg0 + 0x380, var_r4) != 0)) &&
         (((new_var << var_r4) & (((u32) ((*((u8 *) (((s8 *) arg0) + 0x391))) << 0x1C)) >> 0x1C)) ||
          (func_020f5240(arg0 + 0x380, var_r4) != 0))) &&
        (func_020ea194(arg0, var_r4) == 0xA)) {
        return 1;
    }

    var_r4 += 1;
    if (((u32) var_r4) >= 4U) {
        return 0;
    }
    goto loop_1;
}
