/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov076_02221410();
s32 func_ov076_022219b8();
s32 func_ov076_022216c0();
s32 func_ov076_0222169c();
s32 func_ov076_02221414();
s32 func_ov076_022223dc(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 temp_r7;
    s32 temp_r0_2;
    s32 temp_r0;
    s32 sp0;

    temp_r0_2 = func_ov076_02221410(arg0);
    sp0       = temp_r0_2;
    temp_r7   = func_ov076_022219b8(temp_r0_2);
    var_r4    = func_ov076_022216c0(arg0);
    if (var_r4 > 0) {
        do {
            var_r4 -= 1;
            temp_r0 = func_ov076_0222169c(sp0, var_r4);
            if ((func_ov076_02221414(temp_r0) != 0) && ((arg1 == 0) || (temp_r0 != temp_r7))) {
                return temp_r0;
            }
        } while (var_r4 > 0);
    }
    return 0;
}
