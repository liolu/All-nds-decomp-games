#include "m2c.h"

u16 func_0207e468(s32 arg0, u8 *arg1, u32 arg2) {
    u16 var_r3;
    u32 var_ip;
    u8 *var_r1;
    u8 temp_r0;

    var_r1 = arg1;
    var_r3 = 0;
    var_ip = 0;
    if (var_ip < arg2) {
        do {
            temp_r0 = *var_r1;
            var_r1 += 1;
            var_ip += 1;
            var_r3 += temp_r0;
        } while (var_ip < arg2);
    }
    return (u16) ~var_r3;
}
