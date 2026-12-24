/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02017100();                    /* extern */
s32 func_020a6474();                             /* extern */
M2C_UNK func_ov000_0220b2d4();        /* extern */

void func_ov000_02210dfc(s32 arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg0 + 0x1038;
    temp_r4 = arg1 * 0x3C;
    func_ov000_0220b2d4(&sp0, temp_r5 + temp_r4);
    func_02017100(arg0 + 0x2F1C, func_020a6474(temp_r5 + temp_r4));
}
