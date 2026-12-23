/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020789c0();       /* extern */
M2C_UNK func_020789f0();                 /* extern */

void func_02015740(void *arg0, s16 arg1, s16 arg2) {
    s32 var_r3;

    if (arg1 != 0) {
        var_r3                        = 0;
        M2C_FIELD(arg0, s16 *, 0x4D2) = arg1;
        M2C_FIELD(arg0, s16 *, 0x4D6) = arg2;
        M2C_FIELD(arg0, s16 *, 0x4D4) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x130) == 0xD6) {
            var_r3 = 1;
        }
        func_020789c0(arg0 + 0x7C, M2C_FIELD(arg0, s16 *, 0x4D0), arg1, var_r3);
        func_020789f0(arg0 + 0x7C, 0);
    }
}
