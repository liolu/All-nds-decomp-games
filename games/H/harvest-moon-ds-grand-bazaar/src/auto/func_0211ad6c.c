#include "m2c.h"

M2C_UNK func_0211aa9c();                     /* extern */
s32 func_021217e4();                             /* extern */
M2C_UNK func_021217ec();                    /* extern */
extern s32 data_02281110;

void func_0211ad6c(void) {
    s32 var_r5;

    if ((data_02281110 == 0) || (func_021217e4() == 0)) {
        func_0211aa9c(0);
        return;
    }
    var_r5 = func_021217e4(data_02281110) - 1;
    if (var_r5 < 0) {
        return;
    }
    do {
        func_021217ec(data_02281110, var_r5);
        func_0211aa9c();
        var_r5 -= 1;
    } while (var_r5 >= 0);
}
