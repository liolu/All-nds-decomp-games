/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a28d4();                         /* extern */
M2C_UNK func_020a28ec();                    /* extern */
s32 func_020a28f8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov090_022216c4(s32 arg0) {
    func_020af454();
    if (func_020a28f8(arg0 + 0x1C) != 0) {
        func_020a28ec(arg0 + 0x1C, 0);
        func_020a28d4(arg0 + 0x1C);
    }
}
