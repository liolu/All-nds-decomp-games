/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02097758();       /* extern */
s32 func_020d5ae4();                        /* extern */
s32 func_020d5b20();                        /* extern */

s32 func_020d5b5c(void *arg0, u32 arg1) {
    s32 var_r5;
    s32 var_r5_2;

    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x13C) != 0x126) {
        return 0;
    }
    if (arg1 >= 7U) {
        return 0;
    }
    var_r5 = 0;
    do {
        func_02097758(arg0, 2, var_r5, func_020d5ae4(arg1, var_r5));
        var_r5 += 1;
    } while (var_r5 < 6);
    var_r5_2 = 0;
    do {
        func_02097758(arg0, 3, var_r5_2, func_020d5b20(arg1, var_r5_2));
        var_r5_2 += 1;
    } while (var_r5_2 < 6);
    return 1;
}
