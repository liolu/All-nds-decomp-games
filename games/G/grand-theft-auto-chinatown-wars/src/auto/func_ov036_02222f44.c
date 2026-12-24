/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b884c();            /* extern */
M2C_UNK func_ov036_02222fa8();                /* extern */

void func_ov036_02222f44(void *arg0) {
    s32 temp_r0;

    func_020b8618(arg0 + 0x1C, 0);
    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        func_020b884c(arg0 + 0x1C, 0, 0x1E);
    } else {
        temp_r0 = func_020b7774(0, 0x64);
        if (temp_r0 < 0x21) {
            func_020b884c(arg0 + 0x1C, 0, 0x1E);
        } else if (temp_r0 < 0x42) {
            func_020b884c(arg0 + 0x1C, 1, 0x1E);
        } else {
            func_020b884c(arg0 + 0x1C, 2, 0x1E);
        }
    }
    func_ov036_02222fa8(arg0);
}
