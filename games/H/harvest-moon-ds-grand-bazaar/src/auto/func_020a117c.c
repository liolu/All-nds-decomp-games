#include "m2c.h"

s32 func_0208cf1c();                             /* extern */
extern s32 data_02272510;

s32 func_020a117c(s32 arg0) {
    s32 var_r5;

    if (arg0 == -1) {
        return data_02272510;
    }
    if (data_02272510 != 0) {
        return 1;
    }
    var_r5 = 0;
    if (arg0 > 0) {
    loop_5:
        if ((var_r5 != 0) && (M2C_FIELD(&(&data_02272510)[func_0208cf1c(var_r5)], s32 *, 4) != 0x2040)) {
            return 0;
        }
        var_r5 += 1;
        if (var_r5 >= arg0) {
            goto block_9;
        }
        goto loop_5;
    }
block_9:
    if (data_02272510 == 0) {
        data_02272510 = 1;
    }
    return 1;
}
