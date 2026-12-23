/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020055d0();                         /* extern */
M2C_UNK func_0200560c();                         /* extern */

s32 func_02005498(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x20;
    func_020055d0(temp_r4);
    func_0200560c(temp_r4 + 0xC);
    return arg0;
}
