/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021047f0(s32 arg0) {
    u16 var_r0;

    var_r0 = arg0 ^ 0xFFFF;
    if (var_r0 == 0) {
        var_r0 = 0xFFFF;
    }
    return (s32) var_r0;
}
