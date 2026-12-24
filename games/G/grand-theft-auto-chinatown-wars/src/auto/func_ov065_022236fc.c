/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a71f4();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_020b8bfc();                    /* extern */

void func_ov065_022236fc(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020a74d8(arg1) != 0) {
        if (arg2 != 0) {
            func_020b7b9c(arg1, 1);
        }
        func_020b8bfc(arg1, 0xC8);
        func_020b7cc0(arg1, 0xC8);
        func_020a71f4(arg1, 1);
        func_020a6f74(arg1, 1);
    }
}
