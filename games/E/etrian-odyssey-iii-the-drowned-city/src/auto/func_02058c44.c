/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */

s32 func_02058c44(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 var_lr;
    s8 var_ip;
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = func_0204a6e8();
    if (arg1 == 1) {
        var_lr = arg0 + 0x3C8;
    } else {
        var_lr = arg0 + 0x4C4;
    }
    var_ip = 0;
loop_4:
    temp_r3 = (var_ip * 0x54) + var_lr;
    temp_r1 = M2C_FIELD(temp_r3, u8 *, 1);
    if ((temp_r1 != 0) && (arg2 == temp_r1)) {
        M2C_FIELD(temp_r0, s8 *, 0x1F1E) = var_ip;
        return temp_r3;
    }
    var_ip += 1;
    if ((s32) var_ip >= 3) {
        return 0;
    }
    goto loop_4;
}
