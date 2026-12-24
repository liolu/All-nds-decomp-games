/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020b400c();                   /* extern */
s32 func_ov051_02225424();      /* extern */

s32 func_ov051_022253f8(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r4;

    func_020b400c(sp0);
    func_020a6cf8(sp8, arg0);
    temp_r4 = func_ov051_02225424(sp8, sp0);
    func_020a2660(sp0);
    return temp_r4;
}
