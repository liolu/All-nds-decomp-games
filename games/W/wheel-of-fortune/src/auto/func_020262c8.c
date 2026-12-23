/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02026340();                         /* extern */
M2C_UNK func_0202636c();                    /* extern */
M2C_UNK func_020263c4();               /* extern */

void func_020262c8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r4;

    sp0     = arg3;
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
    func_02026340(arg3);
    if (((u16) (0x400 & M2C_FIELD(arg0, u16 *, 0x2C)) != 0) || (temp_r4 > 0)) {
        func_0202636c(sp0, arg2);
    }
    func_020263c4(sp0, temp_r4, arg1);
}
