/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_ov055_02228c44();   /* extern */

void func_ov055_02228c1c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[3];

    func_02001ff8(sp0);
    func_ov055_02228c44(arg0 + 0x74, sp0, arg2);
    M2C_FIELD(arg0, s32 *, 0xC4C) = arg3;
}
