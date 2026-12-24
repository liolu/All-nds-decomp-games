#include "m2c.h"

s32 func_02055634();
s32 func_0205516c();
s32 func_02055320();
s32 func_02055650(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    int new_var2;
    s32 temp_r5;
    int new_var;
    temp_r4  = func_02055634(arg0);
    new_var2 = 0x1C;
    temp_r5  = (arg2 + 0x1C) + arg1;
    new_var  = func_02055320(func_0205516c(arg0 + temp_r5), 0) + new_var2;
    if (temp_r4 >= ((s32) (new_var + temp_r5))) {
        return 1;
    }
    return 0;
}
