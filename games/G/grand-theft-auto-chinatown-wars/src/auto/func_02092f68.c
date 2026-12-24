/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02092f68(void *arg0, s32 arg1) {
    s32 temp_r2;
    u32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
loop_1:
    temp_r2 = *M2C_FIELD(var_r0, s32 **, 0xC);
    if ((temp_r2 != 0) && (temp_r2 == arg1)) {
        return var_r3;
    }
    var_r3 += 1;
    var_r0 += 4;
    if (var_r3 >= 0xAU) {
        return 0xAU;
    }
    goto loop_1;
}
