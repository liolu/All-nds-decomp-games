#include "m2c.h"

u8 func_02030174();                                 /* extern */
extern u8 *data_020f0f84;

s32 func_0206f578(s32 arg0) {
    s32 var_r2;
    s32 var_r3;
    u8 *var_ip;
    u8 temp_r0;

    if (data_020f0f84 == NULL) {
        return 0;
    }
    temp_r0 = func_02030174(arg0);
    var_r2  = 0;
    var_r3  = 0;
    var_ip  = data_020f0f84;
loop_3:
    if (*var_ip == 0xFF) {
        data_020f0f84[var_r3] = temp_r0;
        var_r2                = 1;
    } else {
        var_r3 += 1;
        var_ip += 1;
        if (var_r3 < 3) {
            goto loop_3;
        }
    }
    return var_r2;
}
