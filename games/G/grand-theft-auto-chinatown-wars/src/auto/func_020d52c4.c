/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020d52c4(void *arg0, u32 arg1) {
    u32 var_r2;

    var_r2 = arg1;
loop_1:
    var_r2 += 1;
    if (var_r2 >= (u32) M2C_FIELD(arg0, u8 *, 0x94)) {
        var_r2 = 0;
    }
    if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x84) + (var_r2 * 0x1C)), u8 *, 0x18) == 0) {
        return var_r2;
    }
    if (var_r2 == arg1) {
        return 0xFFU;
    }
    goto loop_1;
}
