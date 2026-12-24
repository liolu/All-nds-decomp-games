/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac32c();               /* extern */

void func_ov069_02224ff0(s32 arg0) {
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020ac32c(arg0 + 0x48, 0, 0);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020ac32c(arg0 + 0x50, 0, 0);
    }
}
