/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abdb8();                    /* extern */

void func_ov067_022211d4(s32 arg0) {
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020abdb8(arg0 + 0x50, 0x2D);
    }
}
