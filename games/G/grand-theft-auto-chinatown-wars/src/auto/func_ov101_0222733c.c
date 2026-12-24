/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_ov101_02227370();                   /* extern */

void func_ov101_0222733c(s32 arg0) {
    func_020af454();
    func_ov101_02227370(arg0);
    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020b8618(arg0 + 0x24, 0);
    }
}
