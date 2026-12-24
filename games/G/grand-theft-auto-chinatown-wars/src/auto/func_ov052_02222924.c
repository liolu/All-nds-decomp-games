/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */

void func_ov052_02222924(s32 arg0, s32 arg1) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a7004(arg0 + 0x1C, arg1, arg1, arg1, arg1, arg1, arg1, arg1, arg1, 0);
        if (arg1 != 0) {
            func_020a719c(arg0 + 0x1C, 1);
            return;
        }
        func_020a719c(arg0 + 0x1C, 0);
    }
}
