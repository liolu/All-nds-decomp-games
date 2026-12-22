/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030260(s32 arg0, s32 arg1) {
    s32 var_ip;
    s8 temp_r3;
    void *temp_r2;

    if (arg1 == 0) {
        return 0;
    }
    var_ip = 0;
    do {
        temp_r3 = M2C_FIELD((arg1 + var_ip), s8 *, 0xE5F6);
        temp_r2 = arg0 + var_ip + 0xE000;
        var_ip += 1;
        M2C_FIELD(temp_r2, s8 *, 0x5F6) = temp_r3;
    } while (var_ip < 0xF);
    return 1;
}
