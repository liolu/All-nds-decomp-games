/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();                             /* extern */
s32 func_02110b94();                        /* extern */
M2C_UNK func_02110c3c();                    /* extern */
extern s32 data_021f335c;

void func_0211ffe4(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02110b90(data_021f335c) > 0) {
    loop_2:
        if (arg0 == func_02110b94(data_021f335c, var_r4)) {
            func_02110c3c(data_021f335c, var_r4);
            return;
        }
        var_r4 += 1;
        if (var_r4 >= func_02110b90(data_021f335c)) {

        } else {
            goto loop_2;
        }
    }
}
