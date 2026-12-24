/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                    /* extern */
s32 func_020a74d8();                             /* extern */

void func_ov051_022293f4(s32 arg0) {
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a71f4(arg0 + 0x58, 1);
        func_020a7004(arg0 + 0x58, 0, 1, 1, 1, 1, 0, 1, 1, 0);
    }
}
