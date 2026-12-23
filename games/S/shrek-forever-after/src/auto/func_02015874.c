/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200f8d4();                    /* extern */
M2C_UNK func_020158ac();                         /* extern */
M2C_UNK func_020158f8();               /* extern */

void func_02015874(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r4;

    sp0     = arg3;
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
    func_020158ac(arg3);
    if (((u16) (0x400 & M2C_FIELD(arg0, u16 *, 0x2C)) != 0) || (temp_r4 > 0)) {
        func_0200f8d4(sp0, arg2);
    }
    func_020158f8(sp0, temp_r4, arg1);
}
