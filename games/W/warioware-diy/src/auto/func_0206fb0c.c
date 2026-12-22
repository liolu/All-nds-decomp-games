#include "m2c.h"

s32 func_0204f800();                             /* extern */
s32 func_0204f808();                        /* extern */
M2C_UNK func_0204f924();                    /* extern */
extern s32 data_021cd454;

void func_0206fb0c(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    if (func_0204f800(data_021cd454) <= 0) {
        return;
    }
loop_3:
    if (arg0 == func_0204f808(data_021cd454, var_r5)) {
        func_0204f924(data_021cd454, var_r5);
        return;
    }
    var_r5 += 1;
    if (var_r5 >= func_0204f800(data_021cd454)) {
        return;
    }
    goto loop_3;
}
