/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a690c();                    /* extern */
s32 func_020a74d8();                             /* extern */

void func_ov051_0222579c(s32 arg0) {
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a690c(arg0 + 0x58, 0x7F);
    }
}
