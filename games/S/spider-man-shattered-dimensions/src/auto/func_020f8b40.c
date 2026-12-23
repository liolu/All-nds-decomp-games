/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c0();                             /* extern */
s32 func_020396d8();                             /* extern */
M2C_UNK func_020f8adc();                      /* extern */

void func_020f8b40(void *arg0) {
    u8 var_r0;

    if (((func_020396c0(arg0 + 0xC) != 0) && (func_020396d8(arg0 + 0xC) == 0)) ||
        ((func_020396c0(arg0 + 0x1C) != 0) && (func_020396d8(arg0 + 0x1C) == 0))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, u8 *, 6) = var_r0;
    if (M2C_FIELD(arg0, u8 *, 6) != 0) {
        func_020f8adc(arg0);
    }
}
