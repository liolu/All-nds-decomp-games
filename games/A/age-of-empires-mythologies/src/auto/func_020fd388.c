/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
s32 func_020ee990();                        /* extern */
M2C_UNK func_020eea38();                    /* extern */
extern s32 data_02160fec;

void func_020fd388(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020ee98c(data_02160fec) > 0) {
    loop_2:
        if (arg0 == func_020ee990(data_02160fec, var_r4)) {
            func_020eea38(data_02160fec, var_r4);
            return;
        }
        var_r4 += 1;
        if (var_r4 >= func_020ee98c(data_02160fec)) {

        } else {
            goto loop_2;
        }
    }
}
