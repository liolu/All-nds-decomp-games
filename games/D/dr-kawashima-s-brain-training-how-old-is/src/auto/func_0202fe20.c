#include "m2c.h"

u16 func_0202fe20(u8 *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r3;
    u16 var_ip;
    u8 *var_r0;
    u8 temp_r1;

    var_r0  = arg0;
    temp_r2 = arg1 - 2;
    var_ip  = 0;
    var_r3  = 0;
    if (temp_r2 > 0) {
        do {
            temp_r1 = *var_r0;
            var_r0 += 1;
            var_r3 += 1;
            var_ip += temp_r1;
        } while (var_r3 < temp_r2);
    }
    return (u16) (0xFFFF - var_ip);
}
