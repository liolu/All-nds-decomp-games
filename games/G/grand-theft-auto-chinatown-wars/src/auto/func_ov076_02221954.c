/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov076_02221410();
s32 func_ov076_022219b8();
s32 func_ov076_022216c0();
s32 func_ov076_02221694();
s32 func_ov076_0222169c();
s32 func_ov076_02221414();
s32 func_ov076_02221954(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;

    sp0    = func_ov076_022219b8(func_ov076_02221410(arg0));
    var_r4 = func_ov076_022216c0(arg0);
    if (var_r4 < (s32) (func_ov076_02221694(func_ov076_02221410(arg0)) - 1)) {
        do {
            var_r4 += 1;
            temp_r0 = func_ov076_0222169c(func_ov076_02221410(arg0), var_r4);
            if ((func_ov076_02221414(temp_r0) != 0) && ((arg1 == 0) || (temp_r0 != sp0))) {
                return temp_r0;
            }
        } while (!(var_r4 >= (s32) (func_ov076_02221694(func_ov076_02221410(arg0)) - 1)));
    }
    return 0;
}
