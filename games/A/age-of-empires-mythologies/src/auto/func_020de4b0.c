/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020de62c();                            /* extern */
M2C_UNK func_020de720();                          /* extern */
u8 func_020de76c();                                 /* extern */
M2C_UNK func_020df184();                        /* extern */

s32 func_020de4b0(void) {
    u8 sp0;
    u8 temp_r0;

    sp0     = func_020de76c();
    temp_r0 = sp0;
    if ((temp_r0 == 0) || (temp_r0 == 0x12)) {
        func_020de62c();
        return 1;
    }
    func_020df184(&sp0);
    func_020de720(sp0);
    return 0;
}
