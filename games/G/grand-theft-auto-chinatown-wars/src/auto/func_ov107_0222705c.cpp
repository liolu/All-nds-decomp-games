/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov107_0222709c(...);
s32 func_ov107_02227054(...);
s32 func_ov107_02227094(...);
s32 func_ov107_0222705c(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = (s32) (0);
    if (func_ov107_0222709c(arg0 + 0x1c) > 0) {
        temp_r5 = (s32) (arg0 + 0x1c);
        do {
            if (func_ov107_02227094(func_ov107_02227054(temp_r5, var_r4)) != 0) {
                return (s32) (var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov107_0222709c(temp_r5));
    }
    return (s32) (-1);
}
}
