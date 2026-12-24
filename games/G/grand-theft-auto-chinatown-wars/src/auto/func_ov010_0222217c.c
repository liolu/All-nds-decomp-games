/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov010_0222217c(void *arg0) {
    s32 var_r2;
    s32 temp_r3;
    void *var_r0;
    var_r0  = arg0;
    temp_r3 = *((s32 *) (((s8 *) var_r0) + 0x48));
    var_r2  = 0;
loop_1:
    if (temp_r3 == (*((s32 *) (((s8 *) var_r0) + 0xC8)))) {
        return 1;
    }

    var_r2 += 1;
    var_r0 += 4;
    if (var_r2 >= 2) {
        return 0;
    }
    goto loop_1;
}
