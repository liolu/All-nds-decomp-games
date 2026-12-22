/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern M2C_UNK func_0200a040;

void func_020098cc(void *arg0, s16 arg1, u8 *arg2) {
    s32 var_r3;
    u8 *var_ip;
    u8 *var_r2;
    u8 temp_r1;

    var_r2                      = arg2;
    M2C_FIELD(arg0, s16 *, 0xA) = arg1;
    var_ip                      = arg0 + 0xC;
    var_r3                      = 4;
    do {
        temp_r1 = *var_r2;
        var_r2 += 1;
        var_r3 -= 1;
        *var_ip = temp_r1;
        var_ip += 1;
    } while (var_r3 != 0);
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_0200a040;
    M2C_FIELD(arg0, s8 *, 8)          = 1;
}
