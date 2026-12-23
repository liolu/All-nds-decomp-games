/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020025a0();                    /* extern */
M2C_UNK func_02013f54();               /* extern */
s32 func_0205351c();                                /* extern */
s32 func_020811f0();                                /* extern */

void func_0200cd6c(void *arg0) {
    s32 temp_r0;

    if (func_020811f0() == 1) {
        func_02013f54(1, 0xEC, 4);
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x1C) - func_0205351c();
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    if (temp_r0 < 0) {
        func_020025a0(0, 0);
    }
}
