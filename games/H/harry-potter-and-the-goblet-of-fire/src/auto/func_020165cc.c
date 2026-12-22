/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
M2C_UNK func_02015ce0();                    /* extern */
s32 func_02015cf4();                             /* extern */
s32 func_02015fec();                             /* extern */

void func_020165cc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_02002bec();
        temp_r4 = func_02015fec(arg1);
        if (arg0 == func_02015cf4(arg2)) {
            func_02015ce0(arg2, 0);
        }
        func_02015fec(temp_r4);
        func_02002c00(temp_r7);
    }
}
