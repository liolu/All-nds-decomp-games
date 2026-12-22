#include "m2c.h"

s32 func_02008a40(); /* extern */
s32 func_02040d20();                       /* extern */
s32 func_020597c4();                                /* extern */
extern M2C_UNK data_020940d0;
extern M2C_UNK data_0209486c;
extern M2C_UNK data_021c0570;

s32 func_0207c6dc(void) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r5 = func_02040d20(&data_021c0570);
    var_r4 = 0;
    if (var_r5 != 0) {
        temp_r0 = func_020597c4();
        if ((temp_r0 != 2) && (temp_r0 != 3) && (temp_r0 != 4)) {

        } else {
            if (var_r5 != 0) {
                var_r5 = func_02008a40(var_r5, &data_020940d0, &data_0209486c, -1);
            }
            var_r4 = var_r5;
        }
    }
    return var_r4;
}
