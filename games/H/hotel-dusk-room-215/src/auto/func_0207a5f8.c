#include "m2c.h"

s32 func_0207a5f8(void *arg0) {
    s32 temp_r1;
    s32 var_r3;
    s32 var_ip;

    var_r3  = 0;
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x18) - 3;
    if (temp_r1 < 0) {
        return 0;
    }
    if (((s32) M2C_FIELD((arg0 + temp_r1), s8 *, 0x5F8) >= 0x10) && ((s32) M2C_FIELD((arg0 + temp_r1), s8 *, 0x5F8) < 0x30)) {
        var_ip = 0;
        do {
            if (M2C_FIELD((arg0 + var_ip), s8 *, 0x60A) == M2C_FIELD((arg0 + temp_r1), s8 *, 0x5F8)) {
                var_r3 |= 1 << var_ip;
            }
            var_ip += 1;
        } while (var_ip < 0x20);
    }
    return var_r3;
}
