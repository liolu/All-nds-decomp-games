/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020058d0();                        /* extern */

s32 func_02005a94(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    sp0    = arg1;
    var_r5 = 0;
    do {
        if (func_020058d0(var_r5 + 0xC4, arg0) != 0) {
            var_r4 += 1;
        }
        var_r5 += 1;
    } while (var_r5 < 0x50);
    if (arg2 != NULL) {
        *arg2 = var_r4;
    }
    if (var_r4 >= sp0) {
        return 1;
    }
    return 0;
}
