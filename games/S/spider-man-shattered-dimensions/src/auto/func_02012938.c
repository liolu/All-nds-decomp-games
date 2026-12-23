/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_0210cd90();                                /* extern */
u32 func_0210cdc0();                                /* extern */

s32 func_02012938(s32 arg0) {
    s32 var_r1;
    u32 var_r0;

    if (arg0 == 0) {
        var_r0 = func_0210cd90();
    } else {
        var_r0 = func_0210cdc0();
    }
    if (var_r0 <= 0x4000U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    return 0x400 >> var_r1;
}
