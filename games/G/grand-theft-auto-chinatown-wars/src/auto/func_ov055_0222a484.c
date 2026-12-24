/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b8bfc();                    /* extern */
s32 func_ov055_0222a4bc();                       /* extern */

void func_ov055_0222a484(s32 arg0, s32 arg1) {
    if ((func_020a74d8(arg0 + 0x4E64) != 0) && ((func_ov055_0222a4bc(arg0 + 0x4B64) != 0) || (arg1 != 0))) {
        func_020b8bfc(arg0 + 0x4E64, 0x32);
    }
}
