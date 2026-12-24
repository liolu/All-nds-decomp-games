/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cb354(void *arg0, s32 arg1) {
    s32 var_r4;
    void **temp_r0;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
loop_1:
    temp_r0 = M2C_FIELD(var_r5, void ***, 0x14);
    if ((temp_r0 != NULL) && (arg1 == M2C_FIELD(*temp_r0, s32 (**)(), 0x1C)(temp_r0))) {
        return 1;
    }
    var_r4 += 1;
    var_r5 += 4;
    if (var_r4 >= 0xB) {
        return 0;
    }
    goto loop_1;
}
