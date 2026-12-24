#include "m2c.h"

s16 func_02097abc(void *arg0, s32 arg1) {
    s32 var_r3;
    s32 var_ip;

    var_r3 = -1;
    var_ip = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x9C) > 0) {
        do {
            if (arg1 == M2C_FIELD((arg0 + var_ip), u8 *, 0x44)) {
                var_r3 = var_ip;
            }
            var_ip += 1;
        } while (var_ip < (s32) M2C_FIELD(arg0, u8 *, 0x9C));
    }
    return (s16) var_r3;
}
