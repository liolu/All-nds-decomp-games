#include "m2c.h"

s32 func_0200edd8();                                /* extern */
s32 func_0200f558();                                /* extern */
M2C_UNK func_0202d2b8();                            /* extern */
extern s32 data_020d88ac;

s32 func_0202c9e0(void) {
    s32 var_r4;

    var_r4 = 1;
    if ((data_020d88ac != 0) && (data_020d88ac != 1)) {

    } else if (func_0200f558() != 0) {
        var_r4        = 0;
        data_020d88ac = -1;
        func_0202d2b8();
    } else if (func_0200edd8() == 6) {
        var_r4 = 3;
    } else if (func_0200edd8() == 1) {
        var_r4        = 2;
        data_020d88ac = -1;
        func_0202d2b8();
    }
    return var_r4;
}
