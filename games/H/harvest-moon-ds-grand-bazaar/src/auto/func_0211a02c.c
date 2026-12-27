#include "m2c.h"

s32 func_021217e4();                             /* extern */
s32 func_021217ec();                        /* extern */
M2C_UNK func_02121908();                    /* extern */
extern s32 data_02281110;

void func_0211a02c(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    if (func_021217e4(data_02281110) <= 0) {
        return;
    }
loop_3:
    if (arg0 == func_021217ec(data_02281110, var_r5)) {
        func_02121908(data_02281110, var_r5);
        return;
    }
    var_r5 += 1;
    if (var_r5 >= func_021217e4(data_02281110)) {
        return;
    }
    goto loop_3;
}
