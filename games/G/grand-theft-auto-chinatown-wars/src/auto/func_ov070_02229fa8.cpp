/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov070_02226f08(...);
s32 func_ov070_02226f00(...);
s32 func_ov070_02229fe0(...);
s32 func_ov070_02229fa8(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = (s32) (0);
    if (func_ov070_02226f08(arg0 + 0x1c) > 0) {
        temp_r5 = (s32) (arg0 + 0x1c);
        do {
            if (func_ov070_02229fe0(func_ov070_02226f00(temp_r5, var_r4)) != 0) {
                return (s32) (var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov070_02226f08(temp_r5));
    }
    return (s32) (-1);
}
}
