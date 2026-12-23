/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c37c();                            /* extern */
M2C_UNK func_0205c470();                          /* extern */
u8 func_0205c4bc();                                 /* extern */
M2C_UNK func_0205ced4();                        /* extern */

s32 func_0205c200(void) {
    u8 sp0;
    u8 temp_r0;

    sp0     = func_0205c4bc();
    temp_r0 = sp0;
    if ((temp_r0 == 0) || (temp_r0 == 0x12)) {
        func_0205c37c();
        return 1;
    }
    func_0205ced4(&sp0);
    func_0205c470(sp0);
    return 0;
}
