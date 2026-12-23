/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_020842d8();                    /* extern */
s32 func_020842ec();                             /* extern */
s32 func_020844c0();                             /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */

void func_02084a88(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_0208a024();
        temp_r4 = func_020844c0(arg1);
        if (arg0 == func_020842ec(arg2)) {
            func_020842d8(arg2, 0);
        }
        func_020844c0(temp_r4);
        func_0208a038(temp_r7);
    }
}
