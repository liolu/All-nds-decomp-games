#include "m2c.h"

s32 func_020a9614();                                /* extern */

s32 func_020a963c(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_020a9614();
    if (temp_r0 & 4) {
        var_r4 = 4;
    } else if (temp_r0 & 2) {
        var_r4 = 2;
    } else if (temp_r0 & 1) {
        var_r4 = 1;
    }
    return var_r4;
}
