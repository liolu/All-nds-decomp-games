/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
s32 func_020abf24();                             /* extern */
M2C_UNK func_020abf34();                    /* extern */

void func_ov067_02221fd0(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020abf24(arg0 + 0x50) > 0)) {
        func_020abf34(arg0 + 0x50, 0);
    }
}
