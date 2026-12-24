/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
s32 func_ov097_02227868();                          /* extern */

s32 func_ov097_022282bc(s32 arg0, s32 arg1, s32 arg2) {
    if (func_ov097_02227868() != 0) {
        func_020a6d30(arg0 + 0x38, arg1, 0, 0);
        func_020b40d4(arg0 + 0x38, arg2);
        func_020a719c(arg0 + 0x38, 0);
        return 1;
    }
    return 0;
}
