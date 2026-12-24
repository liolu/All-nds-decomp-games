/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _u32_div_f();
s32 func_02058888(s32 arg0) {
    s32 var_r0;
    u8 temp_r1;

    var_r0  = _u32_div_f(M2C_FIELD(arg0, s16 *, 0x90) + 0x30, 0x60);
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x8C);
    if ((u32) var_r0 > (u32) temp_r1) {
        var_r0 = (s32) temp_r1;
    }
    return var_r0;
}
