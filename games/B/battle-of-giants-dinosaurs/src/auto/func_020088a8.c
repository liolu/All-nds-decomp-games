/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020088a8(void *arg0, s32 arg1) {
    u16 temp_r1;
    u16 var_r2;

    M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) + arg1);
    temp_r1                      = M2C_FIELD(arg0, u16 *, 0xC);
    var_r2                       = M2C_FIELD(arg0, u16 *, 0x10);
    if ((u32) var_r2 > (u32) temp_r1) {
        var_r2 = temp_r1;
    }
    M2C_FIELD(arg0, u16 *, 0x10) = var_r2;
}
