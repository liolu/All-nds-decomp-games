/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021425d4(s32 arg0) {
    s32 var_r3;
    u32 temp_r0;
    var_r3  = 0;
    temp_r0 = arg0 - 9;
    if ((temp_r0 <= 0x17U) && ((1 << temp_r0) & 0x80001F)) {
        var_r3 = 1;
    }
    return var_r3;
}
