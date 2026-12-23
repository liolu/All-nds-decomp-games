/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02062910(void *arg0) {
    s32 *temp_r2;
    u32 var_r3;
    void *var_r0;

    var_r0                        = arg0;
    var_r3                        = 0;
    M2C_FIELD(var_r0, s32 *, 0xC) = 0;
    temp_r2                       = var_r0 + 0xC;
loop_1:
    if (M2C_FIELD(var_r0, s32 *, 0x14) != 0) {
        var_r3 += 1;
        var_r0 += 4;
        *temp_r2 += 1;
        if (var_r3 < 5U) {
            goto loop_1;
        }
    }
}
