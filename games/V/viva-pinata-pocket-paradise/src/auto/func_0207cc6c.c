/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207c458();                             /* extern */
M2C_UNK func_0207cca8();        /* extern */

s32 func_0207cc6c(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r1;

    temp_r1 = func_0207c458(arg1);
    sp0     = 0;
    func_0207cca8(arg0, temp_r1, 0, &sp0);
    return sp0;
}
