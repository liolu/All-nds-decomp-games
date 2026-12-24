#include "m2c.h"

s32 func_020979f4(void *arg0, s32 arg1) {
    s32 var_r3;
    u8 temp_ip;

    temp_ip = M2C_FIELD(arg0, u8 *, 0x9C);
    var_r3  = 0;
    if ((s32) temp_ip > 0) {
        do {
            if (arg1 == M2C_FIELD((arg0 + var_r3), u8 *, 0x44)) {
                return 1;
            }
            var_r3 += 1;
        } while (var_r3 < (s32) temp_ip);
    }
    return 0;
}
