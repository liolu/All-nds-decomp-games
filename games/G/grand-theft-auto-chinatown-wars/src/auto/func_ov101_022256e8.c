/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();              /* extern */
s32 func_ov101_0222571c();      /* extern */

s32 func_ov101_022256e8(s32 arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020b400c(sp8, arg0);
    func_020b400c(sp0, arg1);
    temp_r4 = func_ov101_0222571c(sp8, sp0);
    func_020a2660(sp0);
    func_020a2660(sp8);
    return temp_r4;
}
