/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
s32 func_02024db4();        /* extern */
M2C_UNK func_02024fd8();                      /* extern */

s32 func_0202220c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 1) == 0) {
        func_02020b8c(0x8AF);
    }
    temp_r4 = func_02024db4(arg0, arg1, arg2);
    func_02024fd8(arg0);
    return temp_r4;
}
