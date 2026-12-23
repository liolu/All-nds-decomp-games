/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02095c78();     /* extern */
M2C_UNK func_02095c9c();                 /* extern */
s32 func_020b12bc();        /* extern */

void func_02095c20(void *arg0) {
    s32 temp_r0;
    s32 temp_r3;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        M2C_FIELD(arg0, s8 *, 0x28C) = 1;
        temp_r0                      = func_020b12bc(M2C_FIELD(arg0, s32 *, 0xDC), arg0 + 8, 0x64, arg0 + 0xD0);
        if (temp_r0 != 0) {
            func_02095c9c(arg0, temp_r0);
            return;
        }
        temp_r3 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 4) =
            (s32) (M2C_FIELD(arg0, s32 *, 4) + func_02095c78(arg0, arg0 + 0xFC + (temp_r3 * 2), 0x64 - temp_r3, arg0 + 8));
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    }
}
