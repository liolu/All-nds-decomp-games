#include "m2c.h"

s32 func_0200f16c();                                /* extern */

s32 func_0200f138(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if ((var_r4 <= 0) || (var_r4 >= 0x3E8)) {
        return 0x55;
    }
    if (func_0200f16c() == 0) {
        var_r4 = 0x55;
    }
    return var_r4;
}
