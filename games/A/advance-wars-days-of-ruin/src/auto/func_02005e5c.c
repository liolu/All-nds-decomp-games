#include "m2c.h"

M2C_UNK func_020058a0();                            /* extern */
s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */

void func_02005e5c(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0200751c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020058a0();
    func_02007530(temp_r4);
}
