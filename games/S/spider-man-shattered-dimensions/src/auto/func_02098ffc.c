/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02098ffc(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r0;

    var_r0  = arg0;
    temp_r4 = arg1 & 4;
    if ((temp_r4 != 0) && !(8 & arg1)) {
        var_r0 = 0xFFFFFEFF & (0x80 | var_r0);
    } else if ((arg1 & 8) && (temp_r4 == 0)) {
        var_r0 = (var_r0 | 0x100) & ~0x80;
    }
    temp_r3 = arg1 & 1;
    if ((temp_r3 != 0) && !(2 & arg1)) {
        return (var_r0 | 0x20) & ~0x40;
    }
    if ((arg1 & 2) && (temp_r3 == 0)) {
        var_r0 = (var_r0 | 0x40) & ~0x20;
    }
    return var_r0;
}
