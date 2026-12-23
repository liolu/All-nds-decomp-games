/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
s32 func_0201a058();                        /* extern */
s32 func_0201a14c();                                /* extern */
M2C_UNK func_0201d15c();               /* extern */
s32 func_0201d21c();                        /* extern */
M2C_UNK func_0201d888();               /* extern */

void func_0201b028(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;

    func_02018e4c();
    temp_r0 = func_0201a14c();
    var_r5  = 0;
    if (temp_r0 > 0) {
        do {
            temp_r0_2 = func_0201a058(func_02018e4c(), var_r5);
            func_0201d15c(temp_r0_2, 1, func_0201d21c(temp_r0_2, 0));
            func_0201d15c(temp_r0_2, 3, func_0201d21c(temp_r0_2, 2));
            func_0201d888(temp_r0_2, 0, 1);
            var_r5 += 1;
        } while (var_r5 < temp_r0);
    }
}
