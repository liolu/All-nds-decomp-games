/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204c0a8();                             /* extern */
s32 func_0204c3d0();                             /* extern */
M2C_UNK func_0204c3f0();                    /* extern */
s32 func_020587c4();                                /* extern */
M2C_UNK func_020587d8();                         /* extern */

void func_0204cafc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_020587c4();
        temp_r4 = func_0204c0a8(arg1);
        if (arg0 == func_0204c3d0(arg2)) {
            func_0204c3f0(arg2, 0);
        }
        func_0204c0a8(temp_r4);
        func_020587d8(temp_r7);
    }
}
