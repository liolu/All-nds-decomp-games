/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020321a8();                             /* extern */
M2C_UNK func_0210d62c();               /* extern */

s32 func_02033334(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                      = func_020321a8(arg1);
    M2C_FIELD(arg0, s32 *, 0xAC) = temp_r0;
    func_0210d62c(temp_r0, arg0 + 0xB0, 0x40);
    return 1;
}
