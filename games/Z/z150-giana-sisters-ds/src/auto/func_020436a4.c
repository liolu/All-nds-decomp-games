/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201fa18();                 /* extern */
s32 func_0202fc4c();                    /* extern */

void func_020436a4(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                      = func_0202fc4c(arg1, M2C_FIELD(arg0, u8 *, 8), 0);
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r0;
    func_0201fa18(temp_r0, arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
}
