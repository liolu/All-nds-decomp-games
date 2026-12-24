/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_ov062_02224d44();                /* extern */

u8 func_ov062_02224d18(void *arg0) {
    s32 var_r5;

    var_r5 = 0;
loop_1:
    if (M2C_FIELD(func_ov062_02224d44(arg0 + 0x30, var_r5), u8 *, 0x1C) != 0) {
        return 1U;
    }
    var_r5 += 1;
    if (var_r5 >= 6) {
        return M2C_FIELD(arg0, u8 *, 0x394);
    }
    goto loop_1;
}
