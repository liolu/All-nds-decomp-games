/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138f0();                    /* extern */
M2C_UNK func_020142a0();                            /* extern */
M2C_UNK func_0201434c();                    /* extern */

void func_02020e88(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0 != 0) {
        func_020142a0();
        func_0201434c(arg0, arg4);
        if (arg3 != 0x7FFFFFFF) {
            func_020138f0(arg0, arg3);
        }
    }
}
