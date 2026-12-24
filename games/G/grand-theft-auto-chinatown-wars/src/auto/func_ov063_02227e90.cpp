/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov063_02227ed4(...);
s32 func_ov063_02227e1c(...);
s32 func_ov063_02227ec8(...);
s32 func_ov063_02227e90(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = (s32) (0);
    if (func_ov063_02227ed4(arg0 + 0x1c) > 0) {
        temp_r5 = (s32) (arg0 + 0x1c);
        do {
            if (func_ov063_02227ec8(func_ov063_02227e1c(temp_r5, var_r4)) != 0) {
                return (s32) (var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov063_02227ed4(temp_r5));
    }
    return (s32) (-1);
}
}
