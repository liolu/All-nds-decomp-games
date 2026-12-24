/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021050c8();
s32 func_02104f04();
s32 func_02101840(s32 arg0) {
    u8 *sp0;
    s32 temp_r0;
    s32 var_r0;
    u8 *var_r3;

    temp_r0 = func_021050c8((s32) &sp0);
    var_r0  = 0;
    if (temp_r0 > 0) {
        var_r3 = sp0;
    loop_2:
        if (arg0 != *var_r3) {
            var_r0 += 1;
            var_r3 += 1;
            if (var_r0 < temp_r0) {
                goto loop_2;
            }
        }
    }
    if (var_r0 == temp_r0) {
        return 0;
    }
    return func_02104f04(var_r0, temp_r0);
}
