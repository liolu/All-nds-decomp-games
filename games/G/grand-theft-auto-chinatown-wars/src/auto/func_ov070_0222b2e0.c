/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov070_02227428();                       /* extern */
s32 func_ov070_02229268();                  /* extern */
s32 func_ov070_02229270();                       /* extern */

s32 func_ov070_0222b2e0(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;
    s32 var_r6;

    var_r6 = 0;
    var_r4 = 0;
    if (func_ov070_02229270(arg0 + 0x1C) > 0) {
        temp_r5 = arg0 + 0x1C;
        do {
            if (func_ov070_02227428(func_ov070_02229268(temp_r5, var_r4) + 0x1C) != 0) {
                var_r6 += 1;
            }
            var_r4 += 1;
        } while (var_r4 < func_ov070_02229270(temp_r5));
    }
    return var_r6;
}
