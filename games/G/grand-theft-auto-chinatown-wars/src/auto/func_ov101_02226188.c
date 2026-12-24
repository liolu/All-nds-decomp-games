/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_ov101_0222611c();                   /* extern */

void func_ov101_02226188(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020b8618(arg0 + 0x1C, 0);
    }
    func_ov101_0222611c(arg0);
}
