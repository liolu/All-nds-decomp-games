/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205ee64();                             /* extern */

s32 func_02064280(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5 = arg0;
    var_r4 = 0;
    if (var_r5 == 0) {
        return 0;
    }
    var_r6 = 0;
    if (arg1 > 0) {
        do {
            if (func_0205ee64(var_r5) != 0) {
                var_r4 += 1;
            }
            var_r6 += 1;
            var_r5 += 0xC;
        } while (var_r6 < arg1);
    }
    return var_r4;
}
