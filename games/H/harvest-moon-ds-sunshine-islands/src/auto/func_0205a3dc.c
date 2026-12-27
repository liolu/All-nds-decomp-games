#include "m2c.h"

s32 func_0205a1a0();                             /* extern */
extern s32 data_020f57c0;

s32 func_0205a3dc(s32 arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r2;
    s32 var_r3;

    temp_r1 = (((arg0 * 9) + 0xA5) * 0xC) + func_0205a1a0(data_020f57c0);
    var_r3  = temp_r1;
    var_r2  = 0;
loop_1:
    if (M2C_FIELD(var_r3, s8 *, 1) & 2) {
        if (((u32) (M2C_FIELD(((var_r2 * 0xC) + temp_r1), s32 *, 4) * 2) >> 0x1F) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    var_r2 += 1;
    var_r3 += 0xC;
    if (var_r2 >= 9) {
        return -1;
    }
    goto loop_1;
}
