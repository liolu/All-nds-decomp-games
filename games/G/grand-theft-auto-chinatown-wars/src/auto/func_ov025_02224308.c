/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a28d4();                         /* extern */
M2C_UNK func_020a28ec();                    /* extern */
s32 func_020a28f8();                             /* extern */
M2C_UNK func_ov025_02224334();                   /* extern */

void func_ov025_02224308(s32 arg0) {
    if (func_020a28f8(arg0 + 0x58) != 0) {
        func_020a28ec(arg0 + 0x58, 0);
        func_020a28d4(arg0 + 0x58);
    }
    func_ov025_02224334(arg0 + 0x1C8);
}
