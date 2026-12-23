#include "m2c.h"

s32 func_ov008_020c69c0(s32 arg0) {
    s32 temp_r0;
    u8 var_r1;
    void *var_r2;

    var_r2 = arg0 + 0x18;
    var_r1 = 0;
loop_1:
    temp_r0 = M2C_FIELD(var_r2, s32 *, 8);
    if ((temp_r0 != 1) && (temp_r0 != 2)) {
        var_r1 += 1;
        var_r2 += 0x10;
        if ((u32) var_r1 < 0x40U) {
            goto loop_1;
        }
    }
    if (var_r1 == 0x40) {
        return 1;
    }
    return 0;
}
