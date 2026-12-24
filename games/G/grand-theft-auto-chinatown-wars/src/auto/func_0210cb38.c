/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210ccb4();                            /* extern */
M2C_UNK func_0210cda8();                          /* extern */
u8 func_0210cdf4();                                 /* extern */
M2C_UNK func_0210d80c();                        /* extern */

s32 func_0210cb38(void) {
    u8 sp0;
    u8 temp_r0;

    sp0     = func_0210cdf4();
    temp_r0 = sp0;
    if ((temp_r0 == 0) || (temp_r0 == 0x12)) {
        func_0210ccb4();
        return 1;
    }
    func_0210d80c(&sp0);
    func_0210cda8(sp0);
    return 0;
}
