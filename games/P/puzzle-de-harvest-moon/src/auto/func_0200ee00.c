/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_0200ee00(s32 arg0, s32 arg1) {
    u32 var_ip;
    void *temp_r3;

    var_ip = 0;
loop_1:
    temp_r3 = arg0 + (var_ip * 4);
    if (M2C_FIELD(temp_r3, s32 *, 0x14) == 0) {
        M2C_FIELD(temp_r3, s32 *, 0x14) = arg1;
        return;
    }
    var_ip += 1;
    if (var_ip >= 0xAU) {
        return;
    }
    goto loop_1;
}
