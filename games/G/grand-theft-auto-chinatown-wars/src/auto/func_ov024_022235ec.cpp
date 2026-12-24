/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov024_0222320c(...);
s32 func_ov024_02223204(...);
s32 func_ov024_02223624(...);
s32 func_ov024_022235ec(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = (s32) (0);
    if (func_ov024_0222320c(arg0 + 0x48) > 0) {
        temp_r5 = (s32) (arg0 + 0x48);
        do {
            if (func_ov024_02223624(func_ov024_02223204(temp_r5, var_r4)) != 0) {
                return (s32) (var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov024_0222320c(temp_r5));
    }
    return (s32) (-1);
}
}
