#include "m2c.h"

s32 func_0204f800();                             /* extern */
M2C_UNK func_0204f808();                    /* extern */
M2C_UNK func_0207057c();                     /* extern */
extern s32 data_021cd454;

void func_0207084c(void) {
    s32 var_r5;

    if ((data_021cd454 == 0) || (func_0204f800() == 0)) {
        func_0207057c(0);
        return;
    }
    var_r5 = func_0204f800(data_021cd454) - 1;
    if (var_r5 < 0) {
        return;
    }
    do {
        func_0204f808(data_021cd454, var_r5);
        func_0207057c();
        var_r5 -= 1;
    } while (var_r5 >= 0);
}
