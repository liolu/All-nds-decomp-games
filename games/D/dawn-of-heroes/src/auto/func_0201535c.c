/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201535c(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x11C) != 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0xA0) - 0x200;
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 0xA0);
    }
    return (s32) (var_r1 + ((u32) (var_r1 >> 9) >> 0x16)) >> 0xA;
}
