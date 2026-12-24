/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov055_02224a28();                   /* extern */

void func_ov055_02224a00(s32 arg0) {
    func_020af454();
    func_ov055_02224a28(arg0);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a72ac(arg0 + 0x34, 0);
    }
}
