/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad658();                    /* extern */
M2C_UNK func_020b7b9c();                    /* extern */

void func_ov103_0222a7c4(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_020ad658(arg0 + 0x1B4, 0x1F);
        func_020b7b9c(arg0 + 0x1B4, 1);
    }
}
