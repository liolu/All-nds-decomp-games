/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02142590(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r3;
    u8 temp_r4;
    s8 *new_var;
    s32 var_r5;
    s8 *new_var3;
    s8 *new_var2;
    if (0 != arg2) {
        var_r5 = 0;
        if (arg2 > 0) {
            do {
                new_var  = (s8 *) arg0;
                new_var  = new_var + var_r5;
                new_var2 = (s8 *) arg1;
                temp_r4  = *((u8 *) new_var);
                new_var3 = new_var2;
                temp_r3  = *((u8 *) (new_var3 + var_r5));
                if (temp_r4 != temp_r3) {
                    return temp_r4 - temp_r3;
                }
                var_r5 += 1;
            } while (var_r5 < arg2);
        }
    }
    return 0;
}
