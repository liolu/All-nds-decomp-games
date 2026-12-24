/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b8bfc();                    /* extern */
M2C_UNK func_020b8c48();                    /* extern */
M2C_UNK func_ov036_0222113c();         /* extern */

void func_ov036_02222988(s32 arg0) {
    if (func_020a74d8(arg0 + 0xAC) != 0) {
        func_020b8bfc(arg0 + 0xAC, 0x64);
        func_020b8c48(arg0 + 0xAC, 1);
    }
    func_ov036_0222113c(arg0 + 0x1C, 0, 0);
}
