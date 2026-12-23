/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0207a960(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 0x42;
    if (arg1 == 0) {
        var_r2 = 0x53;
    }
    return (arg0 << 0x18) + (var_r2 << 0x10) + 0x5350;
}
