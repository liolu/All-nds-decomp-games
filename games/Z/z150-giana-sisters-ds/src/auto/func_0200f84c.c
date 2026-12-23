/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203d67c();                             /* extern */
M2C_UNK func_02041908();                    /* extern */
M2C_UNK func_020419d8();               /* extern */

void func_0200f84c(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0203d67c(M2C_FIELD(arg0, s32 *, 0x10));
    func_020419d8(temp_r0, 0, 1);
    func_02041908(temp_r0, 5);
}
