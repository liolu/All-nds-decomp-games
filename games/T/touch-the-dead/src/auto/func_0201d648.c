/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201d648(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x1A0) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return (var_r0 * 2) - 1;
}
