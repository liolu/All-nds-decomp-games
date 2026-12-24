/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02074c9c(void *arg0) {
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    if (*(s32 *) ((s8 *) var_r0 + (M2C_FIELD(var_r0, s32 *, 0x18) * 8)) != 0) {
        return 1;
    }
    var_r2 = 0;
loop_3:
    if (M2C_FIELD(var_r0, s32 *, 4) != 0) {
        return 1;
    }
    var_r2 += 1;
    var_r0 += 8;
    if (var_r2 >= 3) {
        return 0;
    }
    goto loop_3;
}
