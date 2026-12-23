/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020708ac();                    /* extern */
s32 *func_02072f30();               /* extern */
M2C_UNK func_0207364c();     /* extern */

s32 func_02073968(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 *temp_r0;
    s32 temp_r0_2;
    s32 var_r2;
    void *temp_r1;

    sp0     = arg3;
    temp_r0 = func_02072f30(arg0, arg1, arg3);
    if (*temp_r0 == 0) {
        return -1;
    }
    if (func_020708ac(temp_r0, func_02072f30(arg0, arg2, sp0)) == 0) {
        return -1;
    }
    func_0207364c(arg0, temp_r0, arg1, arg2);
    temp_r1   = M2C_FIELD(arg0, void **, 8);
    var_r2    = 1;
    temp_r0_2 = M2C_FIELD(temp_r1, s32 *, 0);
    if ((temp_r0_2 != 0) && ((temp_r0_2 != 1) || (M2C_FIELD(temp_r1, s32 *, 4) != 0))) {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        return 1;
    }
    return 0;
}
