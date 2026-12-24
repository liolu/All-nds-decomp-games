/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020579a4();
u32 func_02057b90(s32 arg0) {
    u32 var_r0;

    var_r0 = func_020579a4(arg0) + 2;
    if (var_r0 >= (u32) M2C_FIELD(arg0, u8 *, 0x8C)) {
        var_r0 -= M2C_FIELD(arg0, u8 *, 0x8C);
    }
    return var_r0;
}
