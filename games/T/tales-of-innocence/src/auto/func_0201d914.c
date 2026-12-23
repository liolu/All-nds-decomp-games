/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d914(void *arg0) {
    s32 var_r0;

    var_r0 = (s32) M2C_FIELD(arg0, u8 *, 0x66) >> 4;
    if (var_r0 >= 0xF) {
        var_r0 = -1;
    }
    return var_r0;
}
