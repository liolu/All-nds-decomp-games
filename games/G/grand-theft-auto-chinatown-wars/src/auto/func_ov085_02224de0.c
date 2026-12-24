/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov085_02224de0(s32 arg0) {
    func_020af454();
    if (func_02016cd0(arg0 + 0x68) != 0) {
        func_02016c80(arg0 + 0x68);
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020abf34(arg0 + 0x24, 0);
    }
}
