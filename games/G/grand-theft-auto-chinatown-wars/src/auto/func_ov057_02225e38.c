/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_ov057_022258ac();        /* extern */
s32 func_ov057_02225e70();                       /* extern */

s32 func_ov057_02225e38(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov057_02225e70(arg0 + 0x1C) != 0) {
        func_ov057_022258ac(sp0, arg0 + 0x1C);
        temp_r4 = func_020a6f30(sp0);
        func_02016c68(sp0);
        if (temp_r4 != 0) {
            return 1;
        }
    }
    return 0;
}
