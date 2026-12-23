/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201cfe0(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x3B9AC9FFU) {
        var_r1 = 0x3B9AC9FF;
    }
    M2C_FIELD(arg0, u32 *, 0x14)  = var_r1;
    M2C_FIELD(arg0, u16 *, 0x256) = (u16) (u8) M2C_FIELD(arg0, u16 *, 0x256);
}
