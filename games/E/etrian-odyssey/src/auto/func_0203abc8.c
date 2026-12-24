#include "m2c.h"

s32 func_02039424();                                /* extern */

s32 func_0203abc8(void) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u8 temp_ip;

    temp_r0 = func_02039424();
    var_r4  = 0;
    var_r6  = temp_r0;
    do {
        var_r5 = 0;
    loop_2:
        temp_ip = M2C_FIELD((var_r6 + var_r5), u8 *, 0x648);
        var_r5 += 1;
        if (temp_ip != 0xFF) {
            M2C_FIELD(((temp_ip * 0x64) + temp_r0), s8 *, 0x49) = 0;
        }
        if (var_r5 < 3) {
            goto loop_2;
        }
        var_r4 += 1;
        var_r6 += 3;
    } while (var_r4 < 2);
    return 1;
}
