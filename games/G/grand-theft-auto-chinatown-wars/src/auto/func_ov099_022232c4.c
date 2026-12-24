/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8b88();                    /* extern */
s32 func_ov099_0222292c();                       /* extern */
M2C_UNK func_ov099_022232ec();                   /* extern */

void func_ov099_022232c4(s32 arg0) {
    func_020af454();
    if (func_ov099_0222292c(arg0 + 0x1C) != 0) {
        func_020b8b88(arg0 + 0xAC, 0);
    }
    func_ov099_022232ec(arg0 + 0x1C);
}
