/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov047_02223efc();                /* extern */

void func_ov047_02223ff4(void *arg0) {
    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        func_020a3b24(0, 1);
        func_020a239c(func_020a1988(0), 0);
    } else {
        func_020a3b24(0, 0);
        func_ov047_02223efc(arg0);
    }
    func_02016c80(arg0 + 0x4C);
}
