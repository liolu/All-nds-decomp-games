/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf34();                    /* extern */

void func_ov043_02226354(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x294) != 0) && (func_020a6f30(arg0 + 0x294) != 0)) {
        func_020abf34(arg0 + 0x294, 0);
    }
}
