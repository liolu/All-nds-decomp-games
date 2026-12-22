#include "m2c.h"

s32 func_020a8fb4();                                /* extern */
s32 func_020aa304();                        /* extern */
s32 func_020b1f4c();                             /* extern */
extern s32 data_020f35e0;

s32 func_020b2e54(s32 arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = data_020f35e0;
    if (var_r0 == 0) {
        var_r0 = func_020a8fb4();
    }
    temp_r4 = func_020aa304(var_r0, arg0 + 0x124);
    if (temp_r4 & func_020b1f4c(arg0 + 0xE0)) {
        return 1;
    }
    return 0;
}
