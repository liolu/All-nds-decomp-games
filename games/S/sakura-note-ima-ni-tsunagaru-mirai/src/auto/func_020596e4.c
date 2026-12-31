/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02057ba4();
s32 func_020591f8();
s32 func_0205924c();

s32 func_020596e4(s32 arg0) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = *(s32 *) ((u8 *) arg0 + 0x270);
    if (var_r1 >= 0) {
        goto done;
    }
    var_r2 = *(s32 *) ((u8 *) arg0 + 0x274);
    if (var_r2 >= 0) {
        var_r1 = var_r2;
        goto done;
    }
    if (func_02057ba4(arg0) != 0) {
        var_r1 = *(u16 *) ((u8 *) arg0 + 0x26C);
        goto done;
    }
    var_r1 = func_0205924c(arg0, func_020591f8(arg0));
    var_r1 += *(u16 *) ((u8 *) arg0 + 0x26C) * 8;
done:
    return var_r1;
}
