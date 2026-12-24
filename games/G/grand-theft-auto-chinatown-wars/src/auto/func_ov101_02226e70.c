/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_ov101_02226eac();                   /* extern */
M2C_UNK func_ov101_02226ff8();                   /* extern */

void func_ov101_02226e70(s32 arg0) {
    func_020af454();
    func_ov101_02226ff8(arg0);
    func_ov101_02226eac(arg0 + 0x98);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b8618(arg0 + 0x1C, 0);
    }
}
