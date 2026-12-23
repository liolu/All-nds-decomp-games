/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020314f4();                    /* extern */
M2C_UNK func_0207175c();               /* extern */
s32 func_0207af20();         /* extern */
M2C_UNK func_0207bd2c();               /* extern */
s32 func_0207cb78();                        /* extern */

void func_02069b74(void *arg0) {
    s32 temp_r0;

    func_0207175c(1, 0x4A, 2);
    func_020314f4(M2C_FIELD(arg0, s32 *, 0x74), 1);
    temp_r0                      = func_0207af20(func_0207cb78(0x3358, 0), 2, 0, 0, 1);
    M2C_FIELD(arg0, s32 *, 0x78) = temp_r0;
    func_0207bd2c(temp_r0, 0x80, 0x1F);
}
