/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov106_022235dc();
s32 func_ov106_022235c8();
s32 func_ov106_02223358();
s32 func_ov106_02224a8c();
s32 func_ov106_02224a44(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov106_022235dc(arg0) > 0) {
        do {
            if ((func_ov106_02223358(func_ov106_022235c8(arg0, var_r4)) != 0) &&
                (arg1 == func_ov106_02224a8c(func_ov106_022235c8(arg0, var_r4)))) {
                return var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < func_ov106_022235dc(arg0));
    }
    return -1;
}
