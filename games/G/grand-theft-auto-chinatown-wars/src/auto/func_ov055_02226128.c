/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
s32 func_020aab0c();                        /* extern */
M2C_UNK func_020b400c();                   /* extern */
s32 func_ov055_02226164(); /* extern */

s32 func_ov055_02226128(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp8[2];
    s32 temp_r4;

    func_020b400c(sp8);
    temp_r4 = func_ov055_02226164(arg0, sp8, arg2, func_020aab0c(arg2, arg3), (s32) arg4, 0x1E);
    func_020a2660(sp8);
    return temp_r4;
}
