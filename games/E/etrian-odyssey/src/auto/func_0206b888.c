#include "m2c.h"

s32 func_0206b888(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r3;
    u8 var_r2;
    void *var_ip;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        if (arg0 == 0) {
            var_r2 = 6;
        } else {
            var_ip = arg0 + 0xF0;
            var_r3 = 0;
        loop_6:
            if ((M2C_FIELD(var_ip, s32 *, 4) != 0) && (var_r2 = M2C_FIELD(var_ip, u8 *, 0x3E), (var_r2 != 6))) {

            } else {
                var_r3 += 1;
                var_ip += 0x40;
                if (var_r3 >= 3) {
                    var_r2 = 6;
                } else {
                    goto loop_6;
                }
            }
        }
        if (((s32) var_r2 >= 3) && ((s32) var_r2 <= 5)) {
            return (s32) var_r2;
        }
        goto block_14;
    }
block_14:
    if (arg1 != 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    return M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0x270);
}
