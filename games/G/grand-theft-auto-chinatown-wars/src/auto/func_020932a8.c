/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209379c();
void func_01ff80c4();
void func_020932a8(s32 arg0, s32 arg1) {
    int new_var;
    s32 var_r4;
    new_var = 1;
    var_r4  = 0;
loop_1:
    if (func_0209379c(arg0, var_r4) != 0) {
        func_01ff80c4((var_r4 * 4) + (arg0 + 0x6C), arg1);
        *((u8 *) (((s8 *) arg0) + 0x81)) = (u8) ((new_var << var_r4) | (*((u8 *) (((s8 *) arg0) + 0x81))));
        return;
    }

    var_r4 += 1;
    if (var_r4 >= 3) {
        return;
    }
    goto loop_1;
}
