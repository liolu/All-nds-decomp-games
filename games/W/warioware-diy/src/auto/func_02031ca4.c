/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202dde8();                             /* extern */
s32 func_02030964();                        /* extern */
s32 func_02030a34();               /* extern */

s32 func_02031ca4(s32 arg0) {
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    var_r6 = 0;
    var_r7 = 0;
    do {
        if ((func_02030964(arg0, var_r7) != 0) && (func_02030a34(arg0, var_r7, 0) != 0)) {
            var_r8 = 1;
            do {
                temp_r0 = func_0202dde8((var_r8 * 0x78) + ((var_r7 * 0x2D0) + (arg0 + 0xBB89)));
                var_r8 += 1;
                var_r6 += temp_r0;
            } while (var_r8 < 6);
        }
        var_r7 += 1;
    } while (var_r7 < 0xF);
    return var_r6;
}
