/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d724();               /* extern */
s32 func_0206ee2c();                        /* extern */

void func_0206c870(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x16C) = -1;
    func_0206d724(M2C_FIELD(arg0, s32 *, 0xD0), arg1, 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x15C);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x168) = func_0206ee2c(temp_r0, arg1);
    }
}
