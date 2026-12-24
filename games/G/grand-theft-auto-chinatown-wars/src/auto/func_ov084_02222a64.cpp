/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov084_02222aa4(...);
s32 func_ov084_022228c0(...);
s32 func_ov084_02222a9c(...);
s32 func_ov084_02222a64(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = (s32) (0);
    if (func_ov084_02222aa4(arg0 + 0x1c) > 0) {
        temp_r5 = (s32) (arg0 + 0x1c);
        do {
            if (func_ov084_02222a9c(func_ov084_022228c0(temp_r5, var_r4)) != 0) {
                return (s32) (var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov084_02222aa4(temp_r5));
    }
    return (s32) (-1);
}
}
