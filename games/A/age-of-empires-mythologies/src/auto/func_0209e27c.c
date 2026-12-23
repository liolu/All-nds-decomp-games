/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e27c(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    do {
        var_r1 += 1;
        if (var_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0xC8)) {
            var_r1 = 0;
        }
    } while (M2C_FIELD((arg0 + (var_r1 * 8)), u8 *, 0xA0) != 0);
    return var_r1;
}
