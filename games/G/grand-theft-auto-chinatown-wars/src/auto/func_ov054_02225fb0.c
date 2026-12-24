/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_ov054_022255bc();        /* extern */
s32 func_ov054_022257fc();                       /* extern */
M2C_UNK func_ov054_02225808();                   /* extern */

void func_ov054_02225fb0(s32 arg0) {
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov054_022257fc(arg0 + 0x128) != 0) {
        func_ov054_022255bc(sp0, arg0 + 0x128);
        temp_r5 = func_020a6f30(sp0);
        func_02016c68(sp0);
        if (temp_r5 != 0) {
            func_ov054_02225808(arg0 + 0x128);
        }
    }
}
