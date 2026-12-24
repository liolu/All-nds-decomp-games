/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc28();                 /* extern */

void func_ov000_02201904(void *arg0, s32 arg1) {
    if (func_020a74d8(arg1) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1C) = 0;
        func_020abc28(arg0 + 8, arg1);
        M2C_FIELD(arg0, s32 *, 0x18) = 0x60;
    }
}
