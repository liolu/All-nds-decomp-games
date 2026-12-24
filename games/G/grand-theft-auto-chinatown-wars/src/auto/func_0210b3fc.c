/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210b3fc(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (0x8000 & var_r0) {
        var_r0 &= 0xFFFF7FFF;
    }
    return var_r0;
}
