/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
M2C_UNK func_020ee990();                    /* extern */
M2C_UNK func_020fda1c();                         /* extern */
extern s32 data_02160fec;

void func_020fdbd4(void) {
    s32 var_r5;

    if ((data_02160fec == 0) || (func_020ee98c() == 0)) {
        func_020fda1c(0);
        return;
    }
    var_r5 = func_020ee98c(data_02160fec) - 1;
    if (var_r5 >= 0) {
        do {
            func_020ee990(data_02160fec, var_r5);
            func_020fda1c();
            var_r5 -= 1;
        } while (var_r5 >= 0);
    }
}
