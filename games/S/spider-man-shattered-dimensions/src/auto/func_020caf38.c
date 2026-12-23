/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02010ff0();                         /* extern */
M2C_UNK func_0201d684();                         /* extern */
M2C_UNK func_020ca74c();               /* extern */
M2C_UNK func_020cb8f8();                    /* extern */
s32 func_020cb94c();                          /* extern */

void func_020caf38(void *arg0) {
    s32 sp0;
    s32 temp_r5;

    func_0201d684(M2C_FIELD(arg0, s32 *, 0xF4));
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xF4);
    func_020cb8f8(temp_r5, func_020cb94c(arg0));
    func_020ca74c(&sp0, arg0);
    func_02010ff0(sp0);
}
