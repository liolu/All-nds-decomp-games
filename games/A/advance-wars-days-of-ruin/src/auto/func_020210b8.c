#include "m2c.h"

s32 func_0201a4a8();                                /* extern */
s32 func_02020bf4();                             /* extern */
M2C_UNK func_02020c28();                         /* extern */
M2C_UNK func_02020f30();                            /* extern */
s32 func_02021010();                                /* extern */
M2C_UNK func_02029828();                     /* extern */
extern s32 data_02138acc;

s32 func_020210b8(void) {
    s32 var_r4;

    if (data_02138acc != 0) {
        var_r4 = func_02021010();
        if (var_r4 == 0) {
            func_02020c28(data_02138acc);
            if (func_02020bf4(data_02138acc) != 0) {
                data_02138acc = 0;
            }
            var_r4 = -0x1A;
        }
        func_02020f30();
    } else if (func_0201a4a8() == 0) {
        var_r4 = -0x1A;
    } else {
        func_02029828(0);
        var_r4 = 0;
    }
    return var_r4;
}
