/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c00c();               /* extern */
s32 func_020cc8a8();                             /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_021421d8;

void func_0205a920(s32 arg0, s32 arg1) {
    s32 temp_r4;
    u32 var_r5;

    var_r5 = 0;
    do {
        temp_r4 = func_020cc8a8(arg0);
        if (var_r5 >= 0x21U) {
            func_021236c4(&data_021421d8);
            func_021219ac();
        }
        func_0205c00c(arg1, var_r5, temp_r4);
        var_r5 += 1;
    } while (var_r5 < 0x21U);
}
