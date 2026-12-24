/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov071_0222136c(s32 arg0) {
    func_020af454();
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_020a72ac(arg0 + 0x30, 0);
    }
    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020a72ac(arg0 + 0x38, 0);
    }
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020a72ac(arg0 + 0x20, 0);
    }
}
