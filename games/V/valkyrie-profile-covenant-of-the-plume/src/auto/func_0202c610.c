/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202c5f4();
s32 func_0202c1b8();
s32 func_0202c32c();
s32 func_0202c610(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    int new_var2;
    s32 temp_r5;
    int new_var;
    temp_r4  = func_0202c5f4(arg0);
    new_var2 = 0x1C;
    temp_r5  = (arg2 + 0x1C) + arg1;
    new_var  = func_0202c32c(func_0202c1b8(arg0 + temp_r5), 0) + new_var2;
    if (temp_r4 >= ((s32) (new_var + temp_r5))) {
        return 1;
    }
    return 0;
}
