/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */

void func_ov054_02225790(s32 arg0) {
    if (func_020a74d8(arg0 + 0x15C) != 0) {
        func_020a72ac(arg0 + 0x15C, 1);
    }
}
