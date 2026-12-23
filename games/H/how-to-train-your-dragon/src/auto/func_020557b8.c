/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054a3c();                                /* extern */

void func_020557b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r2 = arg2;
    var_r4 = arg1;
    if (var_r2 >= 6) {
        var_r2 = func_02054a3c();
    }
    if (var_r4 <= 0) {
        var_r4 = 0;
    }
    if (var_r4 > 0x64) {
        var_r4 = 0x64;
    }
    M2C_FIELD((arg0 + (0x1C * var_r2)), s8 *, 0xE6) = (s8) var_r4;
}
