/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffc0e4();                   /* extern */

s32 func_02075d8c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;

    var_r1 = -1;
    if (arg2 == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r0 != 0) {
            var_r1 = func_01ffc0e4(temp_r0, M2C_FIELD(arg0, s32 *, 0xC), arg1);
        }
    } else {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r0_2 != 0) {
            var_r1 = func_01ffc0e4(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x10), arg1);
        }
    }
    if (var_r1 < 0) {
        return 1;
    }
    return 0;
}
