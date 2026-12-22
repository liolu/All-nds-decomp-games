#include "m2c.h"

s32 func_02073dc0();                                /* extern */

s32 func_02073dc8(s32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = -1;
    temp_r0 = func_02073dc0();
    if (arg3 > 0xACU) {
        if (arg2 < 0x28U) {
            if (arg1 != 0) {
                var_r4 = 0;
            }
        } else if (arg2 < 0x50U) {
            if (arg1 != 1) {
                var_r4 = 1;
            }
        } else if (arg2 < 0x78U) {
            if (arg1 != 2) {
                var_r4 = 2;
            }
        } else if ((arg2 < 0xA0U) && (arg1 != 3)) {
            var_r4 = 3;
        }
    }
    if (var_r4 >= temp_r0) {
        var_r4 = -1;
    }
    return var_r4;
}
