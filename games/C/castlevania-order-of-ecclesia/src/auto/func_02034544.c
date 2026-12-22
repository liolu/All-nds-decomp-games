#include "m2c.h"

s32 func_02034104();                                /* extern */
s32 func_0203416c();                                /* extern */
s32 func_02034200();                    /* extern */
s32 func_020342e8();           /* extern */

s16 func_02034544(M2C_UNK arg0, s32 arg1) {
    s16 var_r0;
    s32 var_r4;
    s32 var_r5;

    if (func_02034104() != 0) {
        var_r0 = func_0203416c() - ((s32) (arg1 + ((u32) (arg1 >> 0xB) >> 0x14)) >> 0xC);
        if ((s32) var_r0 < 0) {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (func_02034200(arg0, arg1) != 0) {
        return 0;
    }
    var_r4 = 8;
    var_r5 = 0x8000;
loop_7:
    if (func_02034200(arg0, arg1 + var_r5) != 0) {
        return (s16) (var_r4 + func_020342e8(arg0, arg1 + (var_r4 << 0xC), 2));
    }
    var_r4 += 8;
    var_r5 += 0x8000;
    if (var_r4 >= 0x20) {
        return 0;
    }
    goto loop_7;
}
