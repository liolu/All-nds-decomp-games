/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_ov055_022292d8(); /* extern */

void func_ov055_022292ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4[3];

    func_02001ff8(sp4);
    func_ov055_022292d8(arg0 + 0xA94, sp4, arg2, arg3, arg4);
}
