/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02090a1c(s32 arg0) {
    s32 temp_r3;
    s32 var_ip;

    var_ip = 0;
    do {
        temp_r3                      = (var_ip * 0xC) + arg0;
        M2C_FIELD(temp_r3, s32 *, 8) = 0;
        var_ip += 1;
        M2C_FIELD(temp_r3, s32 *, 0xC) = 0;
    } while (var_ip < 8);
}
