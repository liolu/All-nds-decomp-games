/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02022bd8();                                /* extern */
M2C_UNK func_0202a350();                /* extern */
s32 func_020c1560();                         /* extern */
M2C_UNK func_020c5e2c();            /* extern */

s32 func_0203699c(void *arg0) {
    s32 var_r5;
    void *var_r1;

    if (func_02022bd8() != 0) {
        return 1;
    }
    if (func_020c1560(0) != 0) {
        return 0;
    }
    func_0202a350(arg0 + 0x2588, 1);
    var_r1 = arg0;
    var_r5 = 0;
loop_5:
    if (M2C_FIELD(var_r1, s32 *, 0x2C0C) == 1) {
        func_020c5e2c(0x6D, 2);
        M2C_FIELD(arg0, s32 *, 0x2584) = (s32) M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x2B94);
        return 1;
    }
    var_r5 += 1;
    var_r1 += 0x2C;
    if (var_r5 >= 0x12) {
        return 0;
    }
    goto loop_5;
}
