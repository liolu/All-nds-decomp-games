/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf54();                    /* extern */

void func_ov074_02227288(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abf54(arg0 + 0x1C, 0x96);
    }
}
