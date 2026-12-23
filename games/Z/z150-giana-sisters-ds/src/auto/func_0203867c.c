/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202b398();                             /* extern */
M2C_UNK func_0202b39c();     /* extern */
s32 func_0203971c();                                /* extern */

void func_0203867c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r7;

    temp_r7                   = func_0202b398(arg3);
    M2C_FIELD(arg0, s32 *, 8) = func_0203971c();
    func_0202b39c(arg1 << 0x11, arg2, M2C_FIELD(arg0, s32 *, 8), temp_r7, 0);
    M2C_FIELD(arg0, s16 *, 4) = 0;
}
