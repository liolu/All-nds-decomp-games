#include "m2c.h"

u32 func_0204c120(s8 *arg0) {
    s32 temp_r2;
    u32 var_r3;
    u32 var_ip;

    var_ip = 0;
    if (*arg0 != 0x2A) {
        return -1U;
    }
    var_r3 = 0;
    do {
        temp_r2 = M2C_FIELD((arg0 + var_r3), s8 *, 1);
        var_r3 += 1;
        var_ip = (0xA * var_ip) + (temp_r2 - 0x30);
    } while (var_r3 < 9U);
    return var_ip;
}
